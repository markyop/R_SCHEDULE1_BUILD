#define LIFTED 1
#include "rt.h"
void F_123ec30(CPU* __restrict);
void F_128ce50(CPU* __restrict);
void F_128d390(CPU* __restrict);
void F_128d450(CPU* __restrict);
void F_1290100(CPU* __restrict);
void F_1294590(CPU* __restrict);
void F_1294710(CPU* __restrict);
void F_1295540(CPU* __restrict);
void F_1296bd0(CPU* __restrict);
void F_129d4d0(CPU* __restrict);
void F_12a82f0(CPU* __restrict);
void F_12a8550(CPU* __restrict);
void F_12a8560(CPU* __restrict);
void F_12a85b0(CPU* __restrict);
void F_12a85d0(CPU* __restrict);
void F_12a85e0(CPU* __restrict);
void F_12a8610(CPU* __restrict);
void F_12a8bd0(CPU* __restrict);
void F_12a8e50(CPU* __restrict);
void F_12a9320(CPU* __restrict);
void F_12a9370(CPU* __restrict);
void F_12a93c0(CPU* __restrict);
void F_12a93f0(CPU* __restrict);
void F_12a9450(CPU* __restrict);
void F_12a9480(CPU* __restrict);
void F_12a9b80(CPU* __restrict);
void F_12a9f40(CPU* __restrict);
void F_12aa2e0(CPU* __restrict);
void F_12aa330(CPU* __restrict);
void F_12aa380(CPU* __restrict);
void F_12aa3e0(CPU* __restrict);
void F_12aa5f0(CPU* __restrict);
void F_12aa640(CPU* __restrict);
void F_12aa6e0(CPU* __restrict);
void F_12aa780(CPU* __restrict);
void F_12aa790(CPU* __restrict);
void F_12aa830(CPU* __restrict);
void F_12aa870(CPU* __restrict);
void F_12aa910(CPU* __restrict);
void F_12aa960(CPU* __restrict);
void F_12aaa00(CPU* __restrict);
void F_12aae70(CPU* __restrict);
void F_12ab030(CPU* __restrict);
void F_12ab040(CPU* __restrict);
void F_12ab4c0(CPU* __restrict);
void F_12ab510(CPU* __restrict);
void F_12ab570(CPU* __restrict);
void F_12ab640(CPU* __restrict);
void F_12ab6e0(CPU* __restrict);
void F_12ab7f0(CPU* __restrict);
void F_12ab890(CPU* __restrict);
void F_12ab950(CPU* __restrict);
void F_12aba00(CPU* __restrict);
void F_12abd60(CPU* __restrict);
void F_12ace60(CPU* __restrict);
void F_12ad490(CPU* __restrict);
void F_12ad5d0(CPU* __restrict);
void F_12ade10(CPU* __restrict);
void F_12aeea0(CPU* __restrict);
void F_12aef30(CPU* __restrict);
void F_12af4d0(CPU* __restrict);
void F_12afbb0(CPU* __restrict);
void F_12afc00(CPU* __restrict);
void F_12afc80(CPU* __restrict);
void F_12afd30(CPU* __restrict);
void F_12b14d0(CPU* __restrict);
void F_12b27a0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_a23570(CPU* __restrict);
void F_a25050(CPU* __restrict);
void F_a27da0(CPU* __restrict);
void F_a287a0(CPU* __restrict);

void F_12a82f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_12a82f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0xc0ull), 4);
    R(7) = R(2);
    x2_ = XLDS(0x1f70010ull, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0xb4ull), 4));
    R(3) = R(1);
    x_MULSS(&x1_, XLD((R(1)+0xb8ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0xb4ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x11_ = XLD((R(1)+0xb8ull), 4);
    R(8) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    x9_ = XLD((R(0)+R(8)*4+0x8ull), 4);
    x7_ = XLD((R(0)+R(8)*4), 4);
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(1)+0xc4ull), 4));
    x3_ = x9_;
    x8_ = XLD((R(0)+R(8)*4+0x4ull), 4);
    x_XORPS(&x3_, x2_);
    x_MULSS(&x3_, XLD((R(1)+0xc8ull), 4));
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x4_, XLD((R(1)+0xf0ull), 4));
    x_ADDSS(&x3_, XLD((R(1)+0xecull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x4_, x2_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0xe8ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0xe4ull), 4));
    x_XORPS(&x3_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0xe0ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xdcull), 4));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x4_, XLD((R(1)+0xb8ull), 4));
    x_ADDSS(&x1_, x10_);
    XST((R(1)+0xb8ull), x4_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x0_);
    XST((R(1)+0xb4ull), x1_, 4);
    x6_ = XLD((R(1)+0xbcull), 4);
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12a8481; }
    goto L_12a842a;
L_12a842a:
    x1_ = XLD((R(1)+0xb4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a8452; }
    goto L_12a8449;
L_12a8449:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12a845a;
L_12a8452:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a845aull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12a845a;
L_12a845a:
    x_DIVSS(&x6_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(3)+0xb8ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xb4ull), 4));
    XST((R(3)+0xb8ull), x6_, 4);
    XST((R(3)+0xb4ull), x0_, 4);
    goto L_12a8481;
L_12a8481:
    x3_ = XLD((R(3)+0xb4ull), 4);
    R(11) = (R(4)+0x80ull);
    x4_ = XLD((R(3)+0xb8ull), 4);
    x_SUBSS(&x3_, x10_);
    x1_ = XLD((R(3)+0xd4ull), 4);
    x_SUBSS(&x4_, x11_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x6_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x2_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xc8ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = x4_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, XLD((R(3)+0xc4ull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x3_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0xd8ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x84ull), 4));
    XST((R(0)+R(1)*4), x7_, 4);
    x_ADDSS(&x9_, x4_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x8_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(3) = LD64((R(11)+0x10ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_12a8550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_12a8550:
    x0_ = XLD((R(1)+0xa0ull), 8);
    R(0) = R(2);
    XST((R(2)), x0_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_12a8560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12a8560:
    R(0) = LD64((R(1)+0x68ull));
    x3_ = XLD((R(1)+0x9cull), 4);
    x2_ = XLD((R(1)+0x98ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12a85b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_12a85b0:
    x0_ = x2_;
    R(0) = R(2);
    x_MULSS(&x0_, XLD((R(1)+0xb4ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xb8ull), 4));
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_12a85d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a85d0:
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = x1_;
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a85e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a85e0:
    x0_ = XLD((R(1)+0xa0ull), 4);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(1)+0xa4ull), 4);
    XST((R(1)+0xa0ull), x0_, 4);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    XST((R(1)+0xa4ull), x1_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a8610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a8610:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x68ull));
    R(3) = R(1);
    R(9) = LD64((R(1)+0x60ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(9)+0x1cull), 8);
    XST((R(1)+0xecull), x0_, 8);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xf4ull), x0_, 8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    ST32((R(1)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x94ull)));
    ST32((R(1)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xa4ull)));
    ST32((R(1)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xa4ull)));
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    ST32((R(1)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(2)+0x18ull));
    R(2) = LD64((R(2)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x7_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x10_ = XLD((R(8)+R(1)*4), 4);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x14_ = XLD((R(2)+R(1)*4), 4);
    x15_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x1_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    x12_ = XLD((R(8)+R(1)*4), 4);
    x13_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4), 4);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x7_;
    XSTS((R(4)+0xf8ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x12a873eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a874aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a8755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a8761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0xb4ull), 4);
    x5_ = x0_;
    x_SUBSS(&x2_, XLD((R(3)+0xf0ull), 4));
    x4_ = XLD((R(3)+0xb0ull), 4);
    x_SUBSS(&x4_, XLD((R(3)+0xecull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x3_ = x4_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x3_, x1_);
    x_ADDSS(&x4_, x2_);
    XST((R(3)+0xdcull), x3_, 4);
    XST((R(3)+0xe0ull), x4_, 4);
    x3_ = XLD((R(3)+0xb8ull), 4);
    x1_ = XLD((R(3)+0xbcull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0xf4ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0xf8ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, x5_);
    x0_ = x1_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x4_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0xe4ull), x2_, 4);
    x_ADDSS(&x12_, x2_);
    XST((R(3)+0xe8ull), x3_, 4);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x10_, XLD((R(3)+0xdcull), 4));
    x_SUBSS(&x11_, XLD((R(3)+0x9cull), 4));
    x_SUBSS(&x10_, XLD((R(3)+0x98ull), 4));
    x0_ = x11_;
    XST((R(3)+0xd0ull), x11_, 4);
    x_MULSS(&x0_, x0_);
    XST((R(3)+0xccull), x10_, 4);
    x1_ = x10_;
    x_SUBSS(&x12_, XLD((R(3)+0xa0ull), 4));
    x_SUBSS(&x13_, XLD((R(3)+0xa4ull), 4));
    x_MULSS(&x1_, x1_);
    XST((R(3)+0xd4ull), x12_, 4);
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0xd8ull), x13_, 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a8889; }
    goto L_12a8880;
L_12a8880:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x1_);
    goto L_12a8894;
L_12a8889:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a8891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_12a8894;
L_12a8894:
    x1_ = x13_;
    x0_ = x12_;
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_12a88b6; }
    goto L_12a88b0;
L_12a88b0:
    x_SQRTSS(&x0_, x0_);
    goto L_12a88bb;
L_12a88b6:
    R(4) -= 8; STS64(R(4), 0x12a88bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12a88bb;
L_12a88bb:
    x3_ = XLDS(0x1f6d9a8ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    x4_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_12a88f8; }
    goto L_12a88d2;
L_12a88d2:
    x2_ = x4_;
    x_DIVSS(&x2_, x6_);
    x1_ = x2_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x1_, x10_);
    XST((R(3)+0xd0ull), x2_, 4);
    XST((R(3)+0xccull), x1_, 4);
    goto L_12a88ff;
L_12a88f8:
    ST64((R(3)+0xccull), R(0));
    goto L_12a88ff;
L_12a88ff:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_12a892a; }
    goto L_12a8904;
L_12a8904:
    x1_ = x4_;
    x_DIVSS(&x1_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x12_);
    XST((R(3)+0xd8ull), x1_, 4);
    XST((R(3)+0xd4ull), x0_, 4);
    goto L_12a8931;
L_12a892a:
    ST64((R(3)+0xd4ull), R(0));
    goto L_12a8931;
L_12a8931:
    x2_ = XLD((R(3)+0xd0ull), 4);
    x0_ = XLD((R(3)+0xe0ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0xccull), 4));
    x_MULSS(&x2_, XLD((R(3)+0xdcull), 4));
    x1_ = XLD((R(3)+0xd8ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0xe4ull), 4));
    x5_ = XLD((R(3)+0xc4ull), 4);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(3)+0xe8ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0xd4ull), 4));
    x8_ = XLD((R(3)+0x108ull), 4);
    x9_ = XLD((R(3)+0x104ull), 4);
    x3_ = x8_;
    x7_ = XLD((R(3)+0x100ull), 4);
    x_SUBSS(&x1_, x0_);
    x6_ = XLD((R(3)+0xfcull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x7_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    XST((R(3)+0x10cull), x3_, 4);
    if (CC_BE(&F)) { goto L_12a89ee; }
    goto L_12a89e2;
L_12a89e2:
    x_DIVSS(&x4_, x3_);
    XST((R(3)+0x10cull), x4_, 4);
    goto L_12a89ee;
L_12a89ee:
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a8ae7; }
    goto L_12a89f7;
L_12a89f7:
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    x1_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0xc8ull), 4));
    XST((R(3)+0xc8ull), x1_, 4);
    x3_ = x1_;
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x5_, x1_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)+0xccull), 4));
    x_MULSS(&x3_, XLD((R(3)+0xd0ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(3)+0xd8ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xe0ull), 4));
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xdcull), 4));
    x_MULSS(&x4_, XLD((R(3)+0xd4ull), 4));
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x3_, x2_);
    x2_ = XLDS((R(4)+0xf0ull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x14_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+0xe8ull), 4));
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0xf8ull), 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(3)+0xe4ull), 4));
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x5_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    goto L_12a8aff;
L_12a8ae7:
    x2_ = XLDS((R(4)+0xf0ull), 4);
    x1_ = XLDS((R(4)+0xf8ull), 4);
    ST32((R(3)+0xc8ull), (uint64_t)(uint32_t)R(0));
    goto L_12a8aff;
L_12a8aff:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(11) = (R(4)+0xc8ull);
    x_MULSS(&x14_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x15_, XLD((R(3)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+R(1)*4), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x15_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x2_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0xe8ull), 4);
    XST((R(0)+R(1)*4), x2_, 4);
    XST((R(0)+R(1)*4+0x4ull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a8bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_12a8bd0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)+0x20ull));
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(1);
    x6_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0xc4ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)), x13_, 16);
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x10_ = XLD((R(8)+R(9)*4+0x8ull), 4);
    x8_ = XLD((R(8)+R(9)*4), 4);
    x1_ = x10_;
    x9_ = XLD((R(8)+R(9)*4+0x4ull), 4);
    x_XORPS(&x1_, x6_);
    x_MULSS(&x1_, XLD((R(1)+0xe0ull), 4));
    R(2) = (R(0)+R(0)*2);
    x13_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x5_ = x9_;
    x11_ = XLD((R(8)+R(2)*4), 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(1)+0xdcull), 4));
    x4_ = x8_;
    x12_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x2_ = x11_;
    x_ADDSS(&x5_, x0_);
    x_XORPS(&x1_, x6_);
    x_MULSS(&x1_, XLD((R(1)+0xe8ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(1)+0xe4ull), 4));
    x3_ = x12_;
    x_MULSS(&x5_, XLD((R(1)+0xd0ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, XLD((R(1)+0xccull), 4));
    x_ADDSS(&x3_, x0_);
    x1_ = XLD((R(1)+0xfcull), 4);
    x_MULSS(&x2_, XLD((R(1)+0xd4ull), 4));
    x0_ = XLD((R(1)+0x10cull), 4);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x3_, XLD((R(1)+0xd8ull), 4));
    x_XORPS(&x0_, x6_);
    x_ADDSS(&x3_, x2_);
    x_XORPS(&x5_, x6_);
    x_MULSS(&x3_, x7_);
    x_XORPS(&x7_, x6_);
    x_SUBSS(&x5_, x3_);
    x_MULSS(&x5_, x0_);
    x0_ = x5_;
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x0_, XLD((R(1)+0xc8ull), 4));
    x3_ = x5_;
    x_XORPS(&x3_, x6_);
    x4_ = x7_;
    x2_ = x3_;
    XST((R(1)+0xc8ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x3_, XLD((R(1)+0xd0ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xccull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xd4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0xd8ull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, XLD((R(1)+0xdcull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x9_, x1_);
    x1_ = XLD((R(1)+0x100ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0xe0ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x3_, x2_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x3_, XLD((R(1)+0x104ull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x7_, XLD((R(1)+0xe4ull), 4));
    x_ADDSS(&x11_, x0_);
    R(0) = LD64((R(11)+0x20ull));
    x_MULSS(&x4_, XLD((R(1)+0xe8ull), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x8_, XLD((R(1)+0x78ull), 4));
    x_MULSS(&x9_, XLD((R(1)+0x7cull), 4));
    x_SUBSS(&x7_, x4_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x7_, XLD((R(1)+0x108ull), 4));
    XST((R(0)+R(9)*4), x8_, 4);
    x8_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(9)*4+0x4ull), x9_, 4);
    x_ADDSS(&x13_, x7_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    x7_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x10_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x_MULSS(&x11_, XLD((R(10)+0x80ull), 4));
    x_MULSS(&x12_, XLD((R(10)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x20ull));
    x10_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4), x11_, 4);
    x11_ = XLDS((R(4)+0x20ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x12_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x12_ = XLDS((R(4)+0x10ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x13_, 4);
    x13_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_12a8e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a8e50:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(2)+0x18ull));
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    R(6) = (R(0)+R(0)*2);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x6_ = XLD((R(7)+R(6)*4+0x8ull), 4);
    x9_ = XLD((R(7)+R(6)*4), 4);
    x0_ = x6_;
    x10_ = XLD((R(7)+R(6)*4+0x4ull), 4);
    R(8) = (R(0)+R(0)*2);
    XSTS((R(4)+0x110ull), x9_, 4);
    x8_ = XLD((R(7)+R(8)*4), 4);
    x11_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    x7_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x28ull), x11_, 4);
    XSTS((R(4)+0x34ull), x7_, 4);
    XSTS((R(4)+0x118ull), x10_, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x12a8f0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a8f18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a8f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a8f2full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0xb4ull), 4);
    x13_ = x6_;
    x_SUBSS(&x2_, XLD((R(3)+0xf0ull), 4));
    x3_ = XLD((R(3)+0xb0ull), 4);
    x1_ = x14_;
    x_SUBSS(&x3_, XLD((R(3)+0xecull), 4));
    x7_ = x8_;
    x4_ = x0_;
    x8_ = x11_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    x2_ = XLD((R(3)+0xb8ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0xf4ull), 4));
    x_MULSS(&x13_, x3_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x13_, x1_);
    x1_ = XLD((R(3)+0xbcull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xf8ull), 4));
    x_ADDSS(&x14_, x6_);
    x6_ = x0_;
    x0_ = x15_;
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x9_, x13_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x10_, x14_);
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x9_, XLD((R(3)+0x98ull), 4));
    x_SUBSS(&x10_, XLD((R(3)+0x9cull), 4));
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x120ull), x13_, 4);
    x_ADDSS(&x15_, x4_);
    XSTS((R(4)+0x128ull), x14_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x7_, x6_);
    XSTS((R(4)+0x2cull), x6_, 4);
    x_ADDSS(&x8_, x15_);
    XSTS((R(4)+0x30ull), x15_, 4);
    x_SUBSS(&x7_, XLD((R(3)+0xa0ull), 4));
    x_SUBSS(&x8_, XLD((R(3)+0xa4ull), 4));
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a903f; }
    goto L_12a9034;
L_12a9034:
    x_XORPS(&x12_, x12_);
    x_SQRTSS(&x12_, x1_);
    goto L_12a904b;
L_12a903f:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a9047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    goto L_12a904b;
L_12a904b:
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_12a9072; }
    goto L_12a9067;
L_12a9067:
    x_XORPS(&x11_, x11_);
    x_SQRTSS(&x11_, x0_);
    goto L_12a907b;
L_12a9072:
    R(4) -= 8; STS64(R(4), 0x12a9077ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    goto L_12a907b;
L_12a907b:
    x0_ = XLDS(0x1f6d9a8ull, 4);
    x_XORPS(&x3_, x3_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    x4_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_12a90a8; }
    goto L_12a9094;
L_12a9094:
    x1_ = x4_;
    x_DIVSS(&x1_, x12_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x10_, x1_);
    goto L_12a90b0;
L_12a90a8:
    x_XORPS(&x9_, x9_);
    x_XORPS(&x10_, x10_);
    goto L_12a90b0;
L_12a90b0:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12a90c9; }
    goto L_12a90b6;
L_12a90b6:
    x0_ = x4_;
    x_DIVSS(&x0_, x11_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_12a90d0;
L_12a90c9:
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    goto L_12a90d0;
L_12a90d0:
    x5_ = XLD((R(3)+0x108ull), 4);
    x0_ = x14_;
    x14_ = XLD((R(3)+0xfcull), 4);
    x2_ = x13_;
    x13_ = XLD((R(3)+0xc4ull), 4);
    x1_ = x6_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x15_;
    x15_ = XLD((R(3)+0x100ull), 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x5_, x1_);
    x1_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x5_, x15_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_12a915c; }
    goto L_12a9155;
L_12a9155:
    x_DIVSS(&x4_, x5_);
    x5_ = x4_;
    goto L_12a915c;
L_12a915c:
    x6_ = XLD((R(3)+0xc0ull), 4);
    R(11) = (R(4)+0xe8ull);
    x0_ = x13_;
    x_SUBSS(&x6_, x12_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x13_, x0_);
    x_MULSS(&x5_, x6_);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    x4_ = x5_;
    x_MULSS(&x13_, x5_);
    x_XORPS(&x4_, x0_);
    x0_ = x14_;
    x3_ = x4_;
    x_MULSS(&x4_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x5_ = x13_;
    x_MULSS(&x3_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(3)+0x7cull), 4));
    x_MULSS(&x5_, x7_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0x78ull), 4));
    x7_ = XLDS((R(4)+0x110ull), 4);
    x_MULSS(&x13_, x8_);
    x8_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x128ull), 4);
    x_MULSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x120ull), 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x14_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(3)+0x84ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = x5_;
    x_ADDSS(&x8_, x14_);
    x_MULSS(&x1_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x15_, x2_);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x4_, x15_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0x108ull), 4));
    XST((R(7)+R(6)*4), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(7)+R(6)*4+0x4ull), x8_, 4);
    x_ADDSS(&x1_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x0_ = XLDS(0x1f6d944ull, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(0)+R(1)*4+0x8ull), x3_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    XST((R(0)+R(1)*4), x2_, 4);
    XST((R(0)+R(1)*4+0x4ull), x4_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    XST((R(0)+R(1)*4+0x8ull), x1_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a9320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12a9320:
    R(0) = LD64((R(1)+0x60ull));
    x3_ = XLD((R(1)+0xb4ull), 4);
    x2_ = XLD((R(1)+0xb0ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12a9370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12a9370:
    R(0) = LD64((R(1)+0x68ull));
    x3_ = XLD((R(1)+0xbcull), 4);
    x2_ = XLD((R(1)+0xb8ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12a93c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_12a93c0:
    x1_ = XLD((R(1)+0xc8ull), 4);
    R(0) = R(2);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(1)+0xd8ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xd4ull), 4));
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a93f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a93f0:
    x0_ = XLD((R(1)+0x98ull), 4);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(1)+0xa0ull), 4);
    XST((R(1)+0x98ull), x0_, 4);
    x0_ = XLD((R(1)+0x9cull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x4ull), 4));
    XST((R(1)+0x9cull), x0_, 4);
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x0_ = XLD((R(1)+0xa4ull), 4);
    XST((R(1)+0xa0ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(2)+0x4ull), 4));
    XST((R(1)+0xa4ull), x0_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a9450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a9450:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a9472; }
    goto L_12a9468;
L_12a9468:
    R(2) = (uint32_t)(0x130ull);
    R(4) -= 8; STS64(R(4), 0x12a9472ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a9472;
L_12a9472:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12a9480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a9480:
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
    R(8) = LD64((R(1)+0x60ull));
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xd8ull), x0_, 8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(0) = LD64((R(1)+0x68ull));
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    x0_ = XLD((R(0)+0x1cull), 8);
    XST((R(1)+0xe0ull), x0_, 8);
    x8_ = XLD((R(8)+0x94ull), 4);
    XST((R(1)+0xe8ull), x8_, 4);
    x0_ = XLD((R(0)+0x94ull), 4);
    XST((R(1)+0xecull), x0_, 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    x0_ = XLD((R(8)+0xa4ull), 4);
    XST((R(1)+0xf0ull), x0_, 4);
    XSTS((R(4)+0x40ull), x15_, 16);
    x9_ = XLD((R(0)+0xa4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XST((R(1)+0xf4ull), x9_, 4);
    R(1) = LD64((R(2)+0x20ull));
    R(7) = LD64((R(2)+0x18ull));
    R(14) = (R(0)+R(0)*2);
    XSTS((R(4)+0x110ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x74ull)));
    x0_ = XLD((R(1)+R(14)*4+0x8ull), 4);
    x7_ = XLD((R(7)+R(14)*4+0x8ull), 4);
    x12_ = XLD((R(1)+R(14)*4), 4);
    x13_ = XLD((R(1)+R(14)*4+0x4ull), 4);
    R(3) = (R(0)+R(0)*2);
    x6_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x14_ = XLD((R(1)+R(3)*4), 4);
    x15_ = XLD((R(1)+R(3)*4+0x4ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(1)+R(3)*4+0x8ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a95a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x0_ = x7_;
    XSTS((R(4)+0x118ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x12a95bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x120ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x12a95d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a95deull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(6)+0xa4ull), 4);
    x1_ = x10_;
    x_SUBSS(&x2_, XLD((R(6)+0xdcull), 4));
    x3_ = XLD((R(6)+0xa0ull), 4);
    x4_ = x0_;
    x_SUBSS(&x3_, XLD((R(6)+0xd8ull), 4));
    x5_ = x10_;
    x0_ = x11_;
    x6_ = x11_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(6)+0xa8ull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0xe0ull), 4));
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x6_, x1_);
    x10_ = x2_;
    x1_ = XLD((R(6)+0xacull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0xe4ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x10_, x4_);
    x0_ = x1_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x10_, x0_);
    x3_ = XLDS((R(4)+0x120ull), 4);
    x0_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x2_, x7_);
    x7_ = x10_;
    x_ADDSS(&x7_, XLD((R(7)+R(3)*4), 4));
    x_MULSS(&x1_, x4_);
    x4_ = x3_;
    x_SUBSS(&x7_, XLD((R(7)+R(14)*4), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(6)+0xbcull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x1_);
    x1_ = x10_;
    x11_ = x2_;
    XSTS((R(4)+0x28ull), x2_, 4);
    x_ADDSS(&x11_, XLD((R(7)+R(3)*4+0x4ull), 4));
    x2_ = XLD((R(6)+0xb8ull), 4);
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x11_, XLD((R(7)+R(14)*4+0x4ull), 4));
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x30ull), x7_, 4);
    x0_ = XLDS((R(4)+0x118ull), 4);
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x0_, x2_);
    x_XORPS(&x6_, x6_);
    x_SUBSS(&x11_, x5_);
    XST((R(6)+0x100ull), x4_, 4);
    x_ADDSS(&x3_, x0_);
    x2_ = x7_;
    x0_ = x11_;
    x_ADDSS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x2cull), x0_, 4);
    x_MULSS(&x0_, x4_);
    XST((R(6)+0x104ull), x3_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(6)+0x110ull), x2_, 4);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLDS((R(4)+0x110ull), 4));
    x_ADDSS(&x0_, x8_);
    XST((R(6)+0x114ull), x1_, 4);
    x_MULSS(&x3_, x2_);
    XSTS((R(4)+0x128ull), x0_, 4);
    x_ADDSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    XST((R(6)+0x118ull), x3_, 4);
    if (CC_BE(&F)) { goto L_12a97a2; }
    goto L_12a9793;
L_12a9793:
    x0_ = x4_;
    x_DIVSS(&x0_, x3_);
    XST((R(6)+0x118ull), x0_, 4);
    goto L_12a97a2;
L_12a97a2:
    x8_ = XLD((R(6)+0x98ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    ST64((R(6)+0x120ull), R(1));
    ST32((R(6)+0x128ull), (uint64_t)(uint32_t)R(1));
    if (CC_BE(&F)) { goto L_12a993c; }
    goto L_12a97c4;
L_12a97c4:
    x1_ = XLD((R(6)+0xb0ull), 4);
    x2_ = XLD((R(6)+0xb4ull), 4);
    x3_ = x1_;
    x_MULSS(&x3_, XLDS((R(4)+0x120ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x118ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x118ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x120ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x110ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x3_);
    XST((R(6)+0xf8ull), x3_, 4);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x7_, x0_);
    XST((R(6)+0xfcull), x2_, 4);
    x_SUBSS(&x10_, x5_);
    x3_ = x7_;
    XST((R(6)+0x108ull), x7_, 4);
    x_MULSS(&x3_, x1_);
    x0_ = x10_;
    XST((R(6)+0x10cull), x10_, 4);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, XLDS((R(4)+0x128ull), 4));
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_12a994b; }
    goto L_12a987f;
L_12a987f:
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x4_;
    x_DIVSS(&x1_, x3_);
    x_MULSS(&x11_, x2_);
    XST((R(6)+0x120ull), x1_, 4);
    x5_ = x1_;
    x_MULSS(&x0_, XLD((R(6)+0xf8ull), 4));
    x_ADDSS(&x1_, x1_);
    x2_ = XLD((R(5)), 4);
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS(0x1f6de98ull, 4));
    x_MULSS(&x1_, XLD((R(6)+0x9cull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    XST((R(6)+0x128ull), x1_, 4);
    if (CC_BE(&F)) { goto L_12a98fd; }
    goto L_12a98ee;
L_12a98ee:
    x0_ = x4_;
    x_DIVSS(&x0_, x1_);
    XST((R(6)+0x128ull), x0_, 4);
    goto L_12a98fd;
L_12a98fd:
    x1_ = XLD((R(6)+0x128ull), 4);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x1_, x3_);
    XST((R(6)+0x124ull), x2_, 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    XST((R(6)+0x120ull), x1_, 4);
    if (CC_BE(&F)) { goto L_12a9942; }
    goto L_12a992b;
L_12a992b:
    x0_ = x4_;
    x_DIVSS(&x0_, x1_);
    XST((R(6)+0x120ull), x0_, 4);
    goto L_12a9942;
L_12a993c:
    ST32((R(6)+0xc8ull), (uint64_t)(uint32_t)R(1));
    goto L_12a9942;
L_12a9942:
    x1_ = XLDS((R(4)+0x110ull), 4);
    goto L_12a994b;
L_12a994b:
    R(0) = (uint32_t)(LD8((R(6)+0xd4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a9979; }
    goto L_12a9956;
L_12a9956:
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    XST((R(6)+0x11cull), x9_, 4);
    if (CC_BE(&F)) { goto L_12a9985; }
    goto L_12a996a;
L_12a996a:
    x_DIVSS(&x4_, x9_);
    XST((R(6)+0x11cull), x4_, 4);
    goto L_12a9985;
L_12a9979:
    ST32((R(6)+0x11cull), (uint64_t)(uint32_t)R(1));
    ST32((R(6)+0xc4ull), (uint64_t)(uint32_t)R(1));
    goto L_12a9985;
L_12a9985:
    { uint64_t a_ = LD8((R(5)+0x14ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a9ab1; }
    goto L_12a998e;
L_12a998e:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12a999c; }
    goto L_12a9994;
L_12a9994:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a9ab1; }
    goto L_12a999c;
L_12a999c:
    x7_ = XLD((R(5)+0x8ull), 4);
    x_MULSS(&x7_, XLD((R(6)+0xc0ull), 4));
    x5_ = XLD((R(6)+0xc4ull), 4);
    XST((R(6)+0xc0ull), x7_, 4);
    x3_ = x7_;
    x6_ = XLD((R(5)+0x8ull), 4);
    x4_ = x7_;
    x_MULSS(&x6_, XLD((R(6)+0xc8ull), 4));
    XST((R(6)+0xc8ull), x6_, 4);
    x1_ = x6_;
    x_MULSS(&x5_, XLD((R(5)+0x8ull), 4));
    x0_ = x6_;
    XST((R(6)+0xc4ull), x5_, 4);
    x_MULSS(&x0_, XLD((R(6)+0xf8ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0xfcull), 4));
    x_MULSS(&x3_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x100ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(6)+0xe8ull), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x2_ = x4_;
    x_MULSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0x108ull), 4));
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x6_, XLD((R(6)+0x10cull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(6)+0x110ull), 4));
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x7_, XLD((R(6)+0x114ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x6_, x5_);
    x_MULSS(&x1_, XLD((R(6)+0xf0ull), 4));
    x_MULSS(&x6_, XLD((R(6)+0xf4ull), 4));
    x_SUBSS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(6)+0xecull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x14_, x4_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x15_, x3_);
    XSTS((R(4)+0x24ull), x0_, 4);
    goto L_12a9abe;
L_12a9ab1:
    ST64((R(6)+0xc0ull), R(1));
    ST32((R(6)+0xc8ull), (uint64_t)(uint32_t)R(1));
    goto L_12a9abe;
L_12a9abe:
    x_MULSS(&x12_, XLD((R(6)+0x78ull), 4));
    R(11) = (R(4)+0xe0ull);
    R(0) = LD64((R(5)+0x20ull));
    x_MULSS(&x13_, XLD((R(6)+0x7cull), 4));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(0)+R(14)*4), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(0)+R(14)*4+0x4ull), x13_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x70ull)));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x74ull)));
    x_MULSS(&x14_, XLD((R(6)+0x80ull), 4));
    x_MULSS(&x15_, XLD((R(6)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x20ull));
    x0_ = XLDS((R(4)+0x24ull), 4);
    XST((R(0)+R(1)*4), x14_, 4);
    x14_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x15_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x74ull)));
    x15_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a9b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a9b80:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)+0x20ull));
    R(9) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x1_ = XLD((R(9)+0x98ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD((R(1)+0xf0ull), 4);
    R(10) = (R(0)+R(0)*2);
    XSTS((R(4)), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x15_ = XLD((R(1)+0xf4ull), 4);
    x10_ = XLD((R(8)+R(10)*4), 4);
    x11_ = XLD((R(8)+R(10)*4+0x4ull), 4);
    x7_ = XLD((R(8)+R(10)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x12_ = XLD((R(8)+R(1)*4), 4);
    x13_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x8_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    if (CC_BE(&F)) { goto L_12a9d2c; }
    goto L_12a9c2b;
L_12a9c2b:
    x2_ = XLD((R(9)+0xc8ull), 4);
    x6_ = x13_;
    x4_ = XLD((R(9)+0x108ull), 4);
    x_SUBSS(&x6_, x11_);
    x5_ = XLD((R(9)+0x10cull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x7_);
    x0_ = x12_;
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x6_, XLD((R(9)+0xfcull), 4));
    x_MULSS(&x0_, XLD((R(9)+0xf8ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x128ull), 4));
    x_SUBSS(&x6_, x1_);
    x1_ = XLD((R(9)+0x120ull), 4);
    x_XORPS(&x1_, x9_);
    x_ADDSS(&x6_, XLD((R(9)+0x124ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x4_, x6_);
    x3_ = x6_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x14_);
    XST((R(9)+0xc8ull), x2_, 4);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(9)+0xfcull), 4));
    x_MULSS(&x3_, XLD((R(9)+0xf8ull), 4));
    x_SUBSS(&x7_, x4_);
    x4_ = XLD((R(9)+0xecull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0xe8ull), 4));
    x1_ = x3_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, XLD((R(9)+0xe8ull), 4));
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x5_, x15_);
    x_SUBSS(&x10_, x1_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x8_, x5_);
    goto L_12a9d2c;
L_12a9d2c:
    { uint64_t a_ = LD8((R(9)+0xd4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a9da4; }
    goto L_12a9d36;
L_12a9d36:
    x3_ = XLD((R(9)+0xc4ull), 4);
    x1_ = x8_;
    x0_ = XLD((R(9)+0x11cull), 4);
    x_SUBSS(&x1_, x7_);
    x2_ = XLD((R(9)+0xccull), 4);
    x_XORPS(&x0_, x9_);
    x_MULSS(&x2_, XLD((R(2)), 4));
    x_SUBSS(&x1_, XLD((R(9)+0xd0ull), 4));
    x4_ = x2_;
    x_XORPS(&x4_, x9_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    x_MINSS(&x1_, x2_);
    x_MAXSS(&x4_, x1_);
    XST((R(9)+0xc4ull), x4_, 4);
    x_SUBSS(&x4_, x3_);
    x0_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x8_, x4_);
    x_SUBSS(&x7_, x0_);
    goto L_12a9da4;
L_12a9da4:
    x6_ = XLD((R(9)+0x114ull), 4);
    R(11) = (R(4)+0xa8ull);
    x5_ = XLD((R(9)+0x110ull), 4);
    x4_ = x13_;
    x_SUBSS(&x4_, x11_);
    x0_ = x12_;
    x_SUBSS(&x0_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, XLD((R(9)+0x104ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x100ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(9)+0x118ull), 4);
    x_XORPS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(9)+0xc0ull), 4));
    x3_ = x4_;
    x_MULSS(&x5_, x4_);
    x2_ = x4_;
    x_MULSS(&x6_, x15_);
    x4_ = XLD((R(9)+0xe8ull), 4);
    x15_ = XLDS((R(4)), 16);
    XST((R(9)+0xc0ull), x0_, 4);
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x3_, XLD((R(9)+0x100ull), 4));
    R(0) = LD64((R(2)+0x20ull));
    x_MULSS(&x2_, XLD((R(9)+0x104ull), 4));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x1_ = x3_;
    x_MULSS(&x5_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x5_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x11_, x0_);
    x0_ = XLD((R(9)+0xecull), 4);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x11_, XLD((R(9)+0x7cull), 4));
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x10_, XLD((R(9)+0x78ull), 4));
    XST((R(0)+R(10)*4), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(0)+R(10)*4+0x4ull), x11_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x70ull)));
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x7_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    x_MULSS(&x12_, XLD((R(9)+0x80ull), 4));
    x_MULSS(&x13_, XLD((R(9)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(0)+R(1)*4), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x13_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a9f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a9f40:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)+0x18ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    R(5) = (R(0)+R(0)*2);
    XSTS((R(4)+0x20ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x12_ = XLD((R(6)+R(5)*4+0x8ull), 4);
    x14_ = XLD((R(6)+R(5)*4), 4);
    x0_ = x12_;
    x15_ = XLD((R(6)+R(5)*4+0x4ull), 4);
    R(8) = (R(0)+R(0)*2);
    x10_ = XLD((R(6)+R(8)*4), 4);
    x11_ = XLD((R(6)+R(8)*4+0x4ull), 4);
    x13_ = XLD((R(6)+R(8)*4+0x8ull), 4);
    XSTS((R(4)+0xe0ull), x10_, 4);
    XSTS((R(4)+0xe8ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x12a9fe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x12a9ff1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x13_;
    R(4) -= 8; STS64(R(4), 0x12a9ffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x13_;
    R(4) -= 8; STS64(R(4), 0x12aa00aull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(3)+0xa0ull), 4);
    x4_ = x0_;
    x_SUBSS(&x3_, XLD((R(3)+0xd8ull), 4));
    x2_ = XLD((R(3)+0xa4ull), 4);
    x1_ = x8_;
    x_SUBSS(&x2_, XLD((R(3)+0xdcull), 4));
    x0_ = x7_;
    x6_ = x7_;
    x5_ = x8_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x3_ = x4_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(3)+0xa8ull), 4);
    x_ADDSS(&x5_, x0_);
    x_SUBSS(&x2_, XLD((R(3)+0xe0ull), 4));
    x_SUBSS(&x6_, x1_);
    x0_ = x9_;
    x1_ = XLD((R(3)+0xacull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xe4ull), 4));
    x_MULSS(&x3_, x2_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = x11_;
    x_SUBSS(&x3_, x0_);
    x0_ = x10_;
    x_SUBSS(&x0_, x14_);
    x_ADDSS(&x9_, x4_);
    x4_ = XLD((R(3)+0xbcull), 4);
    x_SUBSS(&x1_, x15_);
    x11_ = x3_;
    x_ADDSS(&x11_, x0_);
    x0_ = x4_;
    x2_ = x9_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, x7_);
    x1_ = XLD((R(3)+0xb8ull), 4);
    x_SUBSS(&x11_, x6_);
    x10_ = x1_;
    x_MULSS(&x10_, x7_);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x6_, x11_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x9_, x10_);
    x0_ = x10_;
    x_MULSS(&x11_, x10_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0xf4ull), 4);
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(3)+0xe8ull), 4);
    x_MULSS(&x3_, x4_);
    x8_ = x4_;
    x_MULSS(&x8_, x6_);
    x6_ = XLD((R(3)+0xecull), 4);
    x_SUBSS(&x3_, x9_);
    x9_ = XLD((R(3)+0xf0ull), 4);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = XLD((R(3)+0x110ull), 4);
    x7_ = x9_;
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x11_, x2_);
    XSTS((R(4)+0xf0ull), x3_, 4);
    x2_ = XLD((R(3)+0x114ull), 4);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x7_, x0_);
    x0_ = x5_;
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_12aa195; }
    goto L_12aa193;
L_12aa193:
    if (CC_E(&F)) { goto L_12aa1a4; }
    goto L_12aa195;
L_12aa195:
    x3_ = x11_;
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x3_, x7_);
    goto L_12aa1a4;
L_12aa1a4:
    x_ANDPS(&x11_, XLDS(0x1f6ffe0ull, 16));
    R(11) = (R(4)+0xc0ull);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x0_ = x5_;
    x_MULSS(&x10_, x3_);
    x_MULSS(&x4_, x3_);
    x1_ = x10_;
    x_MULSS(&x10_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x78ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(3)+0x7cull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x84ull), 4));
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x14_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0xf0ull), 4));
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x15_, x5_);
    x_MULSS(&x3_, XLD((R(3)+0xf4ull), 4));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(6)+R(5)*4), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x13_, x3_);
    XST((R(6)+R(5)*4+0x4ull), x15_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    x_SUBSS(&x12_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_MULSS(&x6_, x4_);
    XST((R(0)+R(1)*4+0x8ull), x12_, 4);
    x_ADDSS(&x1_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    XST((R(0)+R(1)*4), x1_, 4);
    XST((R(0)+R(1)*4+0x4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLDS(0x1f6d944ull, 4);
    R(3) = LD64((R(11)+0x38ull));
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(0)+R(1)*4+0x8ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12aa2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12aa2e0:
    R(0) = LD64((R(1)+0x60ull));
    x3_ = XLD((R(1)+0xa4ull), 4);
    x2_ = XLD((R(1)+0xa0ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12aa330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12aa330:
    R(0) = LD64((R(1)+0x68ull));
    x3_ = XLD((R(1)+0xacull), 4);
    x2_ = XLD((R(1)+0xa8ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12aa380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_12aa380:
    x4_ = XLD((R(1)+0xc8ull), 4);
    R(0) = R(2);
    x3_ = XLD((R(1)+0xc0ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0xf8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x100ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x104ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xfcull), 4));
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x3_, x2_);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x3_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_12aa3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12aa3e0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x60ull));
    R(2) = LD64((R(1)+0x68ull));
    x3_ = XLD((R(1)+0xa0ull), 4);
    x2_ = XLD((R(1)+0xa4ull), 4);
    x_SUBSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_SUBSS(&x2_, XLD((R(0)+0x20ull), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x4_ = XLD((R(0)+0x48ull), 4);
    x5_ = XLD((R(2)+0x40ull), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x44ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x4_;
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(0)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x15_ = x1_;
    x_MULSS(&x15_, x3_);
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(1)+0xacull), 4);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x2_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x13_, x3_);
    x0_ = x9_;
    x3_ = XLD((R(1)+0xa8ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x13_, x1_);
    x1_ = XLD((R(2)+0x18ull), 4);
    x11_ = x1_;
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(2)+0x48ull), 4);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x9_, x3_);
    x3_ = XLD((R(1)+0xb4ull), 4);
    x_SUBSS(&x11_, x0_);
    x0_ = x15_;
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x0_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x13_;
    x_ADDSS(&x1_, XLD((R(0)+0x30ull), 4));
    x14_ = x11_;
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x14_, XLD((R(2)+0x2cull), 4));
    x12_ = x9_;
    x_ADDSS(&x12_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x6_, x11_);
    x_SUBSS(&x14_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x12_, x1_);
    x1_ = XLD((R(1)+0xb0ull), 4);
    x_SUBSS(&x6_, XLD((R(0)+0x44ull), 4));
    x10_ = x1_;
    x_MULSS(&x8_, x1_);
    x_MULSS(&x10_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x8_, x3_);
    x3_ = x7_;
    x_MULSS(&x3_, x13_);
    x_SUBSS(&x6_, x15_);
    x_SUBSS(&x10_, x0_);
    x0_ = x2_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x9_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x5_, x0_);
    x_SUBSS(&x5_, XLD((R(0)+0x40ull), 4));
    x_SUBSS(&x5_, x3_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(11) = (R(11));
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x1_ = x10_;
    x13_ = XLDS((R(4)+0x20ull), 16);
    x15_ = XLDS((R(4)), 16);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x8_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_MULSS(&x14_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x10_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x14_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x10_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x10_;
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12aa5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_12aa5f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_12aa62d; }
    goto L_12aa600;
L_12aa600:
    x0_ = XLD((R(1)+0x8ull), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(2) = LDS64((R(4)+0x20ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12aa624ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x8ull), R(0));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_12aa62d;
L_12aa62d:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_12aa640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12aa640:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12aa6d1; }
    goto L_12aa652;
L_12aa652:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12aa658ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aa6d1; }
    goto L_12aa65f;
L_12aa65f:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aa679; }
    goto L_12aa673;
L_12aa673:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12aa6a3;
L_12aa679:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12aa683ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12aa6a3;
L_12aa6a3:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12aa6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12aa6e0ull;
    R(4) -= 8; STS64(R(4), 0x12aa6d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12aa6d1;
L_12aa6d1:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12aa6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12aa6e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(8) = LD64((R(1)+R(2)*8+0x30ull));
    R(2) = LD64((R(1)+R(2)*8+0x28ull));
    R(1) = (R(0)+R(2)*8);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12aa759; }
    goto L_12aa707;
L_12aa707:
    R(2) = (R(8)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(9) = (R(2)*4);
    goto L_12aa720;
L_12aa720:
    R(0) = LD64((R(1)));
    ST64((R(0)+0x4cull), R(10));
    ST32((R(0)+0x54ull), (uint64_t)(uint32_t)R(10));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(0)+0x4cull), R(10));
    ST32((R(0)+0x54ull), (uint64_t)(uint32_t)R(10));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(0)+0x4cull), R(10));
    ST32((R(0)+0x54ull), (uint64_t)(uint32_t)R(10));
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x4cull), R(10));
    ST32((R(0)+0x54ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x12aa757ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_12aa720; }
    goto L_12aa759;
L_12aa759:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12aa776; }
    goto L_12aa75e;
L_12aa75e:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_12aa761;
L_12aa761:
    R(0) = LD64((R(1)));
    R(1) = (R(1)+0x8ull);
    ST64((R(0)+0x4cull), R(10));
    ST32((R(0)+0x54ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x12aa774ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_12aa761; }
    goto L_12aa776;
L_12aa776:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12aa780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12aa780:
    R(0) = (uint32_t)(LD32((R(1)+0x1b0ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12aa790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12aa790:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12aa821; }
    goto L_12aa7a2;
L_12aa7a2:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12aa7a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aa821; }
    goto L_12aa7af;
L_12aa7af:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aa7c9; }
    goto L_12aa7c3;
L_12aa7c3:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12aa7f3;
L_12aa7c9:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12aa7d3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12aa7f3;
L_12aa7f3:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12aa7ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12aa830ull;
    R(4) -= 8; STS64(R(4), 0x12aa821ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12aa821;
L_12aa821:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12aa830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_12aa830:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(8) = LD64((R(1)+R(2)*8+0x28ull));
    R(9) = LD64((R(1)+R(2)*8+0x30ull));
    R(0) = (R(0)+R(8)*8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aa861; }
    goto L_12aa850;
L_12aa850:
    R(1) = LD64((R(0)));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x8ull), r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x12aa85full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_12aa850; }
    goto L_12aa861;
L_12aa861:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12aa870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12aa870:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12aa901; }
    goto L_12aa882;
L_12aa882:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12aa888ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aa901; }
    goto L_12aa88f;
L_12aa88f:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aa8a9; }
    goto L_12aa8a3;
L_12aa8a3:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12aa8d3;
L_12aa8a9:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12aa8b3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12aa8d3;
L_12aa8d3:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12aa8dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12aa910ull;
    R(4) -= 8; STS64(R(4), 0x12aa901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12aa901;
L_12aa901:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12aa910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_12aa910:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(8) = LD64((R(1)+R(2)*8+0x28ull));
    R(9) = LD64((R(1)+R(2)*8+0x30ull));
    R(0) = (R(0)+R(8)*8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aa951; }
    goto L_12aa930;
L_12aa930:
    R(2) = (uint32_t)(0xfefeull);
    goto L_12aa940;
L_12aa940:
    R(1) = LD64((R(0)));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4ull), r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x12aa94full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_12aa940; }
    goto L_12aa951;
L_12aa951:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12aa960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12aa960:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12aa9f1; }
    goto L_12aa972;
L_12aa972:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12aa978ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aa9f1; }
    goto L_12aa97f;
L_12aa97f:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aa999; }
    goto L_12aa993;
L_12aa993:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12aa9c3;
L_12aa999:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12aa9a3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12aa9c3;
L_12aa9c3:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12aa9cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12aaa00ull;
    R(4) -= 8; STS64(R(4), 0x12aa9f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12aa9f1;
L_12aa9f1:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12aaa00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_12aaa00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(0) = (R(8)+R(8)*2);
    R(6) = LD64((R(1)+R(0)*8+0x28ull));
    R(7) = (R(8)+0xeull);
    R(1) = LD64((R(1)+R(0)*8+0x30ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0xb0ull), R(1));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(7)+0x8ull), 0x2ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12aaa61; }
    goto L_12aaa45;
L_12aaa45:
    R(9) = (uint32_t)(0x8ull);
    R(2) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12aaa59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LDS64((R(4)+0xb0ull));
    goto L_12aaa61;
L_12aaa61:
    R(2) = LD64((R(3)+0x1a8ull));
    STS64((R(4)+0xb8ull), R(2));
    R(0) = LD64((R(2)+0x88ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(3)+0x1b0ull));
    R(0) = (R(0)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aae65; }
    goto L_12aaa90;
L_12aaa90:
    STS64((R(4)+0x78ull), R(5));
    STS64((R(4)+0x70ull), R(12));
    STS64((R(4)+0x68ull), R(13));
    STS64((R(4)+0x60ull), R(14));
    STS64((R(4)+0x58ull), R(15));
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    goto L_12aaac0;
L_12aaac0:
    R(3) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = LD64((R(3)+0x60ull));
    R(13) = LD64((R(3)+0x68ull));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(6) = LD64((R(12)+0x20ull));
    R(15) = LD64((R(13)+0x20ull));
    if (CC_E(&F)) { goto L_12aab51; }
    goto L_12aaaeb;
L_12aaaeb:
    { uint64_t a_ = LD32((R(15))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aaafa; }
    goto L_12aaaf1;
L_12aaaf1:
    { uint64_t a_ = LD32((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aadf2; }
    goto L_12aaafa;
L_12aaafa:
    R(1) = LD64((R(15)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aab25; }
    goto L_12aab06;
L_12aab06:
    { uint64_t a_ = LD64((R(1))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aab1c; }
    goto L_12aab0b;
L_12aab0b:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x89ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aadf2; }
    goto L_12aab1c;
L_12aab1c:
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x12aab23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_12aab06; }
    goto L_12aab25;
L_12aab25:
    R(1) = LD64((R(2)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aab4d; }
    goto L_12aab31;
L_12aab31:
    R(0) = LD64((R(1)));
    R(8) = R(13);
    R(2) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12aab3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aadf2; }
    goto L_12aab45;
L_12aab45:
    R(2) = LDS64((R(4)+0xb8ull));
    goto L_12aab4d;
L_12aab4d:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0xfffffff7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_12aab51;
L_12aab51:
    R(0) = (uint32_t)(LD8((R(6)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aab64; }
    goto L_12aab5b;
L_12aab5b:
    { uint64_t a_ = LD32((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aab64; }
    goto L_12aab60;
L_12aab60:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12aab66;
L_12aab64:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12aab66;
L_12aab66:
    R(0) = (uint32_t)(LD8((R(15)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aab7b; }
    goto L_12aab71;
L_12aab71:
    { uint64_t a_ = LD32((R(15))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aab7b; }
    goto L_12aab77;
L_12aab77:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12aab7d;
L_12aab7b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12aab7d;
L_12aab7d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aab89; }
    goto L_12aab81;
L_12aab81:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aae2b; }
    goto L_12aab89;
L_12aab89:
    R(8) = LD64((R(2)+0x8ull));
    R(1) = R(5);
    R(0) = LD64((R(12)+0x38ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0x1cull)));
    R(0) = LD64((R(13)+0x38ull));
    R(2) = (R(1)+R(1)*4);
    R(1) = R(14);
    x2_ = XLD((R(8)+R(2)*8), 4);
    x3_ = XLD((R(8)+R(2)*8+0x4ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0x1cull)));
    R(0) = (R(1)+R(1)*4);
    x0_ = XLD((R(8)+R(0)*8), 4);
    x_SUBSS(&x0_, XLD((R(8)+R(2)*8+0x8ull), 4));
    x1_ = XLD((R(8)+R(0)*8+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(8)+R(2)*8+0xcull), 4));
    x_SUBSS(&x2_, XLD((R(8)+R(0)*8+0x8ull), 4));
    x_SUBSS(&x3_, XLD((R(8)+R(0)*8+0xcull), 4));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12aadf2; }
    goto L_12aabf5;
L_12aabf5:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12aadf2; }
    goto L_12aabfe;
L_12aabfe:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12aadf2; }
    goto L_12aac07;
L_12aac07:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12aadf2; }
    goto L_12aac10;
L_12aac10:
    R(5) = (R(3)+0x80ull);
    x0_ = XLD((R(5)), 16);
    R(14) = (R(3)+0xc8ull);
    XST((R(14)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    XST((R(14)+0x30ull), x1_, 16);
    x0_ = XLD((R(5)+0x40ull), 8);
    XST((R(14)+0x40ull), x0_, 8);
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aac5e; }
    goto L_12aac58;
L_12aac58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_12aac5e;
L_12aac5e:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD8((R(12)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_12aad30; }
    goto L_12aac78;
L_12aac78:
    { uint64_t a_ = LD8((R(13)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aad30; }
    goto L_12aac83;
L_12aac83:
    R(0) = LD64((R(12)+0x28ull));
    R(9) = (R(15)+0xcull);
    R(8) = (R(6)+0xcull);
    R(2) = R(5);
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(13)+0x28ull));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12aacabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(0) = (uint32_t)(LD32((R(5)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_G(&F));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aad16; }
    goto L_12aacbe;
L_12aacbe:
    R(8) = (R(5)+0xcull);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(10));
    goto L_12aacd0;
L_12aacd0:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(2) = R(15);
    ST64((R(8)+0xfffffffffffffffcull), R(15));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aad07; }
    goto L_12aace4;
L_12aace4:
    R(1) = R(14);
    goto L_12aace7;
L_12aace7:
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aacfa; }
    goto L_12aacec;
L_12aacec:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x12aacf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_12aace7; }
    goto L_12aacf8;
L_12aacf8:
    goto L_12aad07;
L_12aacfa:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_12aad07;
L_12aad07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(5)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x12aad12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_12aacd0; }
    goto L_12aad14;
L_12aad14:
    goto L_12aad19;
L_12aad16:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12aad19;
L_12aad19:
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aad6f; }
    goto L_12aad28;
L_12aad28:
    R(8) = (uint32_t)(0x20000ull);
    goto L_12aad6f;
L_12aad30:
    R(9) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(0) = (R(15)+0xcull);
    R(8) = LD64((R(13)+0x28ull));
    R(10) = (R(6)+0xcull);
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = LD64((R(12)+0x28ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x12aad57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_128d390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(0));
    ST32((R(5)+0x3cull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12aad6f;
L_12aad6f:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) { goto L_12aadb5; }
    goto L_12aad8b;
L_12aad8b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aadac; }
    goto L_12aad90;
L_12aad90:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12aad99; }
    goto L_12aad94;
L_12aad94:
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x12ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_12aad99;
L_12aad99:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x13ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_12aadb5;
L_12aadac:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aadb5; }
    goto L_12aadb0;
L_12aadb0:
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x14ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_12aadb5;
L_12aadb5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aae2b; }
    goto L_12aadba;
L_12aadba:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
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
    if (CC_BE(&F)) { goto L_12aadd9; }
    goto L_12aadd1;
L_12aadd1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12aadd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_12aadd9;
L_12aadd9:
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
    if (CC_E(&F)) { goto L_12aae2b; }
    goto L_12aaded;
L_12aaded:
    ST64((R(1)), R(3));
    goto L_12aae2b;
L_12aadf2:
    R(0) = LD64((R(7)+0x18ull));
    R(6) = LD64((R(7)+0x10ull));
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
    if (CC_BE(&F)) { goto L_12aae0d; }
    goto L_12aae05;
L_12aae05:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12aae0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_12aae0d;
L_12aae0d:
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
    if (CC_E(&F)) { goto L_12aae24; }
    goto L_12aae21;
L_12aae21:
    ST64((R(1)), R(3));
    goto L_12aae24;
L_12aae24:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x10000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_12aae2b;
L_12aae2b:
    { uint64_t a_ = LDS64((R(4)+0xb0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0xb0ull), r_);
    }
    R(0) = LDS64((R(4)+0x38ull));
    R(2) = LDS64((R(4)+0xb8ull));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x12aae41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_12aaac0; }
    goto L_12aae47;
L_12aae47:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(15) = LDS64((R(4)+0x58ull));
    R(14) = LDS64((R(4)+0x60ull));
    R(13) = LDS64((R(4)+0x68ull));
    R(12) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    goto L_12aae65;
L_12aae65:
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_12aae70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_12aae70:
    R(11) = R(4);
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = R(1);
    if (CC_E(&F)) { goto L_12ab022; }
    goto L_12aae89;
L_12aae89:
    R(0) = LD64((R(1)+0x1a8ull));
    ST64((R(11)+0x20ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(13));
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x24ull)));
    R(6) = LD64((R(0)+0x88ull));
    STS64((R(4)+0x50ull), R(13));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ab018; }
    goto L_12aaeb1;
L_12aaeb1:
    ST64((R(11)+0x10ull), R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0xfffffffffffffff0ull), R(7));
    ST64((R(11)+0xffffffffffffffe8ull), R(12));
    R(12) = (R(1)+0x1c0ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    goto L_12aaed0;
L_12aaed0:
    R(5) = LD64((R(12)+0x10ull));
    R(14) = LD64((R(12)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aafec; }
    goto L_12aaee2;
L_12aaee2:
    R(13) = (uint32_t)(0xfffdull);
    goto L_12aaef0;
L_12aaef0:
    R(3) = LD64((R(14)));
    R(14) = (R(14)+0x8ull);
    R(7) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x10ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_12aaf14; }
    goto L_12aaf00;
L_12aaf00:
    R(1) = LD64((R(15)+0x1a8ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12aaf0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1295540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_12aafd7;
L_12aaf14:
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x11ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_12aaf8e; }
    goto L_12aaf1a;
L_12aaf1a:
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)(LD16((R(1)+0x4ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aaf34; }
    goto L_12aaf2e;
L_12aaf2e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_12aaf50;
L_12aaf34:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(1)+0x40ull), 0x0ull);
    ST64((R(1)+0x48ull), 0x0ull);
    ST64((R(1)+0x50ull), 0x0ull);
    goto L_12aaf50;
L_12aaf50:
    ST16((R(1)+0x4ull), (uint64_t)(uint16_t)R(2));
    R(1) = LD64((R(3)+0x40ull));
    R(2) = (uint32_t)(LD16((R(1)+0x4ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aaf6e; }
    goto L_12aaf68;
L_12aaf68:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_12aaf8a;
L_12aaf6e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(1)+0x40ull), 0x0ull);
    ST64((R(1)+0x48ull), 0x0ull);
    ST64((R(1)+0x50ull), 0x0ull);
    goto L_12aaf8a;
L_12aaf8a:
    ST16((R(1)+0x4ull), (uint64_t)(uint16_t)R(2));
    goto L_12aaf8e;
L_12aaf8e:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aafd0; }
    goto L_12aaf93;
L_12aaf93:
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x12ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_12aafa5; }
    goto L_12aaf99;
L_12aaf99:
    R(0) = LD64((R(6)));
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12aafa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    goto L_12aafa5;
L_12aafa5:
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x13ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_12aafbe; }
    goto L_12aafab;
L_12aafab:
    R(0) = LD64((R(6)));
    R(8) = (R(3)+0xc8ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x12aafbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    goto L_12aafbe;
L_12aafbe:
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x14ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_12aafd0; }
    goto L_12aafc4;
L_12aafc4:
    R(0) = LD64((R(6)));
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12aafd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    goto L_12aafd0;
L_12aafd0:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0xffe0ffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_12aafd7;
L_12aafd7:
    R(8) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x12aafe1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_12aaef0; }
    goto L_12aafe7;
L_12aafe7:
    R(13) = LDS64((R(4)+0x50ull));
    goto L_12aafec;
L_12aafec:
    { uint64_t a_ = R(12), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x50ull), R(13));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x12aaff9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_12aaed0; }
    goto L_12aafff;
L_12aafff:
    R(14) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x58ull));
    goto L_12ab018;
L_12ab018:
    R(6) = LDS64((R(4)+0x68ull));
    R(13) = LDS64((R(4)+0x28ull));
    goto L_12ab022;
L_12ab022:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_12ab030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12ab030:
    R(0) = (uint32_t)(LD32((R(1)+0x1b8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12ab040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_12ab040:
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(14) = LD64((R(1)+R(2)*8));
    R(8) = LD64((R(1)+R(2)*8+0x8ull));
    R(2) = LD64((R(1)+0x1b0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x6cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)+0x18ull));
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x50ull), R(8));
    { uint64_t a_ = R(12), b_ = LD64((R(2)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(13) = (R(0)+R(14)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab4a6; }
    goto L_12ab09c;
L_12ab09c:
    STS64((R(4)+0x48ull), R(3));
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x8ull), R(6));
    STS64((R(4)), R(7));
    goto L_12ab0b2;
L_12ab0b2:
    R(3) = LD64((R(13)));
    R(13) = (R(13)+0x8ull);
    R(11) = R(12);
    { uint64_t a_ = R(12), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = LD64((R(3)+0x60ull));
    R(8) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD32((R(3)+0x118ull)));
    x3_ = XLD((R(3)+0xc0ull), 4);
    R(9) = LD64((R(1)+0x20ull));
    R(10) = LD64((R(8)+0x20ull));
    x4_ = XLD((R(3)+0xc4ull), 4);
    R(7) = (uint32_t)(LD32((R(3)+0x78ull)));
    R(6) = (uint32_t)(LD32((R(3)+0x7cull)));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xbcull)));
    ST32((R(11)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x11cull)));
    ST32((R(11)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x120ull)));
    ST32((R(11)+0xa4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+0x70ull), (uint64_t)(uint32_t)R(7));
    ST32((R(11)+0x74ull), (uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(9)+0x98ull), 8);
    XST((R(11)+0x78ull), x0_, 8);
    x1_ = XLD((R(10)+0x98ull), 8);
    XST((R(11)+0x80ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x4cull)));
    { uint64_t a_ = LD32((R(8)+0x44ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab157; }
    goto L_12ab14a;
L_12ab14a:
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = LD32((R(1)+0x44ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab157; }
    goto L_12ab153;
L_12ab153:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12ab159;
L_12ab157:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12ab159;
L_12ab159:
    ST8((R(11)+0x88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    { uint64_t a_ = LD32((R(1)+0x44ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab176; }
    goto L_12ab169;
L_12ab169:
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    { uint64_t a_ = LD32((R(8)+0x44ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab176; }
    goto L_12ab172;
L_12ab172:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12ab178;
L_12ab176:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12ab178;
L_12ab178:
    ST8((R(11)+0x89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    ST32((R(11)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x94ull)));
    ST32((R(11)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xa4ull)));
    ST32((R(11)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0xa4ull)));
    ST32((R(11)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(14)+R(15)));
    ST32((R(11)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0x60ull), R(0));
    ST64((R(11)+0x68ull), R(0));
    ST64((R(11)+0x50ull), R(0));
    ST64((R(11)+0x58ull), R(0));
    R(0) = LDS64((R(4)+0x40ull));
    ST32((R(11)+0xa8ull), (uint64_t)(uint32_t)R(5));
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = 0x6cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(14)+0x10ull);
    STS64((R(4)+0x40ull), R(0));
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(14)+0x24ull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(9)+0x98ull), 8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(14)+0x28ull), x0_, 8);
    x1_ = XLD((R(10)+0x98ull), 8);
    XST((R(14)+0x30ull), x1_, 8);
    R(0) = (uint32_t)(LD8((R(11)+0x88ull)));
    ST8((R(14)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(11)+0x89ull)));
    ST8((R(14)+0x39ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    ST32((R(14)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x94ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+0x1cull), 8);
    XST((R(14)+0x44ull), x0_, 8);
    x1_ = XLD((R(10)+0x1cull), 8);
    XST((R(14)+0x4cull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0xa4ull)));
    ST32((R(14)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0xa4ull)));
    R(10) = R(5);
    ST32((R(14)+0x58ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0xa8ull), 8);
    XST((R(8)), x0_, 8);
    x1_ = XLD((R(3)+0xb0ull), 8);
    XST((R(14)+0x18ull), x1_, 8);
    XST((R(14)+0x60ull), x3_, 4);
    XST((R(14)+0x64ull), x4_, 4);
    ST32((R(14)+0x68ull), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LD32((R(3)+0xb8ull)));
    ST32((R(14)+0x5cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12ab402; }
    goto L_12ab2b8;
L_12ab2b8:
    R(9) = (R(5)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(1) = (R(3)+0xa0ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (R(11)+0x34ull);
    R(7) = (R(9)*4);
    goto L_12ab2d6;
L_12ab2d6:
    { uint64_t a_ = LD8((R(2)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab2f7; }
    goto L_12ab2dc;
L_12ab2dc:
    x0_ = XLD((R(1)+0xffffffffffffffe8ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x30ull), 4));
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    x1_ = XLD((R(1)+0xffffffffffffffecull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    goto L_12ab2fd;
L_12ab2f7:
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(6));
    x1_ = x2_;
    goto L_12ab2fd;
L_12ab2fd:
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    ST64((R(0)+0xffffffffffffffccull), R(6));
    ST64((R(0)+0xffffffffffffffd4ull), R(6));
    ST64((R(0)+0xffffffffffffffe4ull), R(6));
    ST32((R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 8);
    XST((R(8)+0xfffffffffffffff0ull), x0_, 8);
    { uint64_t a_ = LD8((R(2)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab33b; }
    goto L_12ab322;
L_12ab322:
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x30ull), 4));
    XST((R(0)), x0_, 4);
    x1_ = XLD((R(1)), 4);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    goto L_12ab340;
L_12ab33b:
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    x1_ = x2_;
    goto L_12ab340;
L_12ab340:
    XST((R(0)+0x4ull), x1_, 4);
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    ST64((R(0)+0xfffffffffffffff8ull), R(6));
    ST64((R(0)+0x8ull), R(6));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(1)+0xfffffffffffffff4ull), 8);
    XST((R(8)+0xfffffffffffffff8ull), x0_, 8);
    { uint64_t a_ = LD8((R(2)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab380; }
    goto L_12ab365;
L_12ab365:
    x0_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x30ull), 4));
    XST((R(0)+0x24ull), x0_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    goto L_12ab386;
L_12ab380:
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(6));
    x1_ = x2_;
    goto L_12ab386;
L_12ab386:
    XST((R(0)+0x28ull), x1_, 4);
    ST64((R(0)+0x14ull), R(6));
    ST64((R(0)+0x1cull), R(6));
    ST64((R(0)+0x2cull), R(6));
    ST32((R(0)+0x34ull), (uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(1)+0x8ull), 8);
    XST((R(8)), x0_, 8);
    { uint64_t a_ = LD8((R(2)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab3c5; }
    goto L_12ab3aa;
L_12ab3aa:
    x0_ = XLD((R(1)+0x24ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x30ull), 4));
    XST((R(0)+0x48ull), x0_, 4);
    x1_ = XLD((R(1)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    goto L_12ab3cb;
L_12ab3c5:
    ST32((R(0)+0x48ull), (uint64_t)(uint32_t)R(6));
    x1_ = x2_;
    goto L_12ab3cb;
L_12ab3cb:
    XST((R(0)+0x4cull), x1_, 4);
    ST64((R(0)+0x38ull), R(6));
    ST64((R(0)+0x40ull), R(6));
    ST64((R(0)+0x50ull), R(6));
    ST32((R(0)+0x58ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+0x1cull), 8);
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(8)+0x8ull), x0_, 8);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12ab3fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12ab2d6; }
    goto L_12ab402;
L_12ab402:
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12ab480; }
    goto L_12ab407;
L_12ab407:
    R(1) = (R(7)*8+0x4ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(7)+0x7ull);
    R(8) = (R(8)+R(8)*4);
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(14)+R(7)*8);
    R(8) = (R(3)+R(8)*4);
    R(1) = (R(11)+R(1)*4);
    goto L_12ab429;
L_12ab429:
    { uint64_t a_ = LD8((R(2)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab44a; }
    goto L_12ab42f;
L_12ab42f:
    x0_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x30ull), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(8)), 4);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    goto L_12ab44f;
L_12ab44a:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    x1_ = x2_;
    goto L_12ab44f;
L_12ab44f:
    XST((R(1)+0x4ull), x1_, 4);
    ST64((R(1)+0xfffffffffffffff0ull), R(6));
    ST64((R(1)+0xfffffffffffffff8ull), R(6));
    ST64((R(1)+0x8ull), R(6));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+0xfffffffffffffff4ull), 8);
    { uint64_t a_ = R(8), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(9)), x0_, 8);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12ab47eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12ab429; }
    goto L_12ab480;
L_12ab480:
    R(14) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12ab48dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12ab0b2; }
    goto L_12ab493;
L_12ab493:
    R(7) = LDS64((R(4)));
    R(6) = LDS64((R(4)+0x8ull));
    R(5) = LDS64((R(4)+0x10ull));
    R(3) = LDS64((R(4)+0x48ull));
    goto L_12ab4a6;
L_12ab4a6:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_12ab4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_12ab4c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x28ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(6)+0x20ull));
    { uint64_t a_ = LD32((R(6)+0x6cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ab4fb; }
    goto L_12ab4e3;
L_12ab4e3:
    R(1) = LD64((R(3)));
    R(2) = (R(6)+0x28ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x12ab4f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x6cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x12ab4f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_12ab4e3; }
    goto L_12ab4fb;
L_12ab4fb:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_12ab510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12ab510:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(10) = LD64((R(1)+R(2)*8+0x30ull));
    R(1) = LD64((R(1)+R(2)*8+0x28ull));
    R(0) = LD64((R(0)+0x18ull));
    R(0) = (R(0)+R(1)*8);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab56c; }
    goto L_12ab534;
L_12ab534:
    goto L_12ab540;
L_12ab540:
    R(9) = LD64((R(0)));
    R(0) = (R(0)+0x8ull);
    R(1) = LD64((R(9)+0x68ull));
    R(2) = LD64((R(1)+0x20ull));
    R(1) = LD64((R(9)+0x60ull));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(2) = LD64((R(1)+0x20ull));
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(9)+0x78ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x7cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x12ab56aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_12ab540; }
    goto L_12ab56c;
L_12ab56c:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12ab570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_12ab570:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(10) = LD64((R(1)+R(2)*8));
    R(7) = LD64((R(1)+R(2)*8+0x8ull));
    R(2) = LD64((R(1)+0x1b0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(0) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(11), b_ = LD64((R(2)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(3) = (R(0)+R(10)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(2)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ab628; }
    goto L_12ab5b4;
L_12ab5b4:
    goto L_12ab5c0;
L_12ab5c0:
    R(0) = LD64((R(3)));
    R(3) = (R(3)+0x8ull);
    R(9) = R(11);
    ST64((R(10)), R(0));
    { uint64_t a_ = R(11), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(9)+0xa8ull)));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(9)+0xa8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ab61e; }
    goto L_12ab5eb;
L_12ab5eb:
    R(1) = (R(10)+0x8ull);
    R(2) = (R(9)+0x14ull);
    goto L_12ab600;
L_12ab600:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x24ull);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0xa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12ab61cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12ab600; }
    goto L_12ab61e;
L_12ab61e:
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12ab626ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12ab5c0; }
    goto L_12ab628;
L_12ab628:
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_12ab640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12ab640:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12ab6d1; }
    goto L_12ab652;
L_12ab652:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12ab658ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ab6d1; }
    goto L_12ab65f;
L_12ab65f:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ab679; }
    goto L_12ab673;
L_12ab673:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12ab6a3;
L_12ab679:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12ab683ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12ab6a3;
L_12ab6a3:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12ab6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12ab6e0ull;
    R(4) -= 8; STS64(R(4), 0x12ab6d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12ab6d1;
L_12ab6d1:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12ab6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12ab6e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(8) = LD64((R(1)+R(2)*8+0x30ull));
    R(2) = LD64((R(1)+R(2)*8+0x28ull));
    R(1) = (R(0)+R(2)*8);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12ab7b1; }
    goto L_12ab70b;
L_12ab70b:
    R(2) = (R(8)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(9) = (R(2)*4);
    goto L_12ab720;
L_12ab720:
    R(0) = LD64((R(1)));
    ST64((R(0)+0x78ull), 0xffffffffffffffffull);
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    ST32((R(0)+0x110ull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x114ull), 0x3f800000ull);
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(0)+0x78ull), 0xffffffffffffffffull);
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    ST32((R(0)+0x110ull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x114ull), 0x3f800000ull);
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(0)+0x78ull), 0xffffffffffffffffull);
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    ST32((R(0)+0x110ull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x114ull), 0x3f800000ull);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x78ull), 0xffffffffffffffffull);
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    ST32((R(0)+0x110ull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x114ull), 0x3f800000ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x12ab7abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_12ab720; }
    goto L_12ab7b1;
L_12ab7b1:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12ab7e3; }
    goto L_12ab7b6;
L_12ab7b6:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_12ab7b9;
L_12ab7b9:
    R(0) = LD64((R(1)));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    ST64((R(0)+0x78ull), 0xffffffffffffffffull);
    ST32((R(0)+0x110ull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x114ull), 0x3f800000ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x12ab7e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_12ab7b9; }
    goto L_12ab7e3;
L_12ab7e3:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12ab7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12ab7f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12ab881; }
    goto L_12ab802;
L_12ab802:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12ab808ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ab881; }
    goto L_12ab80f;
L_12ab80f:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ab829; }
    goto L_12ab823;
L_12ab823:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12ab853;
L_12ab829:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12ab833ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12ab853;
L_12ab853:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12ab85full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12ab890ull;
    R(4) -= 8; STS64(R(4), 0x12ab881ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12ab881;
L_12ab881:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12ab890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_12ab890:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)(0xfefeull);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(8) = LD64((R(1)+R(2)*8+0x30ull));
    R(2) = LD64((R(1)+R(2)*8+0x28ull));
    R(1) = (R(0)+R(2)*8);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12ab929; }
    goto L_12ab8bd;
L_12ab8bd:
    R(2) = (R(8)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(9) = (R(2)*4);
    goto L_12ab8d0;
L_12ab8d0:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x8ull), 0xffffffffull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12ab927ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12ab8d0; }
    goto L_12ab929;
L_12ab929:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12ab94e; }
    goto L_12ab92e;
L_12ab92e:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_12ab931;
L_12ab931:
    R(0) = LD64((R(1)));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x8ull), 0xffffffffull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12ab94cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12ab931; }
    goto L_12ab94e;
L_12ab94e:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_12ab950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12ab950:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12ab9f2; }
    goto L_12ab966;
L_12ab966:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12ab96cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ab9f2; }
    goto L_12ab973;
L_12ab973:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ab98d; }
    goto L_12ab987;
L_12ab987:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12ab9b7;
L_12ab98d:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12ab997ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12ab9b7;
L_12ab9b7:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12ab9c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12aba00ull;
    R(4) -= 8; STS64(R(4), 0x12ab9e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_12aa5f0(c); return;
L_12ab9f2:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12aba00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_12aba00:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(1);
    R(0) = (R(14)+R(14)*2);
    R(2) = LD64((R(1)+R(0)*8+0x28ull));
    R(13) = LD64((R(1)+R(0)*8+0x30ull));
    ST64((R(1)+R(14)*8+0x1b8ull), R(10));
    R(0) = LD64((R(1)+0x1a8ull));
    ST32((R(1)+R(14)*4+0x238ull), 0x3f800000ull);
    R(12) = (R(0)+R(2)*8);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abd51; }
    goto L_12aba50;
L_12aba50:
    ST64((R(11)+0x10ull), R(3));
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    goto L_12aba72;
L_12aba72:
    R(3) = LD64((R(12)));
    R(12) = (R(12)+0x8ull);
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x78ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abd17; }
    goto L_12aba93;
L_12aba93:
    { uint64_t a_ = LD32((R(3)+0x110ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12abd17; }
    goto L_12abaa0;
L_12abaa0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abab2; }
    goto L_12abaa5;
L_12abaa5:
    x1_ = XLD((R(3)+0x114ull), 4);
    goto L_12abcf6;
L_12abab2:
    R(9) = LD64((R(3)+0x60ull));
    { uint64_t a_ = LD8((R(9)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12abd17; }
    goto L_12abac1;
L_12abac1:
    R(15) = LD64((R(3)+0x68ull));
    { uint64_t a_ = LD8((R(15)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12abd17; }
    goto L_12abad0;
L_12abad0:
    R(7) = LD64((R(9)+0x20ull));
    R(6) = LD64((R(15)+0x20ull));
    R(2) = (uint32_t)(LD16((R(7)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abaef; }
    goto L_12abae5;
L_12abae5:
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abaef; }
    goto L_12abaea;
L_12abaea:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12abaf2;
L_12abaef:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12abaf2;
L_12abaf2:
    R(1) = (uint32_t)(LD16((R(6)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abb08; }
    goto L_12abaff;
L_12abaff:
    { uint64_t a_ = LD32((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abb08; }
    goto L_12abb04;
L_12abb04:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12abb0a;
L_12abb08:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12abb0a;
L_12abb0a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12abb17; }
    goto L_12abb0f;
L_12abb0f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abd17; }
    goto L_12abb17;
L_12abb17:
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12abb2b; }
    goto L_12abb1f;
L_12abb1f:
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abd17; }
    goto L_12abb2b;
L_12abb2b:
    x1_ = XLD((R(7)+0x3cull), 4);
    x2_ = XLD((R(6)+0x3cull), 4);
    x6_ = x1_;
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_12abba4; }
    goto L_12abb3d;
L_12abb3d:
    x3_ = x2_;
    x0_ = x7_;
    x_SUBSS(&x0_, x1_);
    x6_ = x2_;
    x2_ = XLD((R(7)+0x24ull), 4);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(7)+0x30ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0x28ull), 4));
    x_DIVSS(&x3_, x0_);
    x0_ = XLD((R(7)+0x2cull), 4);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(7)+0x24ull), x2_, 4);
    x_ADDSS(&x1_, XLD((R(7)+0x28ull), 4));
    XST((R(7)+0x3cull), x6_, 4);
    XST((R(7)+0x28ull), x1_, 4);
    x1_ = XLD((R(7)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0x34ull), 4));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(7)+0x34ull), 4));
    XST((R(7)+0x34ull), x1_, 4);
    goto L_12abc0b;
L_12abba4:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12abc0b; }
    goto L_12abba9;
L_12abba9:
    x3_ = x1_;
    x6_ = x1_;
    x_SUBSS(&x3_, x2_);
    x0_ = x7_;
    x_SUBSS(&x0_, x2_);
    x2_ = XLD((R(6)+0x2cull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0x24ull), 4));
    x_DIVSS(&x3_, x0_);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+0x28ull), 4));
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, XLD((R(6)+0x24ull), 4));
    x_MULSS(&x0_, x3_);
    XST((R(6)+0x24ull), x2_, 4);
    x1_ = XLD((R(6)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0x34ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x3cull), x6_, 4);
    x_MULSS(&x1_, x3_);
    XST((R(6)+0x28ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    goto L_12abc0b;
L_12abc0b:
    R(8) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (R(4)+0x20ull);
    R(11) = (uint32_t)(LD32((R(3)+0x74ull)));
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x38ull), 0x0ull);
    STS64((R(4)+0x50ull), R(10));
    STS64((R(4)+0x58ull), 0x0ull);
    R(2) = LD64((R(9)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x12abc3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LD64((R(15)+0x28ull));
    R(1) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x12abc4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(7)+0x1cull), 16);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x100ull);
    XSTS((R(4)+0x60ull), x2_, 16);
    x0_ = XLD((R(7)+0x2cull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x1cull), 16);
    XSTS((R(4)+0x84ull), x0_, 16);
    x1_ = XLD((R(6)+0x2cull), 16);
    x0_ = XLD((R(3)+0xc0ull), 4);
    XSTS((R(4)+0x94ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    x1_ = XLD((R(3)+0xc4ull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xa8ull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x12abcc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1290100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(4)+0x100ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = x7_;
    if (CC_NE(&F)) { goto L_12abce7; }
    goto L_12abcd2;
L_12abcd2:
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x1_, XLDS((R(4)+0x104ull), 4));
    x_ADDSS(&x1_, x6_);
    x_MINSS(&x1_, x7_);
    goto L_12abce7;
L_12abce7:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(3)+0x114ull), x1_, 4);
    goto L_12abcf6;
L_12abcf6:
    x0_ = XLD((R(5)+R(14)*4+0x238ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_12abd17; }
    goto L_12abd05;
L_12abd05:
    XST((R(5)+R(14)*4+0x238ull), x1_, 4);
    ST64((R(5)+R(14)*8+0x1b8ull), R(3));
    goto L_12abd17;
L_12abd17:
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12abd1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12aba72; }
    goto L_12abd21;
L_12abd21:
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xd0ull));
    R(7) = LDS64((R(4)+0x118ull));
    R(6) = LDS64((R(4)+0x110ull));
    R(3) = LDS64((R(4)+0x108ull));
    goto L_12abd51;
L_12abd51:
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_12abd60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_12abd60:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff758ull);
    { uint64_t a_ = R(4), b_ = 0x990ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x20ull), R(6));
    R(2) = (uint32_t)(0x200ull);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(13) = R(1);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    { uint64_t a_ = R(1), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    R(0) = LD64((R(13)+0x19330ull));
    STS64((R(4)+0x58ull), R(0));
    ST32((R(5)+0xffffffffffffff9cull), 0x40ull);
    ST64((R(5)+0xffffffffffffffa0ull), 0x20ull);
    ST64((R(5)+0xffffffffffffff90ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff98ull), 0x0ull);
    STS64((R(4)+0x50ull), R(1));
    STS64((R(4)+0x60ull), R(13));
    R(4) -= 8; STS64(R(4), 0x12abdf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)(0x100ull);
    STS64((R(4)+0x68ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12abe05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12abe16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x50ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x12abe2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x50ull));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x12abe45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x193ffull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = (uint32_t)(0x10ull);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    if (CC_E(&F)) { goto L_12ac110; }
    goto L_12abe5c;
L_12abe5c:
    R(1) = LD64((R(13)+0x19398ull));
    R(3) = 0x1ef7db0ull;
    R(2) = (uint32_t)(LD32((R(13)+0x193a8ull)));
    R(0) = (uint32_t)(LD32(0x20f34e0ull));
    ST64((R(5)+0x618ull), R(1));
    R(1) = (R(5)+0x470ull);
    ST64((R(5)+0x478ull), 0x0ull);
    ST32((R(5)+0x480ull), 0x0ull);
    ST64((R(5)+0x488ull), R(13));
    ST32((R(5)+0x490ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x470ull), R(3));
    ST32((R(5)+0x620ull), (uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x12abeb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_12ab7f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x193b8ull));
    R(2) = (uint32_t)(LD32((R(13)+0x193c8ull)));
    R(0) = (uint32_t)(LD32(0x20f34e0ull));
    ST64((R(5)+0x7d8ull), R(1));
    R(1) = (R(5)+0x630ull);
    ST64((R(5)+0x638ull), 0x0ull);
    ST32((R(5)+0x640ull), 0x0ull);
    ST64((R(5)+0x648ull), R(13));
    ST32((R(5)+0x650ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x630ull), R(3));
    ST32((R(5)+0x7e0ull), (uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x12abf0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_12ab7f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(13)+0x19370ull)));
    R(2) = 0x1ef7dc0ull;
    R(0) = LD64((R(13)+0x19360ull));
    R(8) = (uint32_t)(LD32(0x20f34e0ull));
    ST64((R(5)+0x2b0ull), R(2));
    ST64((R(5)+0x458ull), R(0));
    ST64((R(5)+0x2b8ull), 0x0ull);
    ST32((R(5)+0x2c0ull), 0x0ull);
    ST64((R(5)+0x2c8ull), R(13));
    ST32((R(5)+0x2d0ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x460ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ac06b; }
    goto L_12abf6a;
L_12abf6a:
    R(3) = LD64(0x21cc048ull);
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12abf84; }
    goto L_12abf7e;
L_12abf7e:
    R(8) = (uint32_t)((R(7)+0xfffffffffffffff1ull));
    goto L_12abfa7;
L_12abf84:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12abf8bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12abfa7;
L_12abfa7:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x2d8ull);
    R(4) -= 8; STS64(R(4), 0x12abfb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x2b8ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x2d4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12abff4; }
    goto L_12abfc9;
L_12abfc9:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12abfd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64(0x21cc048ull);
    ST64((R(5)+0x2b8ull), 0x0ull);
    ST32((R(5)+0x2c0ull), 0x0ull);
    goto L_12abff4;
L_12abff4:
    R(1) = LD64((R(3)+0x20ull));
    R(0) = 0x12ab6e0ull;
    ST64((R(5)+0xffffffffffffffb0ull), 0x0ull);
    R(8) = (R(5)+0x2b0ull);
    ST32((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x12ac057ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(7) = (uint32_t)(0x10ull);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x2b8ull), x0_, 16);
    goto L_12ac06b;
L_12ac06b:
    R(2) = LD64((R(5)+0x478ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac0a2; }
    goto L_12ac077;
L_12ac077:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12ac08dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x478ull), 0x0ull);
    ST32((R(5)+0x480ull), 0x0ull);
    goto L_12ac0a2;
L_12ac0a2:
    R(2) = LD64((R(5)+0x638ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac0d9; }
    goto L_12ac0ae;
L_12ac0ae:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12ac0c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x638ull), 0x0ull);
    ST32((R(5)+0x640ull), 0x0ull);
    goto L_12ac0d9;
L_12ac0d9:
    R(2) = LD64((R(5)+0x2b8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac110; }
    goto L_12ac0e5;
L_12ac0e5:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12ac0fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x2b8ull), 0x0ull);
    ST32((R(5)+0x2c0ull), 0x0ull);
    goto L_12ac110;
L_12ac110:
    x12_ = XLDS(0x1f6db88ull, 4);
    x13_ = XLDS(0x1f6db7cull, 4);
    XSTS((R(4)+0x930ull), x9_, 16);
    XSTS((R(4)+0x920ull), x10_, 16);
    XSTS((R(4)+0x910ull), x11_, 16);
    goto L_12ac13d;
L_12ac13d:
    R(12) = (uint32_t)(0xfffdull);
    goto L_12ac143;
L_12ac143:
    R(1) = (uint32_t)(LD32((R(13)+0x19370ull)));
    R(2) = 0x1ef7da0ull;
    R(0) = LD64((R(13)+0x19360ull));
    R(6) = 0x12aba00ull;
    R(8) = (uint32_t)(LD32(0x20f34f0ull));
    ST64((R(5)+0x20ull), R(2));
    ST64((R(5)+0x1c8ull), R(0));
    ST64((R(5)+0x28ull), 0x0ull);
    ST32((R(5)+0x30ull), 0x0ull);
    ST64((R(5)+0x38ull), R(13));
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x298ull), 0x0ull);
    ST32((R(5)+0x2a0ull), 0x3f800000ull);
    ST64((R(5)+0x1d8ull), 0x0ull);
    ST32((R(5)+0x258ull), 0x3f800000ull);
    ST64((R(5)+0x1e0ull), 0x0ull);
    ST32((R(5)+0x25cull), 0x3f800000ull);
    ST64((R(5)+0x1e8ull), 0x0ull);
    ST32((R(5)+0x260ull), 0x3f800000ull);
    ST64((R(5)+0x1f0ull), 0x0ull);
    ST32((R(5)+0x264ull), 0x3f800000ull);
    ST64((R(5)+0x1f8ull), 0x0ull);
    ST32((R(5)+0x268ull), 0x3f800000ull);
    ST64((R(5)+0x200ull), 0x0ull);
    ST32((R(5)+0x26cull), 0x3f800000ull);
    ST64((R(5)+0x208ull), 0x0ull);
    ST32((R(5)+0x270ull), 0x3f800000ull);
    ST64((R(5)+0x210ull), 0x0ull);
    ST32((R(5)+0x274ull), 0x3f800000ull);
    ST64((R(5)+0x218ull), 0x0ull);
    ST32((R(5)+0x278ull), 0x3f800000ull);
    ST64((R(5)+0x220ull), 0x0ull);
    ST32((R(5)+0x27cull), 0x3f800000ull);
    ST64((R(5)+0x228ull), 0x0ull);
    ST32((R(5)+0x280ull), 0x3f800000ull);
    ST64((R(5)+0x230ull), 0x0ull);
    ST32((R(5)+0x284ull), 0x3f800000ull);
    ST64((R(5)+0x238ull), 0x0ull);
    ST32((R(5)+0x288ull), 0x3f800000ull);
    ST64((R(5)+0x240ull), 0x0ull);
    ST32((R(5)+0x28cull), 0x3f800000ull);
    ST64((R(5)+0x248ull), 0x0ull);
    ST32((R(5)+0x290ull), 0x3f800000ull);
    ST64((R(5)+0x250ull), 0x0ull);
    ST32((R(5)+0x294ull), 0x3f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12ac409; }
    goto L_12ac2fb;
L_12ac2fb:
    R(3) = LD64(0x21cc048ull);
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac315; }
    goto L_12ac30f;
L_12ac30f:
    R(8) = (uint32_t)((R(9)+0x1ull));
    goto L_12ac339;
L_12ac315:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12ac31cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12ac339;
L_12ac339:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x12ac344ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x28ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac377; }
    goto L_12ac352;
L_12ac352:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12ac361ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64(0x21cc048ull);
    ST64((R(5)+0x28ull), 0x0ull);
    ST32((R(5)+0x30ull), 0x0ull);
    goto L_12ac377;
L_12ac377:
    R(1) = LD64((R(3)+0x20ull));
    R(0) = (R(5)+0x10ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(8) = (R(5)+0x20ull);
    STS32((R(4)+0x38ull), 0x1ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffc0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffc8ull), 0x0ull);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)), 0x0ull);
    ST64((R(5)+0xffffffffffffffb0ull), R(6));
    ST64((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x12ac3d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 16);
    XST((R(5)+0x28ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac409; }
    goto L_12ac3e1;
L_12ac3e1:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12ac3faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x28ull), 0x0ull);
    ST32((R(5)+0x30ull), 0x0ull);
    goto L_12ac409;
L_12ac409:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = x12_;
    XST((R(5)+0x2a0ull), x7_, 4);
    ST64((R(5)+0x298ull), R(3));
    { uint64_t a_ = LD32((R(5)+0x1d0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12acc4b; }
    goto L_12ac42a;
L_12ac42a:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x44ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12ac4ed; }
    goto L_12ac43a;
L_12ac43a:
    R(2) = (R(1)+0xfffffffffffffffdull);
    goto L_12ac440;
L_12ac440:
    x0_ = XLD((R(5)+R(0)*4+0x258ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12ac468; }
    goto L_12ac44e;
L_12ac44e:
    XST((R(5)+0x2a0ull), x0_, 4);
    x7_ = x0_;
    R(3) = LD64((R(5)+R(0)*8+0x1d8ull));
    ST64((R(5)+0x298ull), R(3));
    goto L_12ac468;
L_12ac468:
    x0_ = XLD((R(5)+R(0)*4+0x25cull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12ac490; }
    goto L_12ac476;
L_12ac476:
    XST((R(5)+0x2a0ull), x0_, 4);
    x7_ = x0_;
    R(3) = LD64((R(5)+R(0)*8+0x1e0ull));
    ST64((R(5)+0x298ull), R(3));
    goto L_12ac490;
L_12ac490:
    x0_ = XLD((R(5)+R(0)*4+0x260ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12ac4b8; }
    goto L_12ac49e;
L_12ac49e:
    XST((R(5)+0x2a0ull), x0_, 4);
    x7_ = x0_;
    R(3) = LD64((R(5)+R(0)*8+0x1e8ull));
    ST64((R(5)+0x298ull), R(3));
    goto L_12ac4b8;
L_12ac4b8:
    x0_ = XLD((R(5)+R(0)*4+0x264ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12ac4e0; }
    goto L_12ac4c6;
L_12ac4c6:
    XST((R(5)+0x2a0ull), x0_, 4);
    x7_ = x0_;
    R(3) = LD64((R(5)+R(0)*8+0x1f0ull));
    ST64((R(5)+0x298ull), R(3));
    goto L_12ac4e0;
L_12ac4e0:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12ac4e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12ac440; }
    goto L_12ac4ed;
L_12ac4ed:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12ac522; }
    goto L_12ac4f2;
L_12ac4f2:
    x0_ = XLD((R(5)+R(0)*4+0x258ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12ac51a; }
    goto L_12ac500;
L_12ac500:
    XST((R(5)+0x2a0ull), x0_, 4);
    x7_ = x0_;
    R(3) = LD64((R(5)+R(0)*8+0x1d8ull));
    ST64((R(5)+0x298ull), R(3));
    goto L_12ac51a;
L_12ac51a:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12ac520ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12ac4f2; }
    goto L_12ac522;
L_12ac522:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12acc4b; }
    goto L_12ac52b;
L_12ac52b:
    rt_ucomi(&F, x7_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_12acc4b; }
    goto L_12ac535;
L_12ac535:
    R(0) = LD64((R(3)+0x60ull));
    x5_ = x7_;
    x0_ = x12_;
    R(7) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(3)+0x68ull));
    x_SUBSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_SUBSS(&x5_, XLD((R(7)+0x3cull), 4));
    R(6) = LD64((R(0)+0x20ull));
    x1_ = XLD((R(7)+0x2cull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0x24ull), 4));
    x8_ = XLD((R(7)+0x1cull), 16);
    R(14) = (uint32_t)(LD32((R(7)+0x3cull)));
    x9_ = XLD((R(7)+0x2cull), 16);
    R(15) = (uint32_t)(LD32((R(6)+0x3cull)));
    x10_ = XLD((R(6)+0x1cull), 16);
    x11_ = XLD((R(6)+0x2cull), 16);
    x_DIVSS(&x5_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x28ull), 4));
    x2_ = x5_;
    x4_ = x5_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, XLD((R(7)+0x24ull), 4));
    XST((R(7)+0x24ull), x2_, 4);
    x1_ = XLD((R(7)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x4_, XLD((R(7)+0x28ull), 4));
    XST((R(7)+0x3cull), x7_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(7)+0x34ull), 4));
    XST((R(7)+0x34ull), x1_, 4);
    x0_ = XLD((R(7)+0x24ull), 8);
    x6_ = XLD((R(7)+0x34ull), 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    XST((R(7)+0x38ull), x6_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_UNPCKLPD(&x0_, x0_);
    XST((R(7)+0x24ull), x0_, 16);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ac5efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ac5fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x18ull), x0_, 4);
    x5_ = XLD((R(7)+0x14ull), 4);
    x2_ = XLD((R(7)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(7)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(7)+0x2cull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x4_);
    x_ADDSS(&x5_, x3_);
    XST((R(7)+0xcull), x1_, 4);
    x_SUBSS(&x0_, x5_);
    x5_ = x7_;
    XST((R(7)+0x10ull), x0_, 4);
    x0_ = x12_;
    x_SUBSS(&x0_, XLD((R(6)+0x3cull), 4));
    x_SUBSS(&x5_, XLD((R(6)+0x3cull), 4));
    x1_ = XLD((R(6)+0x2cull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0x24ull), 4));
    x_DIVSS(&x5_, x0_);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+0x28ull), 4));
    x2_ = x5_;
    x4_ = x5_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x2_, 4);
    x1_ = XLD((R(6)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0x34ull), 4));
    x_ADDSS(&x4_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x3cull), x7_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    x0_ = XLD((R(6)+0x24ull), 8);
    x6_ = XLD((R(6)+0x34ull), 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    XST((R(6)+0x38ull), x6_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_UNPCKLPD(&x0_, x0_);
    XST((R(6)+0x24ull), x0_, 16);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ac6d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(6)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ac6e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(6)+0x18ull), x0_, 4);
    R(1) = R(3);
    x5_ = XLD((R(6)+0x14ull), 4);
    x2_ = XLD((R(6)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(6)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(6)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(6)+0xcull), x1_, 4);
    XST((R(6)+0x10ull), x0_, 4);
    R(2) = LD64((R(13)+0x19330ull));
    R(4) -= 8; STS64(R(4), 0x12ac742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_129d4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0xffffffdfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x110ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x110ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12acb47; }
    goto L_12ac75a;
L_12ac75a:
    R(1) = (uint32_t)(LD16((R(7)+0x4ull)));
    ST32((R(7)+0xb4ull), 0x0ull);
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac777; }
    goto L_12ac76d;
L_12ac76d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0x4ull), (uint64_t)(uint16_t)R(1));
    goto L_12ac797;
L_12ac777:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(7)+0x48ull), 0x0ull);
    ST16((R(7)+0x4ull), (uint64_t)(uint16_t)R(1));
    ST64((R(7)+0x40ull), 0x0ull);
    ST64((R(7)+0x50ull), 0x0ull);
    goto L_12ac797;
L_12ac797:
    R(1) = (uint32_t)(LD16((R(6)+0x4ull)));
    ST32((R(6)+0xb4ull), 0x0ull);
    { uint64_t a_ = LD32((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac7b4; }
    goto L_12ac7aa;
L_12ac7aa:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(6)+0x4ull), (uint64_t)(uint16_t)R(1));
    goto L_12ac7d4;
L_12ac7b4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(6)+0x48ull), 0x0ull);
    ST16((R(6)+0x4ull), (uint64_t)(uint16_t)R(1));
    ST64((R(6)+0x40ull), 0x0ull);
    ST64((R(6)+0x50ull), 0x0ull);
    goto L_12ac7d4;
L_12ac7d4:
    ST64((R(5)+0xffffffffffffff90ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff98ull), 0x0ull);
    ST32((R(7)+0x8ull), 0x0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(0) = LDS64((R(4)+0x68ull));
    ST64((R(5)+0xffffffffffffffd0ull), R(7));
    ST64((R(5)+0xffffffffffffffd8ull), R(6));
    ST64((R(0)+R(1)*8), R(7));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(0) = LDS64((R(4)+0x68ull));
    ST64((R(0)+R(1)*8), R(6));
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff90ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff90ull), r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    R(0) = LDS64((R(4)+0x70ull));
    ST64((R(0)+R(1)*8), R(3));
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff98ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff98ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(5)+0x8c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = LD16((R(7)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x4ull), r_);
    }
    { uint64_t a_ = LD16((R(6)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x4ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x8b0ull), (uint64_t)(uint32_t)R(0));
    goto L_12ac850;
L_12ac850:
    R(15) = LD64((R(5)+R(12)*8+0xffffffffffffffd0ull));
    { uint64_t a_ = LD32((R(15))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac9ed; }
    goto L_12ac85f;
L_12ac85f:
    R(6) = LD64((R(15)+0x88ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac9ed; }
    goto L_12ac86f;
L_12ac86f:
    goto L_12ac870;
L_12ac870:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff90ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac9ed; }
    goto L_12ac87c;
L_12ac87c:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff98ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac9ed; }
    goto L_12ac888;
L_12ac888:
    R(7) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD8((R(7)+0x8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac9e0; }
    goto L_12ac896;
L_12ac896:
    R(3) = LD64((R(6)));
    { uint64_t a_ = LD32((R(3))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac8b9; }
    goto L_12ac89e;
L_12ac89e:
    R(0) = (uint32_t)(LD8((R(15)+0x4ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac8b9; }
    goto L_12ac8aa;
L_12ac8aa:
    R(0) = (uint32_t)(LD8((R(3)+0x4ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ac9e0; }
    goto L_12ac8b9;
L_12ac8b9:
    R(0) = LD64((R(7)+0x60ull));
    { uint64_t a_ = LD8((R(0)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac9e0; }
    goto L_12ac8c7;
L_12ac8c7:
    R(0) = LD64((R(7)+0x68ull));
    { uint64_t a_ = LD8((R(0)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac9e0; }
    goto L_12ac8d5;
L_12ac8d5:
    { uint64_t a_ = LD8((R(3)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x6_ = XLD((R(3)+0x1cull), 16);
    R(14) = (uint32_t)(LD32((R(3)+0x3cull)));
    x8_ = XLD((R(3)+0x2cull), 16);
    if (CC_NE(&F)) { goto L_12ac8f3; }
    goto L_12ac8e8;
L_12ac8e8:
    x1_ = x7_;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12ac8f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1294710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12ac8f3;
L_12ac8f3:
    R(2) = LD64((R(13)+0x19330ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12ac902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_129d4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac985; }
    goto L_12ac90e;
L_12ac90e:
    XST((R(3)+0x1cull), x6_, 16);
    XST((R(3)+0x2cull), x8_, 16);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(14));
    x6_ = XLD((R(3)+0x38ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ac928ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ac935ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    goto L_12ac9e0;
L_12ac985:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12ac98bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12ac90e; }
    goto L_12ac98d;
L_12ac98d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    R(0) = LDS64((R(4)+0x70ull));
    ST64((R(0)+R(1)*8), R(7));
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff98ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff98ull), r_);
    }
    R(0) = (uint32_t)(LD16((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ac9e0; }
    goto L_12ac9ab;
L_12ac9ab:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = LD32((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(0));
    if (CC_E(&F)) { goto L_12ac9ca; }
    goto L_12ac9b8;
L_12ac9b8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(3)+0xb4ull), 0x0ull);
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(0));
    goto L_12ac9ca;
L_12ac9ca:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(0) = LDS64((R(4)+0x68ull));
    ST64((R(0)+R(1)*8), R(3));
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff90ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff90ull), r_);
    }
    goto L_12ac9e0;
L_12ac9e0:
    R(6) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12ac9e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12ac870; }
    goto L_12ac9ed;
L_12ac9ed:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12ac9f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12ac850; }
    goto L_12ac9fa;
L_12ac9fa:
    R(3) = LD64((R(5)+0x8b8ull));
    x1_ = x12_;
    x_SUBSS(&x1_, x7_);
    ST32((R(5)+0xffffffffffffffe8ull), 0x3f800000ull);
    x0_ = x12_;
    ST32((R(5)+0xfffffffffffffff0ull), 0x14ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0xfffffffffffffff4ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_DIVSS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff98ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aca78; }
    goto L_12aca40;
L_12aca40:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12aca43;
L_12aca43:
    R(0) = LDS64((R(4)+0x70ull));
    R(9) = (R(9)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = LD64((R(9)+R(0)+0xfffffffffffffff8ull));
    R(0) = LD64((R(8)+0x68ull));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(8)+0x60ull));
    R(2) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x7cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(5)+0xffffffffffffff98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12aca76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12aca43; }
    goto L_12aca78;
L_12aca78:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff94ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12acad2; }
    goto L_12aca81;
L_12aca81:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12aca84;
L_12aca84:
    R(0) = LDS64((R(4)+0x78ull));
    R(10) = (R(10)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = LD64((R(10)+R(0)+0xfffffffffffffff8ull));
    R(2) = LD64((R(9)+0x60ull));
    R(8) = LD64((R(9)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(9)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x74ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(2)+0x98ull), 8);
    XST((R(9)+0x78ull), x0_, 8);
    x1_ = XLD((R(8)+0x98ull), 8);
    XST((R(9)+0x80ull), x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(5)+0xffffffffffffff94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12acad0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12aca84; }
    goto L_12acad2;
L_12acad2:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff90ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12acafe; }
    goto L_12acadb;
L_12acadb:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12acae0;
L_12acae0:
    R(0) = LDS64((R(4)+0x68ull));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = LD64((R(2)+R(0)+0xfffffffffffffff8ull));
    ST32((R(1)+0x8ull), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12acafcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12acae0; }
    goto L_12acafe;
L_12acafe:
    R(9) = (uint32_t)(LD32((R(5)+0x8b0ull)));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(8) = (uint32_t)(LD32((R(5)+0x8c0ull)));
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x12acb1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1296bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x50ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x12acb27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_12b14d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x12acb2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_12b27a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x193feull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12acc41; }
    goto L_12acb3d;
L_12acb3d:
    R(7) = (uint32_t)(0x10ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12acb42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12ac13d;
L_12acb47:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    XST((R(7)+0x1cull), x8_, 16);
    XST((R(7)+0x2cull), x9_, 16);
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(14));
    XST((R(6)+0x1cull), x10_, 16);
    XST((R(6)+0x2cull), x11_, 16);
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(15));
    x6_ = XLD((R(7)+0x38ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12acb74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12acb81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(7)+0x18ull), x0_, 4);
    x5_ = XLD((R(7)+0x14ull), 4);
    x2_ = XLD((R(7)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(7)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(7)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(7)+0xcull), x1_, 4);
    XST((R(7)+0x10ull), x0_, 4);
    x6_ = XLD((R(6)+0x38ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12acbdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(6)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12acbe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(6)+0x18ull), x0_, 4);
    R(7) = (uint32_t)(0x10ull);
    x5_ = XLD((R(6)+0x14ull), 4);
    x2_ = XLD((R(6)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(6)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(6)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(6)+0xcull), x1_, 4);
    XST((R(6)+0x10ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x12acc3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_12ac143;
L_12acc41:
    ST8((R(13)+0x193ffull), 0x0ull);
    goto L_12acc56;
L_12acc4b:
    R(0) = LD64((R(5)+0x38ull));
    ST8((R(0)+0x193ffull), 0x1ull);
    goto L_12acc56;
L_12acc56:
    R(7) = LDS64((R(4)+0x50ull));
    x13_ = XLDS((R(4)+0x8f0ull), 16);
    x12_ = XLDS((R(4)+0x900ull), 16);
    x11_ = XLDS((R(4)+0x910ull), 16);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    x10_ = XLDS((R(4)+0x920ull), 16);
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS((R(4)+0x930ull), 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x940ull), 16);
    x7_ = XLDS((R(4)+0x950ull), 16);
    x6_ = XLDS((R(4)+0x960ull), 16);
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0x970ull));
    R(14) = LDS64((R(4)+0x978ull));
    R(13) = LDS64((R(4)+0x980ull));
    R(12) = LDS64((R(4)+0x988ull));
    R(6) = LDS64((R(4)+0x9c8ull));
    if (CC_E(&F)) { goto L_12accf9; }
    goto L_12acce1;
L_12acce1:
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12accf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12acd03;
L_12accf9:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_12acd03;
L_12acd03:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12acd48; }
    goto L_12acd30;
L_12acd30:
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12acd46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12acd52;
L_12acd48:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_12acd52;
L_12acd52:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12acd98; }
    goto L_12acd7f;
L_12acd7f:
    R(2) = LDS64((R(4)+0x78ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12acd96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12acda2;
L_12acd98:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_12acda2;
L_12acda2:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12acde8; }
    goto L_12acdcf;
L_12acdcf:
    R(2) = LDS64((R(4)+0x70ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12acde6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12acdf2;
L_12acde8:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_12acdf2;
L_12acdf2:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x19210ull)));
    { uint64_t a_ = R(3), b_ = 0x1900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ace38; }
    goto L_12ace1f;
L_12ace1f:
    R(2) = LDS64((R(4)+0x68ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12ace36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12ace42;
L_12ace38:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19000ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19000ull), r_);
    }
    goto L_12ace42;
L_12ace42:
    R(0) = (uint32_t)(LD32((R(7)+R(3)*8+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x19004ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x19004ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x19210ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x19210ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x990ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_12ace60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_12ace60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)), x11_, 16);
    R(2) = (R(0)+R(0)*2);
    R(8) = LD64((R(1)+R(2)*8));
    R(11) = LD64((R(1)+R(2)*8+0x8ull));
    R(2) = LD64((R(1)+0x1b0ull));
    R(1) = (R(8)+R(8)*2);
    R(0) = LD64((R(2)+0x10ull));
    x6_ = XLD((R(2)+0x28ull), 4);
    R(3) = LD64((R(2)));
    R(9) = (R(0)+R(8)*8);
    R(0) = LD64((R(2)+0x40ull));
    R(7) = (R(0)+R(1)*4);
    R(0) = LD64((R(2)+0x48ull));
    R(6) = (R(0)+R(1)*4);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12ad32f; }
    goto L_12acee3;
L_12acee3:
    R(10) = (R(11)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(8) = (R(7)+0x1cull);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(2) = (R(6)+0x1cull);
    R(0) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(5) = (R(10)*4);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_12acf10;
L_12acf10:
    R(1) = LD64((R(9)));
    x0_ = XLD((R(1)+0x2cull), 8);
    x8_ = XLD((R(1)+0x2cull), 4);
    x10_ = XLD((R(1)+0x30ull), 4);
    x11_ = XLD((R(1)+0x38ull), 4);
    x4_ = XLD((R(1)+0x40ull), 4);
    x5_ = XLD((R(1)+0x44ull), 4);
    x7_ = XLD((R(1)+0x48ull), 4);
    XST((R(1)+0x24ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12acfe1; }
    goto L_12acf4d;
L_12acf4d:
    x1_ = XLD((R(1)+0x94ull), 4);
    x3_ = XLD((R(1)+0xb0ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(1)+0x50ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x4cull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xa8ull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xa4ull), 4));
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x54ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xacull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x5_, x0_);
    x0_ = x9_;
    x7_ = x2_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12acfe1;
L_12acfe1:
    XST((R(8)+0xffffffffffffffe4ull), x8_, 4);
    XST((R(8)+0xffffffffffffffe8ull), x10_, 4);
    XST((R(8)+0xffffffffffffffecull), x11_, 4);
    x_MULSS(&x4_, XLD((R(1)+0x98ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x9cull), 4));
    XST((R(2)+0xffffffffffffffe4ull), x4_, 4);
    XST((R(2)+0xffffffffffffffecull), x7_, 4);
    XST((R(2)+0xffffffffffffffe8ull), x5_, 4);
    R(1) = LD64((R(9)+0x8ull));
    x0_ = XLD((R(1)+0x2cull), 8);
    x8_ = XLD((R(1)+0x2cull), 4);
    x10_ = XLD((R(1)+0x30ull), 4);
    x11_ = XLD((R(1)+0x38ull), 4);
    x4_ = XLD((R(1)+0x40ull), 4);
    x5_ = XLD((R(1)+0x44ull), 4);
    x7_ = XLD((R(1)+0x48ull), 4);
    XST((R(1)+0x24ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ad0e4; }
    goto L_12ad050;
L_12ad050:
    x1_ = XLD((R(1)+0x94ull), 4);
    x3_ = XLD((R(1)+0xb0ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(1)+0x50ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x4cull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xa8ull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xa4ull), 4));
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x54ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xacull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x5_, x0_);
    x0_ = x9_;
    x7_ = x2_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12ad0e4;
L_12ad0e4:
    XST((R(8)+0xfffffffffffffff0ull), x8_, 4);
    XST((R(8)+0xfffffffffffffff4ull), x10_, 4);
    XST((R(8)+0xfffffffffffffff8ull), x11_, 4);
    x_MULSS(&x4_, XLD((R(1)+0x98ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x9cull), 4));
    XST((R(2)+0xfffffffffffffff0ull), x4_, 4);
    XST((R(2)+0xfffffffffffffff8ull), x7_, 4);
    XST((R(2)+0xfffffffffffffff4ull), x5_, 4);
    R(1) = LD64((R(9)+0x10ull));
    x0_ = XLD((R(1)+0x2cull), 8);
    x8_ = XLD((R(1)+0x2cull), 4);
    x10_ = XLD((R(1)+0x30ull), 4);
    x11_ = XLD((R(1)+0x38ull), 4);
    x4_ = XLD((R(1)+0x40ull), 4);
    x5_ = XLD((R(1)+0x44ull), 4);
    x7_ = XLD((R(1)+0x48ull), 4);
    XST((R(1)+0x24ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ad1e7; }
    goto L_12ad153;
L_12ad153:
    x1_ = XLD((R(1)+0x94ull), 4);
    x3_ = XLD((R(1)+0xb0ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(1)+0x50ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x4cull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xa8ull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xa4ull), 4));
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x54ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xacull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x5_, x0_);
    x0_ = x9_;
    x7_ = x2_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12ad1e7;
L_12ad1e7:
    XST((R(8)+0xfffffffffffffffcull), x8_, 4);
    XST((R(8)), x10_, 4);
    XST((R(8)+0x4ull), x11_, 4);
    x_MULSS(&x4_, XLD((R(1)+0x98ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x9cull), 4));
    XST((R(2)+0xfffffffffffffffcull), x4_, 4);
    XST((R(2)+0x4ull), x7_, 4);
    XST((R(2)), x5_, 4);
    R(1) = LD64((R(9)+0x18ull));
    x0_ = XLD((R(1)+0x2cull), 8);
    x8_ = XLD((R(1)+0x2cull), 4);
    x10_ = XLD((R(1)+0x30ull), 4);
    x11_ = XLD((R(1)+0x38ull), 4);
    x4_ = XLD((R(1)+0x40ull), 4);
    x5_ = XLD((R(1)+0x44ull), 4);
    x7_ = XLD((R(1)+0x48ull), 4);
    XST((R(1)+0x24ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ad2e8; }
    goto L_12ad254;
L_12ad254:
    x1_ = XLD((R(1)+0x94ull), 4);
    x3_ = XLD((R(1)+0xb0ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(1)+0x50ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x4cull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xa8ull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xa4ull), 4));
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x54ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0xacull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x5_, x0_);
    x0_ = x9_;
    x7_ = x2_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12ad2e8;
L_12ad2e8:
    XST((R(8)+0x8ull), x8_, 4);
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(8)+0xcull), x10_, 4);
    XST((R(8)+0x10ull), x11_, 4);
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x4_, XLD((R(1)+0x98ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x9cull), 4));
    XST((R(2)+0x8ull), x4_, 4);
    XST((R(2)+0x10ull), x7_, 4);
    XST((R(2)+0xcull), x5_, 4);
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x12ad329ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_12acf10; }
    goto L_12ad32f;
L_12ad32f:
    { uint64_t a_ = R(5), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12ad45b; }
    goto L_12ad338;
L_12ad338:
    R(1) = (R(7)+0x4ull);
    { uint64_t a_ = R(11), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = (R(6)+0x8ull);
    goto L_12ad343;
L_12ad343:
    R(0) = LD64((R(9)));
    { uint64_t a_ = LD32((R(0))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x7_ = XLD((R(0)+0x38ull), 4);
    x0_ = XLD((R(0)+0x2cull), 8);
    x10_ = XLD((R(0)+0x2cull), 4);
    x11_ = XLD((R(0)+0x30ull), 4);
    x4_ = XLD((R(0)+0x40ull), 4);
    x5_ = XLD((R(0)+0x44ull), 4);
    x8_ = XLD((R(0)+0x48ull), 4);
    XST((R(0)+0x34ull), x7_, 4);
    XST((R(0)+0x24ull), x0_, 8);
    if (CC_NE(&F)) { goto L_12ad416; }
    goto L_12ad37f;
L_12ad37f:
    x1_ = XLD((R(0)+0x94ull), 4);
    x3_ = XLD((R(0)+0xb0ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(0)+0x50ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(0)+0x4cull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(0)+0xa8ull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0xa4ull), 4));
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x2_, XLD((R(0)+0x54ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(0)+0xacull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x5_, x0_);
    x0_ = x9_;
    x8_ = x2_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x8_, x0_);
    goto L_12ad416;
L_12ad416:
    XST((R(1)+0xfffffffffffffffcull), x10_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(1)), x11_, 4);
    XST((R(1)+0x4ull), x7_, 4);
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x4_, XLD((R(0)+0x98ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x9cull), 4));
    XST((R(2)+0xfffffffffffffff8ull), x4_, 4);
    XST((R(2)), x8_, 4);
    XST((R(2)+0xfffffffffffffffcull), x5_, 4);
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x12ad455ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_12ad343; }
    goto L_12ad45b;
L_12ad45b:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_12ad490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_12ad490:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(8) = LD64((R(1)+R(2)*8));
    R(5) = LD64((R(1)+R(2)*8+0x8ull));
    R(2) = LD64((R(1)+0x1b0ull));
    R(1) = (R(8)+R(8)*2);
    R(0) = LD64((R(2)+0x10ull));
    R(7) = (R(0)+R(8)*8);
    R(0) = LD64((R(2)+0x40ull));
    R(14) = (R(0)+R(1)*4);
    R(0) = LD64((R(2)+0x48ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ad5b7; }
    goto L_12ad4df;
L_12ad4df:
    STS64((R(4)+0x40ull), R(3));
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x48ull), R(6));
    R(6) = (R(2)+0x8ull);
    XSTS((R(4)+0x20ull), x6_, 16);
    goto L_12ad500;
L_12ad500:
    R(3) = LD64((R(7)));
    R(7) = (R(7)+0x8ull);
    { uint64_t a_ = LD32((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ad59a; }
    goto L_12ad510;
L_12ad510:
    x0_ = XLD((R(14)+R(6)+0xfffffffffffffff8ull), 8);
    XST((R(3)+0x2cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(14)+R(6))));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0xfffffffffffffff8ull), 8);
    x6_ = XLD((R(3)+0x38ull), 4);
    XST((R(3)+0x40ull), x0_, 8);
    x0_ = x6_;
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x12ad53full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ad54cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    goto L_12ad59a;
L_12ad59a:
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x12ad5a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_12ad500; }
    goto L_12ad5a8;
L_12ad5a8:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_12ad5b7;
L_12ad5b7:
    R(5) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_12ad5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12ad5d0:
    R(11) = R(4);
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    STS64((R(4)+0x58ull), R(0));
    ST8((R(0)+0x8ull), 0x0ull);
    R(1) = (R(0)+0x28ull);
    R(14) = (uint32_t)(LD32((R(0)+0x38ull)));
    STS64((R(4)+0x70ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12addf9; }
    goto L_12ad5ff;
L_12ad5ff:
    ST64((R(11)+0xfffffffffffffff0ull), R(3));
    ST64((R(11)+0xffffffffffffffe8ull), R(5));
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    ST64((R(11)+0xffffffffffffffd0ull), R(12));
    ST64((R(11)+0xffffffffffffffc8ull), R(13));
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    goto L_12ad670;
L_12ad670:
    R(1) = LD64((R(0)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = LD64((R(0)+0x40ull));
    x0_ = x13_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x70ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12adcf4; }
    goto L_12ad697;
L_12ad697:
    goto L_12ad6a0;
L_12ad6a0:
    R(3) = R(1);
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x68ull), R(0));
    { uint64_t a_ = R(1), b_ = 0x6cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x20ull)));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x68ull)));
    x10_ = XLD((R(3)+0x44ull), 4);
    x11_ = XLD((R(3)+0x48ull), 4);
    R(13) = (uint32_t)(LD8((R(3)+0x39ull)));
    R(5) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x24ull)));
    x14_ = XLD((R(6)+R(5)*4), 4);
    x12_ = XLD((R(6)+R(5)*4+0x4ull), 4);
    x8_ = XLD((R(6)+R(5)*4+0x8ull), 4);
    XSTS((R(4)+0x34ull), x10_, 4);
    R(14) = (R(0)+R(0)*2);
    x15_ = XLD((R(6)+R(14)*4), 4);
    x9_ = XLD((R(6)+R(14)*4+0x4ull), 4);
    x6_ = XLD((R(6)+R(14)*4+0x8ull), 4);
    XSTS((R(4)+0x28ull), x15_, 4);
    XSTS((R(4)+0x180ull), x9_, 4);
    XSTS((R(4)+0x188ull), x6_, 4);
    XSTS((R(4)+0x38ull), x11_, 4);
    XSTS((R(4)+0x24ull), x14_, 4);
    XSTS((R(4)+0x170ull), x12_, 4);
    XSTS((R(4)+0x178ull), x8_, 4);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12adcb3; }
    goto L_12ad74f;
L_12ad74f:
    x0_ = XLD((R(3)+0x40ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x3cull), 4));
    R(12) = (uint32_t)(LD32((R(3)+0x5cull)));
    XSTS((R(4)+0x30ull), x0_, 4);
    goto L_12ad763;
L_12ad763:
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x12ad76cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x12ad778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ad784ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12ad790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x180ull), 4);
    x13_ = x0_;
    x9_ = x14_;
    x14_ = XLDS((R(4)+0x170ull), 4);
    x3_ = x10_;
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x2_ = x11_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(3)+0x4cull), 4);
    x_SUBSS(&x9_, x3_);
    x3_ = x1_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x14_, x2_);
    x2_ = XLD((R(3)+0x50ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x15_, x3_);
    x_SUBSS(&x4_, x1_);
    XSTS((R(4)+0x2cull), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ad9e3; }
    goto L_12ad829;
L_12ad829:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_12ad929; }
    goto L_12ad832;
L_12ad832:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12ad904; }
    goto L_12ad83b;
L_12ad83b:
    x11_ = XLD((R(3)+R(7)*8), 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x5_ = x12_;
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x10_ = x11_;
    x1_ = XLD((R(3)+R(7)*8+0x4ull), 4);
    x6_ = x13_;
    x_MULSS(&x6_, XLD((R(3)+0x10ull), 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x10_, x8_);
    x0_ = x13_;
    x_MULSS(&x11_, x7_);
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x13_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x12_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x12_, x13_);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x3_, x15_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x12_, x4_);
    x4_ = x6_;
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x11_, x14_);
    x0_ = x10_;
    x_SUBSS(&x0_, x3_);
    x1_ = x11_;
    x_SUBSS(&x1_, x12_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x1_);
    goto L_12adab1;
L_12ad904:
    x4_ = XLDS((R(4)+0x50ull), 4);
    x11_ = XLDS((R(4)+0x4cull), 4);
    x10_ = XLDS((R(4)+0x48ull), 4);
    x5_ = XLDS((R(4)+0x44ull), 4);
    x6_ = XLDS((R(4)+0x40ull), 4);
    goto L_12adabf;
L_12ad929:
    x1_ = XLD((R(3)+R(7)*8), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x5_ = x7_;
    x11_ = XLD((R(3)+R(7)*8+0x4ull), 4);
    x10_ = x1_;
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x4_ = x8_;
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x10_, x13_);
    x0_ = x8_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x1cull), 4));
    x6_ = x4_;
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x7_, x8_);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x7_, x14_);
    x_ADDSS(&x10_, x15_);
    x_ADDSS(&x11_, XLDS((R(4)+0x2cull), 4));
    x0_ = x10_;
    x_SUBSS(&x0_, x3_);
    x1_ = x11_;
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    goto L_12adab1;
L_12ad9e3:
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = (R(4)+0x40ull);
    x0_ = x7_;
    x11_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x10_ = x8_;
    x_MULSS(&x8_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x10_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x11_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x10_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x11_, x8_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x10_, x9_);
    x9_ = XLD((R(3)), 4);
    x7_ = x9_;
    x_MULSS(&x9_, x12_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x11_, x14_);
    x_ADDSS(&x9_, x1_);
    x_SUBSS(&x7_, x0_);
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x7_, x15_);
    x6_ = x9_;
    x_SUBSS(&x6_, x11_);
    x8_ = x7_;
    x_SUBSS(&x8_, x10_);
    XSTS((R(4)+0x44ull), x6_, 4);
    XSTS((R(4)+0x40ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x12ada7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x10_, x7_);
    x4_ = x5_;
    x_ADDSS(&x11_, x9_);
    x_MULSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x10_, XLDS(0x1f6da9cull, 4));
    x0_ = x6_;
    x_MULSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x8_);
    goto L_12adab1;
L_12adab1:
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x4_, XLD((R(3)+0x60ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x64ull), 4));
    goto L_12adabf;
L_12adabf:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x3_ = x10_;
    x14_ = XLDS((R(4)+0x24ull), 4);
    x_MINSS(&x0_, x4_);
    x12_ = XLDS((R(4)+0x170ull), 4);
    x_SUBSS(&x3_, x14_);
    x15_ = XLDS((R(4)+0x28ull), 4);
    x8_ = x11_;
    x9_ = XLDS((R(4)+0x180ull), 4);
    x_SUBSS(&x8_, x12_);
    x2_ = x5_;
    x_SUBSS(&x10_, x15_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_SUBSS(&x11_, x9_);
    x0_ = x6_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x8_);
    x1_ = x5_;
    x_MULSS(&x1_, x10_);
    x_XORPS(&x13_, x13_);
    x_SUBSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    x7_ = x2_;
    x_MULSS(&x7_, XLD((R(3)+0x54ull), 4));
    x_MULSS(&x7_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(3)+0x58ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x7_, x0_);
    rt_ucomi(&F, x7_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12adb95; }
    goto L_12adb60;
L_12adb60:
    x_ADDSS(&x4_, XLDS(0x1f6d944ull, 4));
    x0_ = XLD(0x20cf6c8ull, 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x4_, XLD(0x20cf6ccull, 4));
    x_MINSS(&x4_, x13_);
    x_MAXSS(&x0_, x4_);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x0_, x7_);
    goto L_12adb98;
L_12adb95:
    x_XORPS(&x0_, x0_);
    goto L_12adb98;
L_12adb98:
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    if (CC_E(&F)) { goto L_12adc11; }
    goto L_12adba6;
L_12adba6:
    x1_ = XLD((R(3)+0x28ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x3cull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(3)+0x3cull), 4));
    x_MULSS(&x8_, x6_);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x2cull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x14_, x1_);
    x_SUBSS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x178ull), 4);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x24ull), x14_, 4);
    x_MULSS(&x3_, XLD((R(3)+0x54ull), 4));
    XSTS((R(4)+0x170ull), x12_, 4);
    x_SUBSS(&x8_, x3_);
    XSTS((R(4)+0x178ull), x8_, 4);
    goto L_12adc1b;
L_12adc11:
    x8_ = XLDS((R(4)+0x178ull), 4);
    goto L_12adc1b;
L_12adc1b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12adc8b; }
    goto L_12adc20;
L_12adc20:
    x1_ = XLD((R(3)+0x30ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x40ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(3)+0x40ull), 4));
    x_MULSS(&x11_, x6_);
    x6_ = XLDS((R(4)+0x188ull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x34ull), 4);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x15_, x1_);
    x_SUBSS(&x10_, x11_);
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0x28ull), x15_, 4);
    x_MULSS(&x10_, XLD((R(3)+0x58ull), 4));
    XSTS((R(4)+0x180ull), x9_, 4);
    x_ADDSS(&x6_, x10_);
    XSTS((R(4)+0x188ull), x6_, 4);
    goto L_12adc94;
L_12adc8b:
    x6_ = XLDS((R(4)+0x188ull), 4);
    goto L_12adc94;
L_12adc94:
    x10_ = XLDS((R(4)+0x34ull), 4);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x11_ = XLDS((R(4)+0x38ull), 4);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12adca8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12ad763; }
    goto L_12adcae;
L_12adcae:
    R(1) = LDS64((R(4)+0x60ull));
    goto L_12adcb3;
L_12adcb3:
    R(0) = LDS64((R(4)+0x68ull));
    XST((R(6)+R(5)*4), x14_, 4);
    XST((R(6)+R(5)*4+0x4ull), x12_, 4);
    XST((R(6)+R(5)*4+0x8ull), x8_, 4);
    XST((R(6)+R(14)*4), x15_, 4);
    XST((R(6)+R(14)*4+0x4ull), x9_, 4);
    XST((R(6)+R(14)*4+0x8ull), x6_, 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12adce3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12ad6a0; }
    goto L_12adce9;
L_12adce9:
    x0_ = XLDS((R(4)+0x20ull), 4);
    R(14) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_12adcf4;
L_12adcf4:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e178ull, 4)).f[0]);
    R(0) = LDS64((R(4)+0x58ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(7) = (uint32_t)(LD32((R(0)+0x6cull)));
    R(6) = LD64((R(0)+0x20ull));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    STS8((R(4)+0x170ull), (uint64_t)(uint8_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12add51; }
    goto L_12add19;
L_12add19:
    R(5) = LDS64((R(4)+0x70ull));
    goto L_12add20;
L_12add20:
    R(1) = LD64((R(6)));
    R(6) = (R(6)+0x8ull);
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x12add32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12add3e; }
    goto L_12add36;
L_12add36:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12add3e; }
    goto L_12add3a;
L_12add3a:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12add40;
L_12add3e:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12add40;
L_12add40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12add42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12add20; }
    goto L_12add44;
L_12add44:
    R(5) = (uint32_t)(LDS8((R(4)+0x170ull)));
    R(0) = LDS64((R(4)+0x58ull));
    goto L_12add51;
L_12add51:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12add5a; }
    goto L_12add56;
L_12add56:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12add65; }
    goto L_12add5a;
L_12add5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12add5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12ad670; }
    goto L_12add63;
L_12add63:
    goto L_12add69;
L_12add65:
    ST8((R(0)+0x8ull), 0x1ull);
    goto L_12add69;
L_12add69:
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(15) = LDS64((R(4)+0x128ull));
    R(13) = LDS64((R(4)+0x130ull));
    R(12) = LDS64((R(4)+0x138ull));
    R(7) = LDS64((R(4)+0x140ull));
    R(6) = LDS64((R(4)+0x148ull));
    R(5) = LDS64((R(4)+0x150ull));
    R(3) = LDS64((R(4)+0x158ull));
    x15_ = XLDS((R(4)+0x80ull), 16);
    goto L_12addf9;
L_12addf9:
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12ade10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12ade10:
    R(0) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x28ull));
    R(12) = (uint32_t)(LD32((R(15)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aee8e; }
    goto L_12ade31;
L_12ade31:
    ST64((R(0)+0xffffffffffffffe0ull), R(3));
    ST64((R(0)+0xffffffffffffffd8ull), R(5));
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    ST64((R(0)+0xffffffffffffffc8ull), R(7));
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    goto L_12ade90;
L_12ade90:
    R(3) = (uint32_t)(LD32((R(15)+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(7) = LD64((R(15)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12adeb7; }
    goto L_12ade9f;
L_12ade9f:
    goto L_12adea0;
L_12adea0:
    R(1) = LD64((R(7)));
    R(2) = (R(15)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(7) = (R(7)+0x8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x12adeb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12adeb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12adea0; }
    goto L_12adeb7;
L_12adeb7:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x70ull)));
    R(14) = LD64((R(15)+0x58ull));
    R(11) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aee11; }
    goto L_12adecc;
L_12adecc:
    goto L_12aded0;
L_12aded0:
    R(1) = R(14);
    { uint64_t a_ = R(5), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(1)+0x78ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xa8ull)));
    x2_ = XLD((R(1)+0x9cull), 4);
    R(9) = (uint32_t)(LD8((R(1)+0x88ull)));
    R(8) = (uint32_t)(LD8((R(1)+0x89ull)));
    R(7) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x12_ = XLD((R(1)+0x8cull), 4);
    x11_ = XLD((R(1)+0x90ull), 4);
    x9_ = XLD((R(11)+R(7)*4), 4);
    x10_ = XLD((R(11)+R(7)*4+0x4ull), 4);
    R(6) = (R(0)+R(0)*2);
    x6_ = XLD((R(11)+R(7)*4+0x8ull), 4);
    x7_ = XLD((R(11)+R(6)*4), 4);
    x8_ = XLD((R(11)+R(6)*4+0x4ull), 4);
    x5_ = XLD((R(11)+R(6)*4+0x8ull), 4);
    x14_ = XLD((R(1)+0x4cull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(1)+0x7cull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(1)+0x80ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(1)+0x84ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(1)+0x94ull), 4);
    XSTS((R(4)+0x138ull), x0_, 4);
    x0_ = XLD((R(1)+0x98ull), 4);
    XSTS((R(4)+0x140ull), x0_, 4);
    x0_ = XLD((R(1)+0x48ull), 4);
    XSTS((R(4)+0x130ull), x0_, 4);
    x15_ = x0_;
    x_MULSS(&x15_, XLDS(0x1f6e1d0ull, 4));
    XSTS((R(4)+0x148ull), x2_, 4);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12ae469; }
    goto L_12adfd0;
L_12adfd0:
    R(2) = (R(10)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(1)+0x54ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(3) = (R(2)*4);
    goto L_12adff0;
L_12adff0:
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffb4ull), 4));
    x_XORPS(&x3_, x13_);
    x_MULSS(&x3_, XLD((R(0)+0xffffffffffffffb8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffacull), 4));
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x3_, x7_);
    x1_ = x6_;
    x_XORPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffbcull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x4_, x15_);
    x2_ = x0_;
    x_MULSS(&x3_, x14_);
    x_XORPS(&x2_, x13_);
    x_ADDSS(&x4_, x3_);
    x3_ = x15_;
    x_SUBSS(&x4_, XLD((R(1)+0xa4ull), 4));
    x_XORPS(&x4_, x13_);
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    x_MINSS(&x4_, x0_);
    x_MAXSS(&x2_, x4_);
    x4_ = x14_;
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    XST((R(0)+0xffffffffffffffc0ull), x2_, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae0cb; }
    goto L_12ae090;
L_12ae090:
    x0_ = x3_;
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffacull), 4));
    x1_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x2_);
    goto L_12ae0cb;
L_12ae0cb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae104; }
    goto L_12ae0d0;
L_12ae0d0:
    x0_ = x3_;
    x1_ = x4_;
    x_MULSS(&x3_, XLD((R(0)+0xffffffffffffffb4ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffb8ull), 4));
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x3_);
    goto L_12ae104;
L_12ae104:
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffd8ull), 4));
    x_XORPS(&x3_, x13_);
    x_MULSS(&x3_, XLD((R(0)+0xffffffffffffffdcull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffd0ull), 4));
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x3_, x7_);
    x1_ = x6_;
    x_XORPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffd4ull), 4));
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffe0ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x4_, x15_);
    x2_ = x0_;
    x_MULSS(&x3_, x14_);
    x_XORPS(&x2_, x13_);
    x_ADDSS(&x4_, x3_);
    x3_ = x15_;
    x_SUBSS(&x4_, XLD((R(1)+0xa4ull), 4));
    x_XORPS(&x4_, x13_);
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0xffffffffffffffe4ull), 4));
    x_MINSS(&x4_, x0_);
    x_MAXSS(&x2_, x4_);
    x4_ = x14_;
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(0)+0xffffffffffffffe4ull), 4));
    XST((R(0)+0xffffffffffffffe4ull), x2_, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae1e5; }
    goto L_12ae1aa;
L_12ae1aa:
    x0_ = x3_;
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffd0ull), 4));
    x1_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffd4ull), 4));
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x2_);
    goto L_12ae1e5;
L_12ae1e5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae21e; }
    goto L_12ae1ea;
L_12ae1ea:
    x0_ = x3_;
    x1_ = x4_;
    x_MULSS(&x3_, XLD((R(0)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffdcull), 4));
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x3_);
    goto L_12ae21e;
L_12ae21e:
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_XORPS(&x3_, x13_);
    x_MULSS(&x3_, XLD((R(0)), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x3_, x7_);
    x1_ = x6_;
    x_XORPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x4_, x15_);
    x2_ = x0_;
    x_MULSS(&x3_, x14_);
    x_XORPS(&x2_, x13_);
    x_ADDSS(&x4_, x3_);
    x3_ = x15_;
    x_SUBSS(&x4_, XLD((R(1)+0xa4ull), 4));
    x_XORPS(&x4_, x13_);
    x_MULSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x8ull), 4));
    x_MINSS(&x4_, x0_);
    x_MAXSS(&x2_, x4_);
    x4_ = x14_;
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x8ull), x2_, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae2fe; }
    goto L_12ae2c3;
L_12ae2c3:
    x0_ = x3_;
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x1_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x2_);
    goto L_12ae2fe;
L_12ae2fe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae336; }
    goto L_12ae303;
L_12ae303:
    x0_ = x3_;
    x1_ = x4_;
    x_MULSS(&x3_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x4_, XLD((R(0)), 4));
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x3_);
    goto L_12ae336;
L_12ae336:
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0x20ull), 4));
    x_XORPS(&x3_, x13_);
    x_MULSS(&x3_, XLD((R(0)+0x24ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x3_, x7_);
    x1_ = x6_;
    x_XORPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(0)+0x1cull), 4));
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x28ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x4_, x15_);
    x2_ = x0_;
    x_MULSS(&x3_, x14_);
    x_XORPS(&x2_, x13_);
    x_ADDSS(&x4_, x3_);
    x3_ = x15_;
    x_SUBSS(&x4_, XLD((R(1)+0xa4ull), 4));
    x_XORPS(&x4_, x13_);
    x_MULSS(&x4_, XLD((R(0)+0x34ull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x2cull), 4));
    x_MINSS(&x4_, x0_);
    x_MAXSS(&x2_, x4_);
    x4_ = x14_;
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(0)+0x2cull), 4));
    XST((R(0)+0x2cull), x2_, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae417; }
    goto L_12ae3dc;
L_12ae3dc:
    x0_ = x3_;
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x1_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0x1cull), 4));
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x2_);
    goto L_12ae417;
L_12ae417:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae450; }
    goto L_12ae41c;
L_12ae41c:
    x0_ = x3_;
    x1_ = x4_;
    x_MULSS(&x3_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x24ull), 4));
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x3_);
    goto L_12ae450;
L_12ae450:
    x2_ = XLDS((R(4)+0x148ull), 4);
    { uint64_t a_ = R(0), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12ae463ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12adff0; }
    goto L_12ae469;
L_12ae469:
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12ae5ad; }
    goto L_12ae472;
L_12ae472:
    R(2) = (R(3)*8+0x3ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(1)+R(2)*4);
    goto L_12ae484;
L_12ae484:
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_XORPS(&x3_, x13_);
    x_MULSS(&x3_, XLD((R(2)), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x3_, x7_);
    x1_ = x6_;
    x_XORPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x4_, x15_);
    x2_ = x0_;
    x_MULSS(&x3_, x14_);
    x_XORPS(&x2_, x13_);
    x_ADDSS(&x4_, x3_);
    x3_ = x15_;
    x_SUBSS(&x4_, XLD((R(1)+0xa4ull), 4));
    x_XORPS(&x4_, x13_);
    x_MULSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x8ull), 4));
    x_MINSS(&x4_, x0_);
    x_MAXSS(&x2_, x4_);
    x4_ = x14_;
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    XST((R(2)+0x8ull), x2_, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae55e; }
    goto L_12ae523;
L_12ae523:
    x0_ = x3_;
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(2)+0xfffffffffffffff4ull), 4));
    x1_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x2_);
    goto L_12ae55e;
L_12ae55e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae596; }
    goto L_12ae563;
L_12ae563:
    x0_ = x3_;
    x1_ = x4_;
    x_MULSS(&x3_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_MULSS(&x4_, XLD((R(2)), 4));
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x3_);
    goto L_12ae596;
L_12ae596:
    x2_ = XLDS((R(4)+0x148ull), 4);
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12ae5a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12ae484; }
    goto L_12ae5ad;
L_12ae5ad:
    { uint64_t a_ = LD32((R(1)+0xa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x4_ = x6_;
    x15_ = x5_;
    x_XORPS(&x4_, x13_);
    x_XORPS(&x15_, x13_);
    if (CC_NE(&F)) { goto L_12ae6d4; }
    goto L_12ae5c9;
L_12ae5c9:
    x_MULSS(&x15_, XLD((R(1)+0xcull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x15_, x7_);
    x_MULSS(&x4_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, x8_);
    x3_ = XLDS((R(4)+0x130ull), 4);
    x_SUBSS(&x15_, x9_);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x15_, x4_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_XORPS(&x0_, x13_);
    x_MULSS(&x15_, x3_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x15_);
    x_SUBSS(&x2_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_MAXSS(&x2_, x0_);
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x2_, 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x14_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae68d; }
    goto L_12ae651;
L_12ae651:
    x0_ = x14_;
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x1_ = x3_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x2_);
    goto L_12ae68d;
L_12ae68d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aedc5; }
    goto L_12ae696;
L_12ae696:
    x0_ = x14_;
    x1_ = x3_;
    x_MULSS(&x14_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x14_, x3_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x14_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x14_);
    goto L_12aedc5;
L_12ae6d4:
    x1_ = XLD((R(1)+0x4ull), 4);
    x2_ = x15_;
    x_MULSS(&x2_, XLD((R(1)+0xcull), 4));
    x13_ = x5_;
    x_MULSS(&x13_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x15_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x2_, x7_);
    x3_ = XLD((R(1)), 4);
    x_ADDSS(&x13_, x8_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x15_, x7_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x13_, x10_);
    x_SUBSS(&x15_, x9_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x28ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(1)+0x24ull), 4);
    x_MULSS(&x2_, XLDS((R(4)+0x130ull), 4));
    x0_ = x4_;
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x148ull), x13_, 4);
    x13_ = x5_;
    x_MULSS(&x13_, XLD((R(1)+0x2cull), 4));
    x1_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x15_, XLDS((R(4)+0x130ull), 4));
    x_ADDSS(&x13_, x8_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x13_, x10_);
    x_SUBSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_SUBSS(&x13_, x0_);
    XSTS((R(4)+0x148ull), x1_, 4);
    x1_ = XLD((R(1)+0x34ull), 4);
    x2_ = x1_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x2_, XLD((R(1)+0x68ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x6cull), 4));
    x_ADDSS(&x13_, x15_);
    x15_ = XLD((R(1)+0x10ull), 4);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(1)+0x60ull), 4));
    x_SUBSS(&x13_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(1)+0x64ull), 4));
    x15_ = XLDS((R(4)+0x148ull), 4);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x15_, x2_);
    x_SUBSS(&x13_, x1_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(1)+0x50ull), 4));
    x2_ = x13_;
    XSTS((R(4)+0x148ull), x13_, 4);
    x_MULSS(&x2_, XLD((R(1)+0x58ull), 4));
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(1)+0x5cull), 4));
    x13_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(1)+0x54ull), 4));
    x_XORPS(&x2_, x13_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x28ull), x2_, 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    x_XORPS(&x1_, x13_);
    XSTS((R(4)+0x2cull), x1_, 4);
    if (CC_B(&F)) { goto L_12ae9a0; }
    goto L_12ae858;
L_12ae858:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_12ae9a0; }
    goto L_12ae861;
L_12ae861:
    x15_ = x2_;
    x2_ = x1_;
    x_SUBSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_SUBSS(&x15_, XLD((R(1)+0x10ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x1_, XLDS((R(4)+0x130ull), 4));
    x0_ = x15_;
    x_MULSS(&x0_, XLDS((R(4)+0x130ull), 4));
    x_MULSS(&x15_, x14_);
    XSTS((R(4)+0x130ull), x1_, 4);
    XSTS((R(4)+0x148ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae91f; }
    goto L_12ae8ad;
L_12ae8ad:
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x4_, x2_);
    x0_ = x2_;
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x130ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x148ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 4);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x4_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x4_);
    goto L_12ae91f;
L_12ae91f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12ae985; }
    goto L_12ae924;
L_12ae924:
    x_ADDSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x15_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x8_, x0_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x15_, x1_);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x2_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x2_);
    goto L_12ae985;
L_12ae985:
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    XST((R(1)+0x34ull), x0_, 4);
    goto L_12aedc5;
L_12ae9a0:
    x1_ = XLD((R(1)+0x18ull), 4);
    x2_ = XLDS((R(4)+0x148ull), 4);
    x_XORPS(&x1_, x13_);
    x_MULSS(&x1_, x15_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x2cull), x1_, 4);
    if (CC_B(&F)) { goto L_12aeb16; }
    goto L_12ae9c6;
L_12ae9c6:
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x64ull), 4));
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_12aeb13; }
    goto L_12ae9df;
L_12ae9df:
    x2_ = x1_;
    x_XORPS(&x15_, x15_);
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x15_, XLD((R(1)+0x34ull), 4));
    x0_ = x2_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x0_, XLDS((R(4)+0x130ull), 4));
    x1_ = x15_;
    x_MULSS(&x1_, XLDS((R(4)+0x130ull), 4));
    x_MULSS(&x15_, x14_);
    XSTS((R(4)+0x148ull), x0_, 4);
    XSTS((R(4)+0x130ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aea9d; }
    goto L_12aea2b;
L_12aea2b:
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x4_, x15_);
    x0_ = x15_;
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x130ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x148ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 4);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x4_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x4_);
    goto L_12aea9d;
L_12aea9d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aeb03; }
    goto L_12aeaa2;
L_12aeaa2:
    x_ADDSS(&x1_, x0_);
    x0_ = x15_;
    x_MULSS(&x15_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x8_, x0_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_SUBSS(&x15_, x1_);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x2_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x2_);
    goto L_12aeb03;
L_12aeb03:
    x0_ = XLDS((R(4)+0x2cull), 4);
    XST((R(1)+0x10ull), x0_, 4);
    goto L_12aedbe;
L_12aeb13:
    x_XORPS(&x0_, x0_);
    goto L_12aeb16;
L_12aeb16:
    x1_ = XLD((R(1)+0x3cull), 4);
    x_XORPS(&x1_, x13_);
    x_MULSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x2cull), x1_, 4);
    if (CC_B(&F)) { goto L_12aec85; }
    goto L_12aeb32;
L_12aeb32:
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x68ull), 4));
    x_ADDSS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_12aec82; }
    goto L_12aeb4c;
L_12aeb4c:
    x_XORPS(&x2_, x2_);
    x15_ = x1_;
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x15_, XLD((R(1)+0x34ull), 4));
    x0_ = x2_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x0_, XLDS((R(4)+0x130ull), 4));
    x1_ = x15_;
    x_MULSS(&x1_, XLDS((R(4)+0x130ull), 4));
    x_MULSS(&x15_, x14_);
    XSTS((R(4)+0x148ull), x0_, 4);
    XSTS((R(4)+0x130ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aec05; }
    goto L_12aeb98;
L_12aeb98:
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x3_, x2_);
    x0_ = x15_;
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x148ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 4);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x3_);
    goto L_12aec05;
L_12aec05:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aec6b; }
    goto L_12aec0a;
L_12aec0a:
    x_ADDSS(&x1_, x0_);
    x0_ = x15_;
    x_MULSS(&x15_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x15_, x0_);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x2_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x2_);
    goto L_12aec6b;
L_12aec6b:
    x0_ = XLDS((R(4)+0x2cull), 4);
    ST32((R(1)+0x10ull), 0x0ull);
    XST((R(1)+0x34ull), x0_, 4);
    goto L_12aedc5;
L_12aec82:
    x_XORPS(&x0_, x0_);
    goto L_12aec85;
L_12aec85:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_12aedc5; }
    goto L_12aec8f;
L_12aec8f:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_12aedc5; }
    goto L_12aec98;
L_12aec98:
    x_XORPS(&x15_, x15_);
    x_XORPS(&x2_, x2_);
    x_SUBSS(&x15_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x2_, XLD((R(1)+0x34ull), 4));
    x0_ = x15_;
    x_MULSS(&x15_, x14_);
    x_MULSS(&x0_, XLDS((R(4)+0x130ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x130ull), 4));
    x_MULSS(&x2_, x14_);
    XSTS((R(4)+0x148ull), x0_, 4);
    XSTS((R(4)+0x130ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aed51; }
    goto L_12aece4;
L_12aece4:
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x3_, x15_);
    x0_ = x2_;
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x148ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 4);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, XLDS((R(4)+0x138ull), 4));
    x_SUBSS(&x6_, x3_);
    goto L_12aed51;
L_12aed51:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aedb7; }
    goto L_12aed56;
L_12aed56:
    x_ADDSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x15_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_SUBSS(&x15_, x1_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x2_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x5_, x2_);
    goto L_12aedb7;
L_12aedb7:
    ST32((R(1)+0x10ull), 0x0ull);
    goto L_12aedbe;
L_12aedbe:
    ST32((R(1)+0x34ull), 0x0ull);
    goto L_12aedc5;
L_12aedc5:
    x_MULSS(&x9_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x10_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0x3cull), 4));
    XST((R(11)+R(7)*4), x9_, 4);
    XST((R(11)+R(7)*4+0x4ull), x10_, 4);
    XST((R(11)+R(7)*4+0x8ull), x6_, 4);
    XST((R(11)+R(6)*4), x7_, 4);
    XST((R(11)+R(6)*4+0x4ull), x8_, 4);
    XST((R(11)+R(6)*4+0x8ull), x5_, 4);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12aee0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12aded0; }
    goto L_12aee11;
L_12aee11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12aee14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12ade90; }
    goto L_12aee1a;
L_12aee1a:
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(14) = LDS64((R(4)+0xe8ull));
    R(7) = LDS64((R(4)+0xf0ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0x100ull));
    R(3) = LDS64((R(4)+0x108ull));
    goto L_12aee8e;
L_12aee8e:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12aeea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_12aeea0:
    STS64((R(4)+0x8ull), R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1b0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+R(2)*8)), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(10) = LD64((R(1)+R(2)*8+0x8ull));
    { uint64_t a_ = R(11), b_ = LD64((R(0)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(3) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12aef26; }
    goto L_12aeed0;
L_12aeed0:
    R(9) = R(11);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(11), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0xacull)));
    R(1) = LD64((R(3)+R(0)*8));
    { uint64_t a_ = LD32((R(9)+0xa8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12aef20; }
    goto L_12aeef1;
L_12aeef1:
    { uint64_t a_ = R(1), b_ = 0x8cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(9)+0x14ull);
    goto L_12aef00;
L_12aef00:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    R(2) = (R(2)+0x24ull);
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x14ull);
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffdcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0xa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12aef1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12aef00; }
    goto L_12aef20;
L_12aef20:
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12aef24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12aeed0; }
    goto L_12aef26;
L_12aef26:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_12aef30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12aef30:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x70ull)));
    R(14) = LD64((R(0)+0x58ull));
    R(3) = LD64((R(0)+0x48ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af4b9; }
    goto L_12aef57;
L_12aef57:
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    goto L_12aefa0;
L_12aefa0:
    R(8) = R(14);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x70ull)));
    x4_ = XLD((R(8)+0x48ull), 4);
    x0_ = XLD((R(8)+0x80ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS(0x1f6e1d0ull, 4));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0xa8ull)));
    R(7) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x74ull)));
    R(10) = (uint32_t)(LD8((R(8)+0x88ull)));
    R(2) = (uint32_t)(LD8((R(8)+0x89ull)));
    x12_ = XLD((R(8)+0x8cull), 4);
    x15_ = XLD((R(8)+0x94ull), 4);
    R(6) = (R(0)+R(0)*2);
    x8_ = XLD((R(3)+R(6)*4), 4);
    x9_ = XLD((R(3)+R(6)*4+0x4ull), 4);
    x11_ = XLD((R(3)+R(6)*4+0x8ull), 4);
    x13_ = XLD((R(8)+0x90ull), 4);
    x6_ = XLD((R(3)+R(7)*4), 4);
    x7_ = XLD((R(3)+R(7)*4+0x4ull), 4);
    x10_ = XLD((R(3)+R(7)*4+0x8ull), 4);
    x14_ = XLD((R(8)+0x4cull), 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLD((R(8)+0x84ull), 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    XSTS((R(4)+0xd8ull), x4_, 4);
    XSTS((R(4)+0xd0ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12af345; }
    goto L_12af06c;
L_12af06c:
    R(1) = (R(9)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(8)+0x54ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(11) = (R(1)*4);
    goto L_12af090;
L_12af090:
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffbcull), 4));
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    x3_ = x1_;
    x_MULSS(&x3_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    x5_ = x14_;
    x_MULSS(&x5_, XLD((R(0)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af0f2; }
    goto L_12af0bc;
L_12af0bc:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffacull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x10_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x6_, x1_);
    goto L_12af0f2;
L_12af0f2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af12c; }
    goto L_12af0f6;
L_12af0f6:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffb4ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffb8ull), 4));
    x_MULSS(&x4_, x13_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x1_, XLD((R(8)+0x98ull), 4));
    x_ADDSS(&x11_, x1_);
    goto L_12af12c;
L_12af12c:
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x2_ = x14_;
    x4_ = XLD((R(8)+0x48ull), 4);
    x5_ = x14_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffe4ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0xffffffffffffffe4ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffe0ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0xffffffffffffffe0ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af19a; }
    goto L_12af164;
L_12af164:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffd0ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffd4ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x10_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x6_, x1_);
    goto L_12af19a;
L_12af19a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af1d4; }
    goto L_12af19e;
L_12af19e:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffdcull), 4));
    x_MULSS(&x4_, x13_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x1_, XLD((R(8)+0x98ull), 4));
    x_ADDSS(&x11_, x1_);
    goto L_12af1d4;
L_12af1d4:
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x2_ = x14_;
    x4_ = XLD((R(8)+0x48ull), 4);
    x5_ = x14_;
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af242; }
    goto L_12af20c;
L_12af20c:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x10_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x6_, x1_);
    goto L_12af242;
L_12af242:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af27b; }
    goto L_12af246;
L_12af246:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x4_, x13_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x1_, XLD((R(8)+0x98ull), 4));
    x_ADDSS(&x11_, x1_);
    goto L_12af27b;
L_12af27b:
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x2_ = x14_;
    x4_ = XLD((R(8)+0x48ull), 4);
    x5_ = x14_;
    x_MULSS(&x2_, XLD((R(0)+0x2cull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x2cull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x28ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af2e9; }
    goto L_12af2b3;
L_12af2b3:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x1cull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x10_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x6_, x1_);
    goto L_12af2e9;
L_12af2e9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af323; }
    goto L_12af2ed;
L_12af2ed:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x24ull), 4));
    x_MULSS(&x4_, x13_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x1_, XLD((R(8)+0x98ull), 4));
    x_ADDSS(&x11_, x1_);
    goto L_12af323;
L_12af323:
    x1_ = XLDS((R(4)+0xd0ull), 4);
    { uint64_t a_ = R(0), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = XLDS((R(4)+0xd8ull), 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12af33full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12af090; }
    goto L_12af345;
L_12af345:
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12af41a; }
    goto L_12af34e;
L_12af34e:
    R(1) = (R(11)*8+0x5ull);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(8)+R(1)*4);
    goto L_12af360;
L_12af360:
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x3_ = x1_;
    x_MULSS(&x3_, XLD((R(1)), 4));
    x5_ = x14_;
    x_MULSS(&x5_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af3c0; }
    goto L_12af38a;
L_12af38a:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffecull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x10_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x6_, x1_);
    goto L_12af3c0;
L_12af3c0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12af3fa; }
    goto L_12af3c4;
L_12af3c4:
    x1_ = x5_;
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x4_, x13_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x1_, XLD((R(8)+0x98ull), 4));
    x_ADDSS(&x11_, x1_);
    goto L_12af3fa;
L_12af3fa:
    x1_ = XLDS((R(4)+0xd0ull), 4);
    { uint64_t a_ = R(1), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLDS((R(4)+0xd8ull), 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12af414ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12af360; }
    goto L_12af41a;
L_12af41a:
    x_MULSS(&x6_, XLD((R(8)+0x78ull), 4));
    x_MULSS(&x7_, XLD((R(8)+0x7cull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0xe0ull), 4));
    x_MULSS(&x9_, XLDS((R(4)+0xe8ull), 4));
    XST((R(3)+R(7)*4), x6_, 4);
    XST((R(3)+R(7)*4+0x4ull), x7_, 4);
    XST((R(3)+R(7)*4+0x8ull), x10_, 4);
    XST((R(3)+R(6)*4), x8_, 4);
    XST((R(3)+R(6)*4+0x4ull), x9_, 4);
    XST((R(3)+R(6)*4+0x8ull), x11_, 4);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12af464ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12aefa0; }
    goto L_12af46a;
L_12af46a:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    R(7) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0xa8ull));
    goto L_12af4b9;
L_12af4b9:
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12af4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12af4d0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+R(2)*8));
    R(6) = LD64((R(1)+R(2)*8+0x8ull));
    R(2) = LD64((R(1)+0x1b0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x6cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = LD64((R(2)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(13) = LD64((R(2)+0x18ull));
    R(15) = LD64((R(2)+0x40ull));
    R(12) = LD64((R(2)+0x48ull));
    { uint64_t a_ = R(14), b_ = LD64((R(2)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12afb9d; }
    goto L_12af526;
L_12af526:
    ST64((R(11)+0xffffffffffffffc8ull), R(3));
    ST64((R(11)+0xffffffffffffffc0ull), R(7));
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    goto L_12af582;
L_12af582:
    R(7) = R(5);
    R(3) = R(14);
    { uint64_t a_ = R(5), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x6cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x70ull)));
    x0_ = XLD((R(7)+0x94ull), 4);
    x1_ = XLD((R(7)+0x98ull), 4);
    x13_ = XLD((R(3)+0x50ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(15)+R(1)*4), 4);
    x7_ = XLD((R(15)+R(1)*4+0x8ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x74ull)));
    XSTS((R(4)+0x198ull), x0_, 4);
    x0_ = XLD((R(15)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x190ull), x0_, 4);
    x0_ = XLD((R(12)+R(1)*4), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x6_ = XLD((R(15)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(15)+R(1)*4), 4);
    XSTS((R(4)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(15)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(12)+R(1)*4), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x7_;
    XSTS((R(4)+0x3cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x12af665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    XSTS((R(4)+0x78ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x12af678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x7cull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12af689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x68ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x12af69cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xacull)));
    x3_ = x0_;
    x0_ = XLDS((R(4)+0x190ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(3)+0x44ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(3)+0x48ull), 4));
    R(2) = LD64((R(13)+R(0)*8));
    x_MULSS(&x7_, XLD((R(3)+0x48ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x44ull), 4));
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x198ull), 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    x_ADDSS(&x7_, x8_);
    x_SUBSS(&x1_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)+0x4cull), 4));
    x_SUBSS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x1_, 4);
    x1_ = XLDS((R(4)+0x1a0ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x9_, XLD((R(3)+0x4cull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x13_, x3_);
    x0_ = XLDS((R(4)+0x1a8ull), 4);
    x_ADDSS(&x13_, x9_);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x0_, x13_);
    XSTS((R(4)+0x60ull), x1_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(3)+0x64ull), 4);
    R(0) = (R(4)+0x60ull);
    x3_ = XLD((R(3)+0x60ull), 4);
    R(8) = (R(4)+0x70ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = (R(4)+0x80ull);
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12af778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128ce50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x84ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xa8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLDS((R(4)+0x80ull), 4);
    x8_ = XLD((R(7)+0x90ull), 4);
    x9_ = XLDS(0x1f70010ull, 4);
    x10_ = XLDS((R(4)+0x38ull), 4);
    x11_ = XLDS((R(4)+0x3cull), 4);
    XST((R(7)+0x4cull), x1_, 4);
    x1_ = XLD((R(7)+0x8cull), 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    XST((R(7)+0x48ull), x0_, 4);
    XSTS((R(4)+0x54ull), x8_, 4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12af9b3; }
    goto L_12af7df;
L_12af7df:
    x0_ = XLD(0x20cf6e8ull, 4);
    x_ADDSS(&x8_, x1_);
    x12_ = XLDS((R(4)+0x30ull), 4);
    R(0) = (R(7)+0x4ull);
    x13_ = XLDS((R(4)+0x34ull), 4);
    x_XORPS(&x0_, x9_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_XORPS(&x12_, x9_);
    x_XORPS(&x13_, x9_);
    goto L_12af810;
L_12af810:
    x4_ = XLD((R(4)+R(1)*8+0x88ull), 4);
    x5_ = XLD((R(4)+R(1)*8+0x8cull), 4);
    x6_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x198ull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x1a0ull), 4));
    x7_ = x5_;
    x_SUBSS(&x7_, XLDS((R(4)+0x190ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x1a8ull), 4));
    XST((R(0)+0xfffffffffffffffcull), x6_, 4);
    x2_ = x6_;
    XST((R(0)+0x4ull), x4_, 4);
    x1_ = x4_;
    XST((R(0)), x7_, 4);
    x0_ = x7_;
    XST((R(0)+0x8ull), x5_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x4cull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x4cull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x_SUBSS(&x1_, x0_);
    x3_ = x2_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x3_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x8_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_12af8b8; }
    goto L_12af8ae;
L_12af8ae:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    goto L_12af8bc;
L_12af8b8:
    x0_ = x14_;
    goto L_12af8bc;
L_12af8bc:
    XST((R(0)+0x14ull), x0_, 4);
    x3_ = XLD((R(7)+0x48ull), 4);
    x_MULSS(&x3_, XLDS(0x1f6e1d0ull, 4));
    x1_ = XLD((R(7)+0x4cull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, x5_);
    x2_ = x3_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_12af922; }
    goto L_12af918;
L_12af918:
    x0_ = x15_;
    x_DIVSS(&x0_, x1_);
    goto L_12af926;
L_12af922:
    x0_ = x14_;
    goto L_12af926;
L_12af926:
    x_MULSS(&x4_, XLDS((R(4)+0x34ull), 4));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(8));
    x_MULSS(&x6_, XLDS((R(4)+0x30ull), 4));
    XST((R(0)+0x18ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x4_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x5_, x13_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, XLDS((R(4)+0x40ull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x4cull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x4_, XLD((R(7)+0x4cull), 4));
    x_MULSS(&x5_, XLD((R(7)+0x48ull), 4));
    x_ADDSS(&x4_, x5_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_12af996; }
    goto L_12af981;
L_12af981:
    x0_ = XLD((R(7)+0xa0ull), 4);
    x_XORPS(&x0_, x9_);
    x_MULSS(&x0_, x4_);
    XST((R(0)+0x1cull), x0_, 4);
    goto L_12af996;
L_12af996:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12af9a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12af810; }
    goto L_12af9a6;
L_12af9a6:
    x8_ = XLDS((R(4)+0x54ull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    goto L_12af9b3;
L_12af9b3:
    { uint64_t a_ = LD32((R(7)+0xa8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12afb2b; }
    goto L_12af9c0;
L_12af9c0:
    x6_ = XLD((R(7)+0x4cull), 4);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x6_, XLD((R(7)), 4));
    x5_ = XLD((R(7)+0x4cull), 4);
    x_MULSS(&x5_, XLD((R(7)+0x24ull), 4));
    x0_ = XLD((R(7)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x3_ = XLD((R(7)+0x4cull), 4);
    x_MULSS(&x3_, XLD((R(7)+0x8ull), 4));
    x4_ = XLD((R(7)+0x4cull), 4);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x4_, XLD((R(7)+0x2cull), 4));
    x0_ = XLD((R(7)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLD((R(7)+0x28ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x_MULSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    x1_ = x3_;
    x0_ = XLD((R(7)+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x0_);
    x7_ = x5_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x7_, x5_);
    x0_ = x4_;
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x5_, x8_);
    x2_ = x6_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x5_, x4_);
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, XLDS(0x1f6e018ull, 4));
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12afb21; }
    goto L_12afaa1;
L_12afaa1:
    x3_ = x7_;
    XST((R(7)+0x60ull), x6_, 4);
    x0_ = x5_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    XST((R(7)+0x64ull), x5_, 4);
    XST((R(7)+0x68ull), x5_, 4);
    x_SUBSS(&x3_, x0_);
    XST((R(7)+0x6cull), x7_, 4);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_P(&F)) { goto L_12afacf; }
    goto L_12afacd;
L_12afacd:
    if (CC_E(&F)) { goto L_12afada; }
    goto L_12afacf;
L_12afacf:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x3_ = x0_;
    goto L_12afada;
L_12afada:
    x2_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, x7_);
    x_XORPS(&x0_, x9_);
    x1_ = x5_;
    x_MULSS(&x3_, x6_);
    x_SHUFPS(&x2_, x2_, 210);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    memcpy(&x2_, &x1_, 4);
    x_SHUFPS(&x2_, x2_, 198);
    memcpy(&x2_, &x5_, 4);
    x_SHUFPS(&x2_, x2_, 135);
    memcpy(&x2_, &x3_, 4);
    x_SHUFPS(&x2_, x2_, 57);
    XSTS((R(4)+0x80ull), x2_, 16);
    XST((R(7)+0x50ull), x2_, 16);
    goto L_12afb2b;
L_12afb21:
    ST32((R(7)+0xa8ull), 0x1ull);
    goto L_12afb2b;
L_12afb2b:
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12afb2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12af582; }
    goto L_12afb35;
L_12afb35:
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(7) = LDS64((R(4)+0x148ull));
    R(3) = LDS64((R(4)+0x150ull));
    goto L_12afb9d;
L_12afb9d:
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12afbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_12afbb0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(8) = LD64((R(1)+R(2)*8+0x30ull));
    R(1) = LD64((R(1)+R(2)*8+0x28ull));
    R(0) = LD64((R(0)+0x10ull));
    R(0) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12afbf4; }
    goto L_12afbd4;
L_12afbd4:
    goto L_12afbe0;
L_12afbe0:
    R(1) = LD64((R(0)));
    R(0) = (R(0)+0x8ull);
    ST32((R(1)+0x8ull), 0xffffffffull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x12afbf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_12afbe0; }
    goto L_12afbf4;
L_12afbf4:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_12afc00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12afc00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x1a8ull));
    R(11) = LD64((R(1)+R(2)*8+0x30ull));
    R(1) = LD64((R(1)+R(2)*8+0x28ull));
    R(0) = LD64((R(0)+0x20ull));
    R(0) = (R(0)+R(1)*8);
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12afc76; }
    goto L_12afc24;
L_12afc24:
    goto L_12afc30;
L_12afc30:
    R(10) = LD64((R(0)));
    R(0) = (R(0)+0x8ull);
    R(8) = LD64((R(10)+0x60ull));
    R(9) = LD64((R(10)+0x68ull));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(2) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(10)+0x70ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x74ull), (uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(8)+0x98ull), 8);
    XST((R(10)+0x78ull), x0_, 8);
    x1_ = XLD((R(9)+0x98ull), 8);
    XST((R(10)+0x80ull), x1_, 8);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12afc74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12afc30; }
    goto L_12afc76;
L_12afc76:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12afc80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12afc80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12afc8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12afd26; }
    goto L_12afc97;
L_12afc97:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12afca0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12afd26; }
    goto L_12afca7;
L_12afca7:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(10) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12afcc1; }
    goto L_12afcbb;
L_12afcbb:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12afceb;
L_12afcc1:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12afccbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12afceb;
L_12afceb:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12afcf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12afd30ull;
    R(4) -= 8; STS64(R(4), 0x12afd19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_12aa5f0(c); return;
L_12afd26:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12afd30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12afd30:
    R(11) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x1a8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x1b0ull), 4);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+0x18ull));
    R(8) = LD64((R(1)+R(2)*8+0x28ull));
    R(12) = LD64((R(1)+R(2)*8+0x30ull));
    R(13) = (R(0)+R(8)*8);
    R(0) = LD64((R(9)+0x30ull));
    R(2) = (R(8)+R(8)*2);
    R(7) = (R(0)+R(2)*4);
    R(0) = LD64((R(9)+0x38ull));
    R(6) = (R(0)+R(2)*4);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12affdf; }
    goto L_12afd8a;
L_12afd8a:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(14));
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    x13_ = XLD(0x20cf6e0ull, 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD(0x21b7234ull, 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLD(0x20cf6dcull, 4);
    goto L_12afdf0;
L_12afdf0:
    R(5) = R(6);
    R(3) = R(7);
    R(14) = R(6);
    R(15) = R(7);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x7_ = XLD((R(5)), 4);
    x8_ = XLD((R(5)+0x4ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(3)), 4);
    x0_ = x8_;
    x12_ = XLD((R(3)+0x4ull), 4);
    x10_ = XLD((R(3)+0x8ull), 4);
    x6_ = XLD((R(5)+0x8ull), 4);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (XLD(0x21b7224ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_12afe78; }
    goto L_12afe4b;
L_12afe4b:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12afe5c; }
    goto L_12afe53;
L_12afe53:
    x_XORPS(&x2_, x2_);
    x_SQRTSS(&x2_, x1_);
    goto L_12afe67;
L_12afe5c:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12afe64ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x0_;
    goto L_12afe67;
L_12afe67:
    x0_ = x13_;
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_12afe78;
L_12afe78:
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_12afea0; }
    goto L_12afe8d;
L_12afe8d:
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x0_ = x15_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x6_, x0_);
    goto L_12afea0;
L_12afea0:
    x0_ = x8_;
    x1_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x12_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x1_);
    XST((R(3)+0x4ull), x12_, 4);
    x_ADDSS(&x10_, x0_);
    XST((R(15)), x11_, 4);
    XST((R(3)+0x8ull), x10_, 4);
    x0_ = x10_;
    XST((R(14)), x7_, 4);
    XST((R(5)+0x4ull), x8_, 4);
    XST((R(5)+0x8ull), x6_, 4);
    R(3) = LD64((R(13)));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    XST((R(3)+0x2cull), x11_, 4);
    XST((R(3)+0x30ull), x12_, 4);
    XST((R(3)+0x38ull), x10_, 4);
    XST((R(3)+0x40ull), x7_, 4);
    XST((R(3)+0x44ull), x8_, 4);
    XST((R(3)+0x48ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x12aff1cull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x12aff2aull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    x1_ = x5_;
    x3_ = XLD((R(3)+0x20ull), 4);
    x4_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12aff7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12afdf0; }
    goto L_12aff82;
L_12aff82:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(15) = LDS64((R(4)+0xc0ull));
    R(14) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_12affdf;
L_12affdf:
    x9_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
