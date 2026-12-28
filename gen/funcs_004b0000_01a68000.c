#define LIFTED 1
#include "rt.h"
void F_18db240(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1a5b9f0(CPU* __restrict);
void F_1a5c830(CPU* __restrict);
void F_1a5e5a0(CPU* __restrict);
void F_1a5fdf0(CPU* __restrict);
void F_1a62ec0(CPU* __restrict);
void F_1a63d40(CPU* __restrict);
void F_1a66060(CPU* __restrict);
void F_1a67a20(CPU* __restrict);
void F_1a67f80(CPU* __restrict);
void F_1a68020(CPU* __restrict);
void F_1a680c0(CPU* __restrict);
void F_1a68120(CPU* __restrict);
void F_1a68150(CPU* __restrict);
void F_1a68180(CPU* __restrict);
void F_1a68250(CPU* __restrict);
void F_1a68b80(CPU* __restrict);
void F_1a68cc0(CPU* __restrict);
void F_1a69180(CPU* __restrict);
void F_1a692b0(CPU* __restrict);
void F_1a692c0(CPU* __restrict);
void F_1a69300(CPU* __restrict);
void F_1a693f0(CPU* __restrict);
void F_1a69400(CPU* __restrict);
void F_1a69410(CPU* __restrict);
void F_1a69420(CPU* __restrict);
void F_1a69440(CPU* __restrict);
void F_1a694a0(CPU* __restrict);
void F_1a69580(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a69c80(CPU* __restrict);
void F_1a69de0(CPU* __restrict);
void F_1a69fa0(CPU* __restrict);
void F_1a6a850(CPU* __restrict);
void F_1a6b080(CPU* __restrict);
void F_1a6b770(CPU* __restrict);
void F_1a6bd10(CPU* __restrict);
void F_1a6c010(CPU* __restrict);
void F_1a6c0b0(CPU* __restrict);
void F_1a6c7a0(CPU* __restrict);
void F_1a6c820(CPU* __restrict);
void F_1a6c880(CPU* __restrict);
void F_1a6c8e0(CPU* __restrict);
void F_1a6c960(CPU* __restrict);
void F_1a6cac0(CPU* __restrict);
void F_1a6cbb0(CPU* __restrict);
void F_1a6cbf0(CPU* __restrict);
void F_1a6cc60(CPU* __restrict);
void F_1a6cd10(CPU* __restrict);
void F_1a6cd70(CPU* __restrict);
void F_1a6ce10(CPU* __restrict);
void F_1a6ce80(CPU* __restrict);
void F_1a6cfb0(CPU* __restrict);
void F_1a6d0a0(CPU* __restrict);
void F_1a6d2a0(CPU* __restrict);
void F_1a6d300(CPU* __restrict);
void F_1a6d380(CPU* __restrict);
void F_1a6d440(CPU* __restrict);
void F_1a6d510(CPU* __restrict);
void F_1a6d590(CPU* __restrict);
void F_1a6d620(CPU* __restrict);
void F_1a6d740(CPU* __restrict);
void F_1a6d870(CPU* __restrict);
void F_1a6d8a0(CPU* __restrict);
void F_1a6d8f0(CPU* __restrict);
void F_1a6d950(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a6db80(CPU* __restrict);
void F_1a6df80(CPU* __restrict);
void F_1a6efa0(CPU* __restrict);
void F_1a6f390(CPU* __restrict);
void F_1a6f580(CPU* __restrict);
void F_1a6f760(CPU* __restrict);
void F_1a73590(CPU* __restrict);
void F_1a74710(CPU* __restrict);
void F_1a864f0(CPU* __restrict);
void F_1a8af40(CPU* __restrict);
void F_1a8b040(CPU* __restrict);
void F_1aa11c0(CPU* __restrict);
void F_1aa1b20(CPU* __restrict);
void F_1aa2750(CPU* __restrict);
void F_1aa3230(CPU* __restrict);
void F_1aa44d0(CPU* __restrict);
void F_1aa5b50(CPU* __restrict);
void F_1aae380(CPU* __restrict);
void F_1b2cb60(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1b33160(CPU* __restrict);
void F_1b36c20(CPU* __restrict);
void F_1b3a550(CPU* __restrict);
void F_1b3b340(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1a68020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a68020:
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
    if (CC_E(&F)) { goto L_1a680a5; }
    goto L_1a6803d;
L_1a6803d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a68047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a6804full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a68059ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a68066; }
    goto L_1a6805d;
L_1a6805d:
    R(0) = 0x1d27440ull;
    goto L_1a68079;
L_1a68066:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc078ull;
    R(4) -= 8; STS64(R(4), 0x1a68079ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a68079;
L_1a68079:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a68090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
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
L_1a680a5:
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

void F_1a680c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a680c0:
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
    R(3) = R(2);
    R(5) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a680e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a69de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a68104; }
    goto L_1a680e9;
L_1a680e9:
    R(0) = LD64((R(7)));
    R(9) = R(3);
    R(1) = LD64((R(3)));
    R(8) = R(6);
    R(2) = R(5);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a68102ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a67f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a68104;
L_1a68104:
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

void F_1a68120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1a68120:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a68146; }
    goto L_1a68126;
L_1a68126:
    goto L_1a68130;
L_1a68130:
    R(8) = (uint32_t)(LD16((R(1))));
    R(1) = (R(1)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(8));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x1a68144ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_1a68130; }
    goto L_1a68146;
L_1a68146:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a68150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1a68150:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a68173; }
    goto L_1a68156;
L_1a68156:
    goto L_1a68160;
L_1a68160:
    R(8) = (uint32_t)(LD32((R(1))));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x1a68171ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_1a68160; }
    goto L_1a68173;
L_1a68173:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a68180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a68180:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x70ull));
    R(7) = R(1);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    ST32((R(4)+0x60ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    STS32((R(4)+0x60ull), 0x9fc0ull);
    c->mxcsr = (uint32_t)LD32((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(11))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1a68211; }
    goto L_1a681b3;
L_1a681b3:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x7ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x28ull), R(9));
    R(9) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = 0x20b4500ull;
    STS64((R(4)+0x20ull), R(8));
    R(8) = R(11);
    R(0) = LD64((R(10)+R(1)*8));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1a681dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a68238; }
    goto L_1a681e0;
L_1a681e0:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x3_ = XLD((R(7)+0x8ull), 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(7)), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(7)+0x4ull), x2_, 4);
    XST((R(7)), x0_, 4);
    XST((R(7)+0x8ull), x3_, 4);
    goto L_1a68238;
L_1a68211:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x7ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(10) = 0x20b4500ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(11));
    R(10) = LD64((R(10)+R(1)*8));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1a68238ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1a68238;
L_1a68238:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a68250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a68250:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(8);
    x6_ = XLD((R(9)+0x4ull), 4);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6d95cull, 4);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = x9_;
    R(0) = LDS64((R(4)+0x148ull));
    XSTS((R(4)+0x70ull), x15_, 16);
    x_MULSS(&x14_, x9_);
    x12_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x2_ = x12_;
    x10_ = XLD((R(0)+0x8ull), 4);
    x1_ = x11_;
    R(0) = LDS64((R(4)+0x140ull));
    x0_ = x10_;
    x_SUBSS(&x14_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x13_);
    x5_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x0_, x13_);
    x1_ = x8_;
    x_MULSS(&x2_, x13_);
    x15_ = x14_;
    x_SUBSS(&x4_, XLD((R(9)+0x14ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x5_, x2_);
    x2_ = x7_;
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x5_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x3_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x15_, x5_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x15_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x15_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x140ull), x15_, 4);
    x_SUBSS(&x1_, x0_);
    x15_ = x14_;
    x0_ = x6_;
    x_MULSS(&x15_, x4_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x15_, x1_);
    x1_ = x7_;
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x120ull), x15_, 4);
    x15_ = x14_;
    x_MULSS(&x15_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x12_, x12_);
    R(2) = (R(1)+0x4ull);
    x0_ = x6_;
    x_ADDSS(&x11_, x11_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x10_, x10_);
    R(8) = (R(2)+0xcull);
    x3_ = x14_;
    R(1) = (R(4)+0x20ull);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x2_ = x7_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x15_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x15_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x130ull), x15_, 4);
    x0_ = x8_;
    x15_ = x14_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x15_, x12_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x14_, x10_);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x15_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x14_, x7_);
    XSTS((R(4)+0x148ull), x3_, 4);
    x_ADDSS(&x14_, x8_);
    R(4) -= 8; STS64(R(4), 0x1a684f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LD32((R(3))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS(0x1f6e0e4ull, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x9_ = XLDS((R(4)+0x64ull), 4);
    x7_ = XLDS((R(4)+0x5cull), 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x10_ = XLDS((R(4)+0x140ull), 4);
    x11_ = XLDS((R(4)+0x120ull), 4);
    x12_ = XLDS((R(4)+0x130ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a689d1; }
    goto L_1a68547;
L_1a68547:
    R(0) = LD64((R(7)+0x28ull));
    R(11) = (uint32_t)((R(10)+0xfffffffffffffffdull));
    R(2) = (uint32_t)((R(9)+0x2ull));
    R(1) = (R(0)+0x8ull);
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a68560;
L_1a68560:
    x5_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x6_ = x5_;
    x3_ = XLD((R(1)), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x7_);
    x7_ = XLDS((R(4)+0x148ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x2_);
    x1_ = x3_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x0_ = x6_;
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x4_, x3_);
    x0_ = x6_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, x11_);
    x1_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a68673; }
    goto L_1a6863d;
L_1a6863d:
    x_MULSS(&x4_, x7_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a68673; }
    goto L_1a6866c;
L_1a6866c:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x8_ = x2_;
    goto L_1a68673;
L_1a68673:
    x5_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLDS((R(4)+0x44ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x48ull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x6_, x0_);
    x3_ = XLD((R(0)), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x4_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x4_, x3_);
    x0_ = x6_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, x11_);
    x1_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a68784; }
    goto L_1a6874d;
L_1a6874d:
    x_MULSS(&x4_, x7_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a68784; }
    goto L_1a6877c;
L_1a6877c:
    R(9) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x8_ = x2_;
    goto L_1a68784;
L_1a68784:
    x5_ = XLD((R(1)+0x20ull), 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLDS((R(4)+0x44ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x48ull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x6_, x0_);
    x3_ = XLD((R(0)+0x14ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x4_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x4_, x3_);
    x0_ = x6_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, x11_);
    x1_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a68895; }
    goto L_1a6885f;
L_1a6885f:
    x_MULSS(&x4_, x7_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a68895; }
    goto L_1a6888e;
L_1a6888e:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x8_ = x2_;
    goto L_1a68895;
L_1a68895:
    x5_ = XLD((R(1)+0x34ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLDS((R(4)+0x44ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x48ull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x6_, x0_);
    x3_ = XLD((R(0)+0x28ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x4_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x4_, x3_);
    x0_ = x6_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0x2cull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, x11_);
    x1_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a689a7; }
    goto L_1a68970;
L_1a68970:
    x_MULSS(&x4_, x7_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a689a7; }
    goto L_1a6899f;
L_1a6899f:
    R(9) = (uint32_t)((R(2)+0x1ull));
    x8_ = x2_;
    goto L_1a689a7;
L_1a689a7:
    x7_ = XLDS((R(4)+0x5cull), 4);
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLDS((R(4)+0x48ull), 4);
    { uint64_t a_ = R(0), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(4)+0x44ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a689cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a68560; }
    goto L_1a689d1;
L_1a689d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a68b2d; }
    goto L_1a689da;
L_1a689da:
    R(2) = LD64((R(7)+0x28ull));
    x9_ = XLDS((R(4)+0x148ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*4);
    R(0) = (R(2)+R(1)*4);
    goto L_1a689f3;
L_1a689f3:
    x3_ = XLD((R(0)+0x4ull), 4);
    x6_ = x0_;
    x2_ = XLD((R(0)), 4);
    x0_ = x1_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x2_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x6_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x6_);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x1_, x4_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a68b0b; }
    goto L_1a68ad4;
L_1a68ad4:
    x_MULSS(&x5_, x9_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x5_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x5_, x6_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x2_, x5_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a68b0b; }
    goto L_1a68b04;
L_1a68b04:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x8_ = x2_;
    goto L_1a68b0b;
L_1a68b0b:
    x7_ = XLDS((R(4)+0x5cull), 4);
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLDS((R(4)+0x48ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)+0x44ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a68b27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a689f3; }
    goto L_1a68b2d;
L_1a68b2d:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a68b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a68b80:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x5_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x5_, XLD((R(1)+0x8ull), 4));
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x7_, XLD((R(1)), 4));
    XSTS((R(4)+0x20ull), x8_, 16);
    x0_ = x4_;
    x8_ = XLD((R(1)+0x10ull), 4);
    x1_ = x5_;
    x_SUBSS(&x8_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x10ull), x9_, 16);
    x9_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x9_, XLD((R(1)+0x8ull), 4));
    XSTS((R(4)), x10_, 16);
    x10_ = x3_;
    x_MULSS(&x10_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a68c72; }
    goto L_1a68c08;
L_1a68c08:
    x2_ = x8_;
    x0_ = x7_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1a68c47; }
    goto L_1a68c2f;
L_1a68c2f:
    x6_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x4_, x8_);
    x_SUBSS(&x5_, x9_);
    goto L_1a68c72;
L_1a68c47:
    x6_ = x10_;
    x_DIVSS(&x6_, x2_);
    x2_ = x6_;
    x1_ = x6_;
    x0_ = x6_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x4_, x1_);
    x_SUBSS(&x5_, x0_);
    goto L_1a68c72;
L_1a68c72:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a68c7c; }
    goto L_1a68c77;
L_1a68c77:
    XST((R(8)), x6_, 4);
    goto L_1a68c7c;
L_1a68c7c:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    x0_ = x3_;
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a68cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1a68cc0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a68cdf; }
    goto L_1a68cd4;
L_1a68cd4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_1a68cdf:
    x0_ = XLDS((R(4)+0x100ull), 4);
    x1_ = XLDS((R(4)+0x108ull), 4);
    STS64((R(4)+0xf0ull), R(7));
    R(7) = R(0);
    XSTS((R(4)+0xc0ull), x6_, 16);
    XSTS((R(4)+0xb0ull), x7_, 16);
    XSTS((R(4)+0xa0ull), x8_, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x80ull), x10_, 16);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x408ull);
    XST((R(7)+0x38ull), x0_, 4);
    XST((R(7)+0x3cull), x1_, 4);
    XSTS((R(4)+0x70ull), x11_, 16);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(9));
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    if (CC_E(&F)) { goto L_1a68fb0; }
    goto L_1a68d7e;
L_1a68d7e:
    R(0) = LD64((R(1)+0x10ull));
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0xe8ull), R(3));
    x8_ = XLD((R(0)+0x8ull), 4);
    x7_ = XLD((R(0)), 4);
    x2_ = x8_;
    R(3) = LD64((R(0)+0x10ull));
    x1_ = x7_;
    x6_ = XLD((R(0)+0x4ull), 4);
    R(1) = R(3);
    x_MULSS(&x2_, XLD((R(7)+0x24ull), 4));
    R(0) = (R(4)+0xe0ull);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, XLD((R(7)+0x1cull), 4));
    R(4) -= 8; STS64(R(4), 0x1a68dc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1a8af40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0xe0ull), 4);
    R(2) = (R(4)+0x44ull);
    x3_ = XLDS((R(4)+0x40ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x38ull), x8_, 4);
    R(1) = R(3);
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a68e00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1a69300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x18ull));
    x0_ = XLDS(0x1f6dca8ull, 4);
    x9_ = XLDS((R(4)+0x44ull), 4);
    x4_ = XLDS((R(4)+0x48ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0xcull), 4);
    x11_ = x2_;
    x10_ = XLD((R(0)), 4);
    x7_ = x5_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x3_ = x10_;
    x8_ = XLDS((R(4)+0x4cull), 4);
    x1_ = x6_;
    x_MULSS(&x9_, x0_);
    x12_ = x6_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x11_, x8_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x6_, x3_);
    x0_ = x10_;
    x_MULSS(&x10_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x10_, x2_);
    x0_ = x7_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x10_, x6_);
    x_ADDSS(&x12_, x1_);
    x2_ = x12_;
    R(3) = LDS64((R(4)+0xe8ull));
    x0_ = x11_;
    x_MULSS(&x2_, x12_);
    x1_ = x10_;
    x_MULSS(&x0_, x11_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a68f53; }
    goto L_1a68f38;
L_1a68f38:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x10_, x0_);
    goto L_1a68f53;
L_1a68f53:
    { uint64_t a_ = LD8((R(6)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a68f99; }
    goto L_1a68f59;
L_1a68f59:
    R(0) = LD64((R(6)+0x20ull));
    x2_ = x12_;
    x0_ = x11_;
    x1_ = x10_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a68f99; }
    goto L_1a68f85;
L_1a68f85:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x11_, x0_);
    x_XORPS(&x12_, x0_);
    x_XORPS(&x10_, x0_);
    goto L_1a68f99;
L_1a68f99:
    XST((R(7)+0x30ull), x10_, 4);
    XST((R(7)+0x2cull), x12_, 4);
    XST((R(7)+0x28ull), x11_, 4);
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    goto L_1a68fb0;
L_1a68fb0:
    R(0) = LD64((R(6)+0x30ull));
    x1_ = XLD((R(7)+0x1cull), 4);
    x2_ = XLD((R(7)+0x20ull), 4);
    x0_ = XLD((R(7)+0x24ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    R(0) = LD64((R(6)+0x28ull));
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MAXSS(&x2_, x13_);
    x13_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+0x34ull), x2_, 4);
    { uint64_t a_ = LD8((R(6)+0x38ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a69122; }
    goto L_1a69005;
L_1a69005:
    R(0) = LD64((R(6)+0x18ull));
    x10_ = XLD((R(7)+0x24ull), 4);
    x11_ = XLD((R(7)+0x1cull), 4);
    x_ADDSS(&x10_, x10_);
    x12_ = XLD((R(7)+0x20ull), 4);
    x_ADDSS(&x11_, x11_);
    x7_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x12_, x12_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x9_ = x7_;
    x3_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x1_ = x10_;
    x6_ = x11_;
    x_MULSS(&x1_, x5_);
    x0_ = x12_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x4_);
    x2_ = x11_;
    x_MULSS(&x2_, x5_);
    x8_ = x10_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x8_, x4_);
    x0_ = x12_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x6_, x1_);
    x_SUBSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x1_ = x6_;
    x_MULSS(&x8_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x11_, x4_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x8_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x6_, x5_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x8_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x0_, x12_);
    x_MULSS(&x12_, x3_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x12_, x11_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x12_, XLD((R(0)+0x18ull), 4));
    XST((R(7)+0x1cull), x8_, 4);
    XST((R(7)+0x20ull), x2_, 4);
    XST((R(7)+0x24ull), x12_, 4);
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    goto L_1a69122;
L_1a69122:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = LD32((R(6)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(7) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1a69180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_1a69180:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x1cull), r_);
    }
    R(6) = R(1);
    R(2) = (uint32_t)(LD32((R(1)+0x18ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)((R(0)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a691c3; }
    goto L_1a691a9;
L_1a691a9:
    R(1) = (R(0)+R(0)*4);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(2)));
    R(0) = (R(0)+R(1)*8);
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_1a691c3:
    STS64((R(4)+0x50ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a691cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a691d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a691deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a691eb; }
    goto L_1a691e2;
L_1a691e2:
    R(0) = 0x1d27440ull;
    goto L_1a691fe;
L_1a691eb:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc040ull;
    R(4) -= 8; STS64(R(4), 0x1a691feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1a691fe;
L_1a691fe:
    R(10) = LD64((R(7)));
    R(9) = 0x1d3ae30ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x5eull);
    R(2) = (uint32_t)(0xa008ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a6921full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a69231; }
    goto L_1a69224;
L_1a69224:
    ST64((R(0)), 0x400ull);
    R(7) = (R(0)+0x8ull);
    goto L_1a69233;
L_1a69231:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a69233;
L_1a69233:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xa000ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a69243ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    R(1) = (uint32_t)(LD32((R(6)+0x10ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS64((R(4)+0x30ull), R(7));
    STS32((R(4)+0x38ull), 0x2ull);
    STS32((R(4)+0x3cull), 0x400ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a69276; }
    goto L_1a69266;
L_1a69266:
    R(2) = (R(4)+0x30ull);
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1a69274ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_1a694a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1a6928b;
L_1a69276:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1a69288; }
    goto L_1a69280;
L_1a69280:
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)), x0_, 16);
    goto L_1a69288;
L_1a69288:
    { uint64_t a_ = LD32((R(6)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x10ull), r_);
    }
    goto L_1a6928b;
L_1a6928b:
    { uint64_t a_ = LD32((R(6)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x18ull), r_);
    }
    R(0) = R(7);
    R(7) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_1a692b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1a692b0:
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(0)), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1a692c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a692c0:
    R(8) = LD64((R(1)+0x10ull));
    R(0) = LD64((R(1)+0x8ull));
    x1_ = XLD((R(0)), 16);
    R(0) = R(2);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(8)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(8)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(8)+0x30ull), 16));
    XST((R(2)), x2_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a69300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3];
L_1a69300:
    STS64((R(4)+0x8ull), R(3));
    R(9) = R(2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(1)+0x50ull));
    { uint64_t a_ = LD8((R(2)+R(10)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a69365; }
    goto L_1a69317;
L_1a69317:
    R(11) = (uint32_t)(LD32((R(1)+0x3cull)));
    x0_ = XLDS((R(4)+0x28ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(10)*4))));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(0)*4))));
    if (CC_B(&F)) { goto L_1a69350; }
    goto L_1a69336;
L_1a69336:
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(0)*4))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    goto L_1a693b2;
L_1a69350:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(11)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    goto L_1a693b2;
L_1a69365:
    R(1) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(0) = (uint32_t)((R(8)+0x1ull));
    x_ADDSS(&x3_, XLDS((R(4)+0x28ull), 4));
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(0)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    R(8) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(1)*4))));
    if (CC_A(&F)) { goto L_1a6939d; }
    goto L_1a69387;
L_1a69387:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(10)*4))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    goto L_1a693b2;
L_1a6939d:
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(0)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    goto L_1a693b2;
L_1a693b2:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = R(9);
    x_CVTDQ2PS(&x0_, x0_);
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x0_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x40ull), 4));
    XST((R(9)), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(9)+0x4ull), x0_, 4);
    XST((R(9)+0x8ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; return;
}

void F_1a693f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a693f0:
    R(0) = 0x20b3f30ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a69400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a69400:
    R(0) = 0x20b40b8ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a69410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1a69410:
    x_XORPS(&x0_, x0_);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1a69420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a69420:
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = R(2);
    XSTS((R(4)+0x8ull), x0_, 4);
    x1_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a69440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x3_ = c->x[3];
L_1a69440:
    STS64((R(4)+0x10ull), R(3));
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(4)+0x40ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(7) = R(1);
    STS32((R(4)+0x40ull), 0x9fc0ull);
    c->mxcsr = (uint32_t)LD32((R(4)+0x40ull));
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a69486ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[3] = x3_; F_1aa11c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = R(7);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[3] = x3_; return;
}

void F_1a694a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1a694a0:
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
    if (CC_NE(&F)) { goto L_1a694c9; }
    goto L_1a694c4;
L_1a694c4:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_1a694d0;
L_1a694c9:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a694ed; }
    goto L_1a694d0;
L_1a694d0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a694e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a68020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(7) = R(0);
    goto L_1a694ef;
L_1a694ed:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a694ef;
L_1a694ef:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = R(7);
    R(1) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a6951c; }
    goto L_1a69504;
L_1a69504:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6950f; }
    goto L_1a69509;
L_1a69509:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    goto L_1a6950f;
L_1a6950f:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x1a6951aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_1a69504; }
    goto L_1a6951c;
L_1a6951c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1a6952e; }
    goto L_1a69528;
L_1a69528:
    x0_ = XLD((R(6)), 16);
    XST((R(0)), x0_, 16);
    goto L_1a6952e;
L_1a6952e:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a6954e; }
    goto L_1a69537;
L_1a69537:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6954e; }
    goto L_1a6953c;
L_1a6953c:
    R(4) -= 8; STS64(R(4), 0x1a69541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a6954eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_1a6954e;
L_1a6954e:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1a69580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1a69580:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x98ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LD64((R(1)+0xa0ull));
    R(1) = (R(0)+0xffffffffffffffa8ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(2)), 16);
    R(2) = (uint32_t)(LD16((R(3))));
    x0_ = x6_;
    R(5) = LD64((R(3)+0x18ull));
    x1_ = x6_;
    R(15) = LD64((R(3)+0x20ull));
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x1_, x6_, 170);
    XST((R(0)+0xffffffffffffffacull), x0_, 4);
    XST((R(0)+0xffffffffffffffb0ull), x1_, 4);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 4);
    ST64((R(0)+0xffffffffffffffb8ull), R(12));
    ST64((R(0)+0xffffffffffffffc0ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1a695f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a67a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS(0x1d3ae10ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    R(11) = (uint32_t)(LD8((R(1)+R(0))));
    R(1) = (R(11)+R(11)*2);
    x1_ = XLD((R(14)+R(1)*4), 16);
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    goto L_1a69630;
L_1a69630:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (uint32_t)(LD16((R(5)+R(0)*4)));
    R(7) = (uint32_t)(LD16((R(5)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a696bd; }
    goto L_1a69647;
L_1a69647:
    goto L_1a69650;
L_1a69650:
    R(0) = (uint32_t)((R(9)+R(7)));
    R(10) = (uint32_t)(LD8((R(0)+R(15))));
    R(1) = (R(10)+R(10)*2);
    x1_ = XLD((R(14)+R(1)*4), 16);
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a696ac; }
    goto L_1a69681;
L_1a69681:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a696ac; }
    goto L_1a6969f;
L_1a6969f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x1_;
    ST32((R(4)+R(2)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a696ac;
L_1a696ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a696b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a69650; }
    goto L_1a696b4;
L_1a696b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a696b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a69630; }
    goto L_1a696bd;
L_1a696bd:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (R(4)+0x60ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1a696f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a696f0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x8ull), 4);
    R(3) = R(2);
    x0_ = XLD((R(8)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x4_ = x3_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x10_ = x0_;
    x_ADDSS(&x10_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    x5_ = x6_;
    x14_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x15_, 16);
    x13_ = x14_;
    x_MULSS(&x5_, x1_);
    x9_ = x10_;
    x_MULSS(&x9_, x1_);
    x8_ = x10_;
    x_MULSS(&x8_, x0_);
    x15_ = x6_;
    x_MULSS(&x15_, x0_);
    x12_ = x5_;
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x13_, x8_);
    x_MULSS(&x10_, x2_);
    x0_ = x6_;
    x_MULSS(&x4_, x1_);
    x11_ = x3_;
    x_ADDSS(&x11_, x15_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x12_, x10_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x15_, x3_);
    x2_ = x9_;
    x_SUBSS(&x9_, x0_);
    XSTS((R(4)+0x34ull), x11_, 4);
    x_SUBSS(&x14_, x7_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x12_, 4);
    x_SUBSS(&x13_, x4_);
    XST((R(1)+0x4ull), x15_, 4);
    x_ADDSS(&x10_, x5_);
    XSTS((R(4)+0x20ull), x9_, 4);
    x1_ = x14_;
    XSTS((R(4)+0x120ull), x15_, 4);
    x_SUBSS(&x14_, x8_);
    XSTS((R(4)+0x28ull), x2_, 4);
    XST((R(1)), x13_, 4);
    x_SUBSS(&x1_, x4_);
    XST((R(1)+0x8ull), x10_, 4);
    XST((R(1)+0xcull), x11_, 4);
    XST((R(1)+0x14ull), x9_, 4);
    XSTS((R(4)+0x128ull), x14_, 4);
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x18ull), x12_, 4);
    XST((R(1)+0x1cull), x2_, 4);
    XST((R(1)+0x20ull), x14_, 4);
    x9_ = XLD((R(2)+0x8ull), 4);
    x7_ = XLD((R(2)+0x4ull), 4);
    x8_ = x9_;
    x14_ = XLD((R(2)), 4);
    x15_ = x9_;
    x_MULSS(&x9_, XLD((R(1)+0x20ull), 4));
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x8_, x12_);
    x_MULSS(&x15_, x2_);
    XSTS((R(4)+0x38ull), x13_, 4);
    XSTS((R(4)+0x24ull), x10_, 4);
    x12_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    x13_ = XLD((R(1)), 4);
    x5_ = x12_;
    x11_ = XLD((R(1)+0x8ull), 4);
    x6_ = x13_;
    x2_ = XLD((R(1)+0x10ull), 4);
    x4_ = x11_;
    x3_ = XLD((R(1)+0x14ull), 4);
    x10_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_ADDSS(&x0_, x1_);
    x1_ = x5_;
    x_ADDSS(&x1_, x2_);
    x2_ = x4_;
    x_ADDSS(&x2_, x3_);
    x3_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x15_, x1_);
    x_ADDSS(&x9_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_XORPS(&x2_, x2_);
    x_MULSS(&x7_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x130ull), x8_, 4);
    x8_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x4_, x7_);
    XSTS((R(4)+0x138ull), x9_, 4);
    x9_ = XLD((R(1)+0x1cull), 4);
    x1_ = x14_;
    x7_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x8_, x2_);
    x5_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x10_, x6_);
    x6_ = XLD((R(1)+0x1cull), 4);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x3_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x14_, x11_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x14_, x2_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x138ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_ADDSS(&x5_, x14_);
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    x6_ = XLDS((R(4)+0x128ull), 4);
    XST((R(1)+0x8ull), x5_, 4);
    x12_ = x6_;
    XST((R(1)+0xcull), x10_, 4);
    XST((R(1)+0x10ull), x9_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0x1cull), x15_, 4);
    XST((R(1)+0x20ull), x1_, 4);
    x8_ = XLD((R(1)+0x8ull), 4);
    x11_ = x6_;
    x10_ = XLD((R(1)), 4);
    x9_ = XLD((R(1)+0x4ull), 4);
    x13_ = XLDS((R(4)+0x120ull), 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x7_ = x13_;
    x5_ = XLDS((R(4)+0x24ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0xcull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x14ull), 4));
    x14_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x6_, x1_);
    x1_ = x5_;
    x_MULSS(&x12_, x0_);
    x0_ = x5_;
    x_MULSS(&x11_, x15_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x0_, x9_);
    x4_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x28ull), 4);
    x2_ = x5_;
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x3_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x3_, x15_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    XSTS((R(4)+0x128ull), x6_, 4);
    x6_ = x13_;
    x_MULSS(&x13_, x8_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x13_, x4_);
    x4_ = x14_;
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x13_, x5_);
    x5_ = x14_;
    x_MULSS(&x14_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x5_, x15_);
    x15_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x6_, x3_);
    x3_ = x15_;
    XSTS((R(4)+0x120ull), x13_, 4);
    x13_ = XLDS((R(4)+0x34ull), 4);
    x2_ = x15_;
    x_MULSS(&x15_, x8_);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x13_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, x10_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x15_, x13_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x15_, x14_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    XST((R(1)), x3_, 4);
    XST((R(1)+0x8ull), x15_, 4);
    x15_ = XLDS((R(4)+0x120ull), 4);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0xcull), x7_, 4);
    XST((R(1)+0x10ull), x6_, 4);
    x0_ = XLDS((R(4)+0x128ull), 4);
    R(2) = (R(4)+0x3cull);
    XST((R(1)+0x14ull), x15_, 4);
    XST((R(1)+0x20ull), x0_, 4);
    XST((R(1)+0x18ull), x12_, 4);
    XST((R(1)+0x1cull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x1a69bdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x108ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(2) = R(0);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_XORPS(&x1_, x1_);
    R(1) = (uint32_t)(LD32((R(0))));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(7)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(3)+0x8ull), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    ST8((R(7)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a69c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a69c80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x60ull), R(5));
    R(3) = R(1);
    STS64((R(4)+0x68ull), R(6));
    STS64((R(4)+0x70ull), R(7));
    R(7) = (uint32_t)((R(2)*2+0xffffffffffffffffull));
    STS64((R(4)+0x48ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a69cb8; }
    goto L_1a69caf;
L_1a69caf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1a69cb3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a69cb8;
L_1a69cb8:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0x28ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(5), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(6) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(6) = R(0);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_B(&F)) {
    R(6) = R(0);
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a69d4a; }
    goto L_1a69cdd;
L_1a69cdd:
    STS64((R(4)+0x40ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1a69ce7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(15) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a69cefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a69cf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a69d05; }
    goto L_1a69cfc;
L_1a69cfc:
    R(0) = 0x1d27440ull;
    goto L_1a69d18;
L_1a69d05:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc040ull;
    R(4) -= 8; STS64(R(4), 0x1a69d18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1a69d18;
L_1a69d18:
    R(10) = LD64((R(15)));
    R(9) = 0x1d3ae30ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x43ull);
    R(2) = R(6);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a69d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(15) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a69d4a; }
    goto L_1a69d41;
L_1a69d41:
    ST64((R(0)), R(5));
    R(1) = (R(0)+0x8ull);
    goto L_1a69d4c;
L_1a69d4a:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a69d4c;
L_1a69d4c:
    R(8) = (uint32_t)((R(7)+R(7)*4));
    ST64((R(3)), R(1));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1a69d5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = LD64((R(3)));
    R(1) = (R(3)+0x8ull);
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x60ull));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x70ull));
    ST32((R(0)+0x20ull), 0x0ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x38ull), 0x1ull);
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(14) = LDS64((R(4)+0x48ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a69db5; }
    goto L_1a69da9;
L_1a69da9:
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a69db3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a694a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1a69dcc;
L_1a69db5:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1a69dc9; }
    goto L_1a69dc1;
L_1a69dc1:
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)), x0_, 16);
    goto L_1a69dc9;
L_1a69dc9:
    { uint64_t a_ = LD32((R(1)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x8ull), r_);
    }
    goto L_1a69dcc;
L_1a69dcc:
    ST32((R(3)+0x1cull), 0x1ull);
    ST32((R(3)+0x18ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1a69de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a69de0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1)+0x4ull)));
    R(6) = R(9);
    R(12) = R(2);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a69e08; }
    goto L_1a69dfb;
L_1a69dfb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1a69e08:
    { uint64_t a_ = LD64((R(9))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a69e0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a69dfb; }
    goto L_1a69e0e;
L_1a69e0e:
    STS64((R(4)+0x68ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(5));
    R(5) = R(7);
    STS64((R(4)+0x30ull), R(15));
    R(15) = (R(7)*4);
    ST32((R(8)), 0x1ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a69e3b; }
    goto L_1a69e36;
L_1a69e36:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1a69e66;
L_1a69e3b:
    R(4) -= 8; STS64(R(4), 0x1a69e40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = 0x1d3ae30ull;
    STS32((R(4)+0x20ull), 0x111ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(15);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a69e63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(0);
    goto L_1a69e66;
L_1a69e66:
    R(15) = LDS64((R(4)+0x30ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(6)), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a69ef1; }
    goto L_1a69e74;
L_1a69e74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a69ed2; }
    goto L_1a69e79;
L_1a69e79:
    x2_ = XLDS(0x1eca3e0ull, 16);
    R(1) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(1) = (R(8)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a69e92; }
    goto L_1a69e8d;
L_1a69e8d:
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a69ed2; }
    goto L_1a69e92;
L_1a69e92:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a69ea0;
L_1a69ea0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x0_, x2_);
    XST((R(8)+R(0)*4), x0_, 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x1_, x1_, 0);
    x_PADDD(&x1_, x2_);
    XST((R(8)+R(0)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a69ed0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a69ea0; }
    goto L_1a69ed2;
L_1a69ed2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a69ef1; }
    goto L_1a69ed6;
L_1a69ed6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*4);
    goto L_1a69ee0;
L_1a69ee0:
    R(0) = LD64((R(6)));
    R(1) = (R(1)+0x4ull);
    ST32((R(1)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a69eefull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a69ee0; }
    goto L_1a69ef1;
L_1a69ef1:
    R(8) = (uint32_t)(LD32((R(14))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a69efeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a69c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)((R(7)+0x1ull));
    R(6) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a69f13; }
    goto L_1a69f0e;
L_1a69f0e:
    R(0) = R(3);
    goto L_1a69f3b;
L_1a69f13:
    R(4) -= 8; STS64(R(4), 0x1a69f18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = 0x1d3ae30ull;
    STS32((R(4)+0x20ull), 0x11aull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a69f3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1a69f3b;
L_1a69f3b:
    x0_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    ST64((R(14)+0x10ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a69f89; }
    goto L_1a69f5b;
L_1a69f5b:
    R(2) = R(3);
    goto L_1a69f60;
L_1a69f60:
    R(0) = LD64((R(14)+0x8ull));
    R(1) = LD64((R(14)+0x10ull));
    x1_ = XLD((R(3)+R(0)+0xcull), 16);
    x0_ = XLD((R(3)+R(0)), 16);
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    XST((R(2)+R(1)), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a69f87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a69f60; }
    goto L_1a69f89;
L_1a69f89:
    R(5) = LDS64((R(4)+0x70ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a69fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a69fa0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdb8ull);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    R(3) = (R(8)+0x20ull);
    R(7) = R(9);
    x5_ = XLD((R(2)+0x10ull), 4);
    x_XORPS(&x1_, x1_);
    x_ANDPS(&x0_, XLDS(0x1d3ae10ull, 16));
    x4_ = XLD((R(2)+0x14ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(1)+0x4ull), 4);
    x_UNPCKLPS(&x13_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    R(0) = LD64((R(5)+0x270ull));
    x_UNPCKLPS(&x13_, x2_);
    XST((R(5)+0xe0ull), x13_, 16);
    x9_ = XLD((R(0)+0xcull), 4);
    x12_ = XLD((R(0)), 4);
    x3_ = x9_;
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x0_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x0_);
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x7_, XLD((R(0)+0x18ull), 4));
    x_XORPS(&x11_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = x11_;
    x_MULSS(&x5_, x0_);
    x2_ = x12_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, x0_);
    x8_ = x10_;
    x_MULSS(&x4_, x0_);
    x6_ = x11_;
    x_MULSS(&x6_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x40ull), x12_, 4);
    XSTS((R(4)+0x44ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x48ull), x11_, 4);
    x0_ = x11_;
    XSTS((R(4)+0x4cull), x9_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x8_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x10_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x12_, x4_);
    R(1) = (R(4)+0x40ull);
    R(8) = R(2);
    R(2) = (R(4)+0x60ull);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x12_, x10_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x11_);
    R(4) -= 8; STS64(R(4), 0x1a6a182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = x8_;
    x_UNPCKLPS(&x14_, x12_);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x6_;
    x_UNPCKLPS(&x2_, x1_);
    x4_ = x3_;
    x_ADDPS(&x4_, x3_);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = x3_;
    XSTS((R(4)+0x60ull), x14_, 16);
    x_SHUFPS(&x2_, x3_, 255);
    x1_ = x15_;
    x_ANDPS(&x3_, XLDS(0x1d3ae10ull, 16));
    XST((R(5)+0x190ull), x14_, 16);
    x_MULPS(&x2_, x4_);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3ae00ull, 16));
    x_MULPS(&x6_, x3_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x4_, x3_);
    x0_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    XST((R(5)+0x170ull), x7_, 16);
    XST((R(5)+0xf0ull), x6_, 16);
    XST((R(5)+0x160ull), x6_, 16);
    XST((R(5)+0xd0ull), x4_, 16);
    XST((R(5)+0x180ull), x4_, 16);
    if (CC_NE(&F)) { goto L_1a6a272; }
    goto L_1a6a25f;
L_1a6a25f:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6a272; }
    goto L_1a6a265;
L_1a6a265:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6a272; }
    goto L_1a6a26b;
L_1a6a26b:
    R(2) = (uint32_t)(0x1ull);
    goto L_1a6a274;
L_1a6a272:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a6a274;
L_1a6a274:
    x0_ = XLD((R(3)+0x44ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(3)+0x27ull)));
    x8_ = x15_;
    x2_ = XLD((R(3)+0x40ull), 4);
    x9_ = x15_;
    x3_ = XLD((R(3)+0x3cull), 4);
    x10_ = x15_;
    x5_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS(0x1f6d9acull, 4);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x28ull));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(3)+0x26ull)));
    x_SHUFPS(&x8_, x15_, 85);
    x_SHUFPS(&x9_, x15_, 170);
    x_SHUFPS(&x10_, x15_, 255);
    XST((R(5)+0xffffffffffffffd0ull), x15_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(5)+0xffffffffffffffd4ull), x8_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x9_, 4);
    XST((R(5)+0xffffffffffffffdcull), x10_, 4);
    ST32((R(5)+0xffffffffffffffecull), 0x0ull);
    ST8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x9_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    ST64((R(5)+0x60ull), R(3));
    ST64((R(5)+0x70ull), R(1));
    ST8((R(5)+0x78ull), (uint64_t)(uint8_t)R(0));
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x270ull), x1_, 4);
    x2_ = XLD((R(5)+0x270ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    x_MULSS(&x1_, x12_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6a394; }
    goto L_1a6a362;
L_1a6a362:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    goto L_1a6a69d;
L_1a6a394:
    x3_ = XLDS(0x1f6e830ull, 16);
    x11_ = x5_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x5_);
    x_SHUFPS(&x11_, x5_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x11_;
    memcpy(&x0_, &x15_, 4);
    XST((R(5)+0xc0ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6a43b; }
    goto L_1a6a3d4;
L_1a6a3d4:
    x1_ = XLDS(0x1f6e410ull, 16);
    x2_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0x50ull), x1_, 16);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    XST((R(5)), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    goto L_1a6a66a;
L_1a6a43b:
    x0_ = XLD((R(7)+0xcull), 16);
    x3_ = XLDS(0x1d3ae10ull, 16);
    x1_ = x15_;
    x14_ = x0_;
    x2_ = x0_;
    x_ADDPS(&x14_, x0_);
    x_SHUFPS(&x2_, x0_, 255);
    x_MULPS(&x2_, x14_);
    x12_ = x14_;
    x_SHUFPS(&x12_, x14_, 0);
    x13_ = x14_;
    x_SHUFPS(&x13_, x14_, 85);
    x_SHUFPS(&x14_, x14_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3ae00ull, 16));
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x1_, x3_);
    x_ANDPS(&x3_, x0_);
    x_MULPS(&x12_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x13_, x3_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x14_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x13_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x14_, x2_);
    x0_ = x12_;
    x2_ = x5_;
    x8_ = x12_;
    x_SHUFPS(&x2_, x5_, 85);
    x6_ = x12_;
    x_SHUFPS(&x5_, x5_, 170);
    x_UNPCKLPS(&x0_, x13_);
    x9_ = x13_;
    x7_ = x0_;
    x_UNPCKHPS(&x8_, x13_);
    x_SHUFPS(&x6_, x12_, 0);
    x10_ = x14_;
    x_UNPCKLPS(&x10_, x15_);
    x7_.q[1] = x10_.q[0];
    x10_.q[0] = x0_.q[1];
    x3_ = x7_;
    x_MULPS(&x3_, x11_);
    x0_ = x14_;
    x_UNPCKHPS(&x0_, x15_);
    x11_ = x12_;
    x8_.q[1] = x0_.q[0];
    x_MULPS(&x5_, x8_);
    x4_ = x3_;
    XSTS((R(4)+0x40ull), x3_, 16);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x11_, x12_, 85);
    x_SHUFPS(&x9_, x13_, 85);
    x0_ = x11_;
    x_SHUFPS(&x12_, x12_, 170);
    x_MULPS(&x0_, x2_);
    x1_ = x12_;
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x70ull), x5_, 16);
    x_ADDPS(&x4_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    XSTS((R(4)+0x50ull), x4_, 16);
    x4_ = x13_;
    x_SHUFPS(&x4_, x13_, 0);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x13_, x13_, 170);
    x1_ = x13_;
    x_MULPS(&x1_, x5_);
    x5_ = x14_;
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    x3_ = x14_;
    x_SHUFPS(&x3_, x14_, 85);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_SHUFPS(&x5_, x14_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x14_, x14_, 170);
    x1_ = x14_;
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    x2_ = XLD((R(5)+0xc0ull), 16);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x1_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x0_, x10_);
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x9_, x4_);
    x_MULPS(&x5_, x1_);
    x4_ = XLD((R(5)+0xd0ull), 16);
    x_ADDPS(&x11_, x6_);
    x_SHUFPS(&x2_, x2_, 170);
    x6_ = XLD((R(5)+0xf0ull), 16);
    x_MULPS(&x2_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x13_, x2_);
    x_MULPS(&x12_, x2_);
    x_MULPS(&x14_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x9_, x13_);
    x13_ = XLD((R(5)+0xe0ull), 16);
    x_ADDPS(&x11_, x12_);
    x12_ = XLDS(0x1f6d9acull, 4);
    x_ADDPS(&x5_, x14_);
    x14_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x40ull), x9_, 16);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x30ull), x11_, 16);
    XST((R(5)+0x50ull), x5_, 16);
    goto L_1a6a66a;
L_1a6a66a:
    x2_ = x15_;
    x0_ = x15_;
    x_SHUFPS(&x2_, x15_, 85);
    x1_ = x15_;
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x1_, x15_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    goto L_1a6a69d;
L_1a6a69d:
    R(0) = LD64((R(3)+0x30ull));
    R(9) = (R(4)+0x60ull);
    ST64((R(5)+0x68ull), R(0));
    R(8) = (R(5)+0x190ull);
    x2_ = x6_;
    XST((R(5)+0xb0ull), x13_, 16);
    x0_ = x13_;
    x_UNPCKLPS(&x2_, x7_);
    x_SHUFPS(&x0_, x13_, 85);
    R(0) = (R(5)+0x80ull);
    ST64((R(5)+0x108ull), R(0));
    R(2) = (R(4)+0x50ull);
    x1_ = x13_;
    x_UNPCKHPS(&x6_, x7_);
    x_SHUFPS(&x1_, x13_, 0);
    R(0) = 0x1d3af10ull;
    x_MINPS(&x1_, x0_);
    ST64((R(5)+0x100ull), R(0));
    R(1) = (R(5)+0x100ull);
    R(0) = (R(5)+0x160ull);
    ST32((R(5)+0x9cull), 0x3ull);
    ST64((R(5)+0x110ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = 0x1d3aee0ull;
    x_SHUFPS(&x13_, x13_, 170);
    x_MINPS(&x1_, x13_);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0x80ull), x15_, 4);
    XST((R(5)+0x270ull), x1_, 4);
    x1_ = XLD((R(5)+0x270ull), 4);
    x0_ = x1_;
    XST((R(5)+0x84ull), x8_, 4);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    ST8((R(5)+0xa0ull), 0x0ull);
    x_MULSS(&x1_, x12_);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x90ull), x0_, 4);
    x0_ = x2_;
    XST((R(5)+0x88ull), x9_, 4);
    XST((R(5)+0x94ull), x1_, 4);
    XST((R(5)+0x98ull), x1_, 4);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x15_);
    x0_.q[1] = x1_.q[0];
    x_UNPCKHPS(&x4_, x15_);
    x1_.q[0] = x2_.q[1];
    x6_.q[1] = x4_.q[0];
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x8cull), x10_, 4);
    XST((R(5)+0x150ull), x14_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x140ull), x6_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6a7fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5c830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x340ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a6a850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a6a850:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x290ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(3) = (R(8)+0x20ull);
    x5_ = XLD((R(2)+0x10ull), 4);
    R(7) = R(9);
    x4_ = XLD((R(2)+0x14ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    R(0) = LD64((R(5)+0x1c0ull));
    x14_ = XLD((R(5)+0x1a0ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(9)), 16);
    x9_ = XLD((R(0)+0xcull), 4);
    x_ANDPS(&x0_, XLDS(0x1d3ae10ull, 16));
    x3_ = x9_;
    x12_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x7_, XLD((R(0)+0x18ull), 4));
    x13_ = XLD((R(5)+0x1a0ull), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x10_, x0_);
    x_MULSS(&x3_, x9_);
    x_XORPS(&x11_, x0_);
    x_SHUFPS(&x14_, x14_, 0);
    x_XORPS(&x12_, x0_);
    x_SHUFPS(&x13_, x13_, 0);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, x0_);
    x2_ = x10_;
    x_MULSS(&x5_, x0_);
    x8_ = x10_;
    x_MULSS(&x4_, x0_);
    x6_ = x11_;
    x_MULSS(&x1_, x7_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x40ull), x12_, 4);
    XSTS((R(4)+0x44ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x48ull), x11_, 4);
    x0_ = x11_;
    XSTS((R(4)+0x4cull), x9_, 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff90ull), x14_, 16);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x70ull), x13_, 16);
    x_SUBSS(&x8_, x0_);
    x1_ = x12_;
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x10_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x12_, x4_);
    R(1) = (R(4)+0x40ull);
    R(8) = R(2);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x12_, x10_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x11_);
    R(4) -= 8; STS64(R(4), 0x1a6aa3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x1d3ae10ull, 16);
    x_XORPS(&x4_, x4_);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x6_;
    x_UNPCKLPS(&x2_, x1_);
    x7_ = x3_;
    x_ADDPS(&x7_, x3_);
    x6_ = x8_;
    x_UNPCKLPS(&x6_, x12_);
    x1_ = x4_;
    x12_ = XLDS(0x1d3ae00ull, 16);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 255);
    x_ANDPS(&x3_, x11_);
    x_MULPS(&x2_, x7_);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 0);
    x10_ = x7_;
    x_SHUFPS(&x10_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDPS(&x2_, x12_);
    x_MULPS(&x9_, x3_);
    x_MULPS(&x10_, x3_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x50ull), x6_, 16);
    x0_ = x2_;
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x10_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    XST((R(5)+0x80ull), x9_, 16);
    XST((R(5)+0x60ull), x7_, 16);
    if (CC_NE(&F)) { goto L_1a6ab1f; }
    goto L_1a6ab0c;
L_1a6ab0c:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6ab1f; }
    goto L_1a6ab12;
L_1a6ab12:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6ab1f; }
    goto L_1a6ab18;
L_1a6ab18:
    R(2) = (uint32_t)(0x1ull);
    goto L_1a6ab21;
L_1a6ab1f:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a6ab21;
L_1a6ab21:
    R(0) = (uint32_t)(LD8((R(3)+0x27ull)));
    x0_ = x4_;
    x2_ = XLD((R(3)+0x40ull), 4);
    x1_ = x4_;
    x3_ = XLD((R(3)+0x3cull), 4);
    x5_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x0_, x4_, 85);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x28ull));
    x_SHUFPS(&x1_, x4_, 170);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(3)+0x26ull)));
    x_SHUFPS(&x0_, x4_, 255);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLD((R(3)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    ST32((R(5)+0xffffffffffffffbcull), 0x0ull);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 4);
    ST8((R(5)+0xffffffffffffffc0ull), 0x0ull);
    ST64((R(5)+0x30ull), R(3));
    ST64((R(5)+0x40ull), R(1));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    ST8((R(5)+0x48ull), (uint64_t)(uint8_t)R(0));
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x1c0ull), x1_, 4);
    x2_ = XLD((R(5)+0x1c0ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6ac26; }
    goto L_1a6abf0;
L_1a6abf0:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    goto L_1a6af17;
L_1a6ac26:
    x3_ = XLDS(0x1f6e830ull, 16);
    x8_ = x5_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x5_);
    x_SHUFPS(&x8_, x5_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x4_, 4);
    XSTS((R(4)+0x40ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6acc9; }
    goto L_1a6ac63;
L_1a6ac63:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x8_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x8_, x5_);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x8_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    goto L_1a6aeea;
L_1a6acc9:
    x0_ = XLD((R(7)+0xcull), 16);
    XSTS((R(4)+0x1f0ull), x15_, 16);
    x1_ = x4_;
    x15_ = x0_;
    x2_ = x0_;
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x0_, 255);
    x_MULPS(&x2_, x15_);
    x14_ = x15_;
    x_SHUFPS(&x14_, x15_, 0);
    x13_ = x15_;
    x_SHUFPS(&x13_, x15_, 85);
    x_SHUFPS(&x15_, x15_, 170);
    x_ADDPS(&x2_, x12_);
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x1_, x11_);
    x_ANDPS(&x11_, x0_);
    x0_ = x2_;
    x_MULPS(&x14_, x11_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x13_, x11_);
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x15_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x13_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x15_, x2_);
    x0_ = x14_;
    x2_ = x5_;
    x10_ = x14_;
    x_SHUFPS(&x2_, x5_, 85);
    x12_ = x14_;
    x9_ = x14_;
    x_SHUFPS(&x12_, x14_, 85);
    x_UNPCKLPS(&x0_, x13_);
    x7_ = x13_;
    x3_ = x0_;
    x_UNPCKHPS(&x10_, x13_);
    x_SHUFPS(&x9_, x14_, 0);
    x11_ = x15_;
    x_UNPCKLPS(&x11_, x4_);
    x6_ = x9_;
    x3_.q[1] = x11_.q[0];
    x11_.q[0] = x0_.q[1];
    x0_ = x15_;
    x_UNPCKHPS(&x0_, x4_);
    x4_ = x3_;
    x10_.q[1] = x0_.q[0];
    x0_ = x12_;
    x_MULPS(&x4_, x8_);
    x8_ = x13_;
    x_MULPS(&x2_, x11_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x8_, x13_, 85);
    x_SHUFPS(&x7_, x13_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x13_, x13_, 170);
    x1_ = x14_;
    XSTS((R(4)+0x70ull), x5_, 16);
    x_MULPS(&x1_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x13_);
    x5_ = x15_;
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = x4_;
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = x15_;
    x_SHUFPS(&x6_, x15_, 85);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x5_, x15_, 0);
    x_MULPS(&x4_, x5_);
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XSTS((R(4)+0x70ull), x4_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 0);
    x_MULPS(&x4_, x3_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x9_, x4_);
    x2_ = x4_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x12_, x3_);
    x0_ = x3_;
    x_MULPS(&x3_, x6_);
    x6_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x12_, x9_);
    x7_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x4_, x3_);
    x9_ = XLD((R(5)+0x80ull), 16);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x10_);
    x10_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x14_, x1_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_ADDPS(&x2_, x0_);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x3_, x15_);
    x15_ = XLDS((R(4)+0x1f0ull), 16);
    x_ADDPS(&x12_, x14_);
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x1_, x13_);
    x13_ = XLD((R(5)+0x70ull), 16);
    x_ADDPS(&x4_, x3_);
    XST((R(5)), x12_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x20ull), x4_, 16);
    x_XORPS(&x4_, x4_);
    XST((R(5)+0x10ull), x2_, 16);
    goto L_1a6aeea;
L_1a6aeea:
    x3_ = x4_;
    x0_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x1_ = x4_;
    x_MULPS(&x3_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    goto L_1a6af17;
L_1a6af17:
    R(0) = LD64((R(3)+0x30ull));
    R(9) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLDS(0x1f6e410ull, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x_MULPS(&x1_, x14_);
    R(2) = (R(4)+0x60ull);
    ST64((R(5)+0x38ull), R(0));
    R(1) = (R(4)+0x50ull);
    ST64((R(5)+0xa0ull), 0x0ull);
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = 0x1d3aeb0ull;
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x2_ = x1_;
    STS64((R(4)+0x68ull), R(0));
    x_SHUFPS(&x2_, x1_, 85);
    R(0) = 0x1d3aee0ull;
    x0_ = x1_;
    STS64((R(4)+0x60ull), R(0));
    x_SHUFPS(&x0_, x1_, 0);
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    x_MULPS(&x0_, x9_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x50ull);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x7_);
    ST32((R(5)+0xa8ull), 0x0ull);
    x_MULPS(&x2_, x10_);
    ST32((R(5)+0xacull), 0x4ull);
    XST((R(5)+0x90ull), x6_, 16);
    XST((R(5)+0xe0ull), x13_, 16);
    XST((R(5)+0xa0ull), x13_, 4);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xa4ull), x13_, 4);
    x0_ = x6_;
    XST((R(5)+0xa8ull), x13_, 4);
    ST8((R(5)+0xb0ull), 0x1ull);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x2_, x1_);
    x1_ = x6_;
    x_SUBPS(&x6_, x3_);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6b02dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5b9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x290ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a6b080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a6b080:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(5)+0x188ull), x1_, 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(5)+0x188ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLD((R(9)+0xcull), 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = LD64((R(5)+0x1a0ull));
    x15_ = XLDS(0x1d3ae10ull, 16);
    x_ANDPS(&x0_, x15_);
    x_SHUFPS(&x13_, x13_, 0);
    XSTS((R(4)+0x70ull), x0_, 16);
    x9_ = XLD((R(0)+0xcull), 4);
    x12_ = XLD((R(0)), 4);
    x5_ = x9_;
    x0_ = XLDS(0x1f70010ull, 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x0_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x0_);
    x_SUBSS(&x7_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x6_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x_XORPS(&x11_, x0_);
    x_MULSS(&x5_, x9_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x4_ = x12_;
    x_MULSS(&x7_, x0_);
    x1_ = x11_;
    x_SUBSS(&x5_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, x0_);
    x3_ = x10_;
    x_MULSS(&x6_, x0_);
    x2_ = x11_;
    x_MULSS(&x2_, x7_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x4_, x7_);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 16);
    x_ADDSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x11_, x4_);
    x0_ = x12_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x7_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x5_;
    x_SUBSS(&x12_, x10_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x2_, x1_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x12_, x11_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)), 4)).f[0]);
    x_XORPS(&x1_, x1_);
    x4_ = x3_;
    x_UNPCKLPS(&x4_, x12_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    if (CC_NE(&F)) { goto L_1a6b25e; }
    goto L_1a6b249;
L_1a6b249:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6b25e; }
    goto L_1a6b250;
L_1a6b250:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6b25e; }
    goto L_1a6b257;
L_1a6b257:
    R(2) = (uint32_t)(0x1ull);
    goto L_1a6b260;
L_1a6b25e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a6b260;
L_1a6b260:
    R(0) = (uint32_t)(LD8((R(8)+0x27ull)));
    x_XORPS(&x6_, x6_);
    x2_ = XLD((R(8)+0x40ull), 4);
    x0_ = x6_;
    x3_ = XLD((R(8)+0x3cull), 4);
    x1_ = x6_;
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x0_, x6_, 85);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(8)+0x28ull));
    x_SHUFPS(&x1_, x6_, 170);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(8)+0x26ull)));
    x_SHUFPS(&x0_, x6_, 255);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x0_ = XLD((R(8)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    ST32((R(5)+0xffffffffffffffccull), 0x0ull);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 4);
    ST8((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST64((R(5)+0x40ull), R(8));
    ST64((R(5)+0x50ull), R(1));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    ST8((R(5)+0x58ull), (uint64_t)(uint8_t)R(0));
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x188ull), x1_, 4);
    x2_ = XLD((R(5)+0x188ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6b36d; }
    goto L_1a6b337;
L_1a6b337:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    goto L_1a6b64b;
L_1a6b36d:
    x3_ = XLDS(0x1f6e830ull, 16);
    x8_ = x7_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x7_);
    x_SHUFPS(&x8_, x7_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x6_, 4);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x7_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6b411; }
    goto L_1a6b3a9;
L_1a6b3a9:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x7_);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    goto L_1a6b61d;
L_1a6b411:
    x1_ = x6_;
    x5_ = x14_;
    x_ADDPS(&x5_, x14_);
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 255);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, XLDS(0x1d3ae00ull, 16));
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x15_);
    x_ANDPS(&x15_, x14_);
    x_SHUFPS(&x0_, x1_, 219);
    x14_ = x5_;
    XSTS((R(4)+0x40ull), x15_, 16);
    x_SHUFPS(&x14_, x5_, 0);
    x_MULPS(&x14_, x15_);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 85);
    x_MULPS(&x15_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x14_, x0_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, XLDS((R(4)+0x40ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x0_ = x14_;
    x_ADDPS(&x5_, x2_);
    x12_ = x14_;
    x2_ = x7_;
    x11_ = x14_;
    x_SHUFPS(&x2_, x7_, 85);
    x10_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x7_, x7_, 170);
    x13_ = x5_;
    x_UNPCKLPS(&x13_, x6_);
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x8_);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x6_);
    x8_ = x15_;
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x7_, x12_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x11_, x14_, 85);
    x_SHUFPS(&x10_, x14_, 0);
    x0_ = x11_;
    x_SHUFPS(&x9_, x15_, 85);
    x6_ = x10_;
    x_MULPS(&x6_, x3_);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x8_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x1_ = x14_;
    XSTS((R(4)+0x70ull), x7_, 16);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x7_);
    x0_ = x9_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x7_);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = x8_;
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    x_SHUFPS(&x5_, x5_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x60ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x2_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = x5_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    XSTS((R(4)+0x60ull), x2_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    XST((R(5)), x2_, 16);
    x2_ = x5_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x5_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x15_);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0x10ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x20ull), x2_, 16);
    XST((R(5)+0x30ull), x5_, 16);
    goto L_1a6b61d;
L_1a6b61d:
    x3_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x3_, x6_, 85);
    x1_ = x6_;
    x_MULPS(&x3_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_SHUFPS(&x1_, x6_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    goto L_1a6b64b;
L_1a6b64b:
    R(0) = LD64((R(8)+0x30ull));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0x48ull), R(0));
    R(8) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0x80ull), 0x0ull);
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x58ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = 0x1d3aeb0ull;
    XST((R(5)+0x70ull), x4_, 16);
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xa0ull), x4_, 16);
    STS64((R(4)+0x48ull), R(0));
    R(0) = 0x1d3aee0ull;
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x60ull);
    XST((R(5)+0xb0ull), x4_, 16);
    x_SUBPS(&x4_, x3_);
    ST32((R(5)+0x88ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    ST32((R(5)+0x8cull), 0x4ull);
    XST((R(5)+0xc0ull), x13_, 16);
    XST((R(5)+0x80ull), x13_, 4);
    XST((R(5)+0x84ull), x13_, 4);
    XST((R(5)+0x88ull), x13_, 4);
    ST8((R(5)+0x90ull), 0x1ull);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6b720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5b9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x270ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a6b770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a6b770:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(9);
    R(9) = (uint32_t)(LD32((R(2))));
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    ST32((R(5)+0x68ull), c->mxcsr);
    R(3) = (uint32_t)(LD32((R(5)+0x68ull)));
    ST32((R(5)+0x68ull), 0x9fc0ull);
    c->mxcsr = (uint32_t)LD32((R(5)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6bc09; }
    goto L_1a6b7cb;
L_1a6b7cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6b9f7; }
    goto L_1a6b7d5;
L_1a6b7d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6b855; }
    goto L_1a6b7db;
L_1a6b7db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6b7f3; }
    goto L_1a6b7e1;
L_1a6b7e1:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    XST((R(5)+0x68ull), x0_, 4);
    goto L_1a6bcbf;
L_1a6b7f3:
    R(0) = (R(2)+0x4ull);
    STS64((R(4)+0x30ull), R(8));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffb8ull);
    R(0) = LD64((R(2)+0x20ull));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a6b81eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1b2cb60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6b844; }
    goto L_1a6b822;
L_1a6b822:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6b844; }
    goto L_1a6b827;
L_1a6b827:
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(7)), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(7)+0x8ull), x0_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    goto L_1a6b844;
L_1a6b844:
    x10_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(5)+0x68ull), x10_, 4);
    goto L_1a6bcbf;
L_1a6b855:
    x5_ = XLD((R(8)), 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x20ull), R(0));
    x6_ = x5_;
    R(9) = (R(4)+0x78ull);
    x_ADDPS(&x6_, x5_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3ae10ull, 16));
    x_MULPS(&x4_, x6_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 0);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3ae00ull, 16));
    x_SUBPS(&x2_, x4_);
    x0_ = x4_;
    x1_ = x4_;
    x_ANDPS(&x2_, XLDS(0x1d3ae10ull, 16));
    x_SHUFPS(&x0_, x2_, 219);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x2_, 227);
    x0_ = x6_;
    x_SHUFPS(&x1_, x1_, 210);
    x_SHUFPS(&x0_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x4_, x2_, 199);
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x4_, x4_, 201);
    x_ADDPS(&x6_, x4_);
    XSTS((R(4)+0x78ull), x3_, 16);
    XST((R(5)+0xffffffffffffff84ull), x1_, 16);
    x1_ = XLD((R(8)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLD((R(8)+0x18ull), 4);
    R(8) = (R(5)+0xffffffffffffffa8ull);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffff9cull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a6b929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a74710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    XST((R(5)+0x68ull), x10_, 4);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6bcbf; }
    goto L_1a6b93c;
L_1a6b93c:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1a6bcbf; }
    goto L_1a6b949;
L_1a6b949:
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x5_ = XLDS((R(4)+0x7cull), 4);
    x6_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x0_, x6_);
    XST((R(7)+0x8ull), x2_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    XST((R(7)), x0_, 4);
    goto L_1a6bcbf;
L_1a6b9f7:
    x7_ = XLD((R(8)+0xcull), 4);
    R(1) = (R(4)+0x58ull);
    x1_ = XLD((R(8)+0x8ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLDS(0x1f6dca8ull, 4));
    x5_ = x1_;
    x6_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)), 4);
    x0_ = x6_;
    x8_ = XLDS(0x1f6db88ull, 4);
    x3_ = x4_;
    x_MULSS(&x3_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x7_, x8_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x4_, x3_);
    x3_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x5_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x7_, x0_);
    x1_ = x6_;
    x_ADDSS(&x1_, XLD((R(8)+0x14ull), 4));
    x2_ = x5_;
    x_SUBSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(8)+0x18ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(8)+0x10ull), 4));
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(8)+0x10ull), 4);
    R(8) = (R(4)+0x50ull);
    x_SUBSS(&x0_, x7_);
    x7_ = XLD((R(2)+0x4ull), 4);
    R(2) = R(6);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x70ull), x7_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a6bae7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a6bc57; }
    goto L_1a6bafa;
L_1a6bafa:
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x1_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6bbf7; }
    goto L_1a6bb0a;
L_1a6bb0a:
    x0_ = XLDS((R(4)+0x50ull), 4);
    x2_ = XLDS((R(4)+0x68ull), 4);
    x10_ = XLDS((R(4)+0x5cull), 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x2_, x10_);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x1_, x11_);
    x9_ = XLDS((R(4)+0x60ull), 4);
    x5_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x3_, x9_);
    x6_ = XLD((R(6)), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x10_, x2_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x9_, x3_);
    x3_ = XLD((R(6)+0x8ull), 4);
    x_SUBSS(&x5_, x10_);
    x_SUBSS(&x6_, x11_);
    x_SUBSS(&x3_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x1_ = x3_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a6bbce; }
    goto L_1a6bbaa;
L_1a6bbaa:
    x_DIVSS(&x8_, x1_);
    x0_ = x8_;
    x1_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x8_, x3_);
    x6_ = x0_;
    x5_ = x1_;
    x3_ = x8_;
    goto L_1a6bbce;
L_1a6bbce:
    x_MULSS(&x3_, x7_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x5_, x10_);
    x_ADDSS(&x6_, x11_);
    XST((R(7)+0x8ull), x3_, 4);
    XST((R(7)+0x4ull), x5_, 4);
    XST((R(7)), x6_, 4);
    goto L_1a6bbf7;
L_1a6bbf7:
    x_SUBSS(&x4_, x7_);
    x_MULSS(&x4_, x4_);
    XST((R(5)+0x68ull), x4_, 4);
    goto L_1a6bcbf;
L_1a6bc09:
    x4_ = XLD((R(1)+0x4ull), 4);
    x5_ = XLD((R(1)), 4);
    x_SUBSS(&x4_, XLD((R(8)+0x14ull), 4));
    x_SUBSS(&x5_, XLD((R(8)+0x10ull), 4));
    x3_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(8)+0x18ull), 4));
    x6_ = XLD((R(2)+0x4ull), 4);
    x0_ = x4_;
    x2_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    x1_ = x3_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a6bc69; }
    goto L_1a6bc57;
L_1a6bc57:
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x40ull), 0x0ull);
    XST((R(5)+0x68ull), x0_, 4);
    goto L_1a6bcbf;
L_1a6bc69:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6bcb2; }
    goto L_1a6bc6e;
L_1a6bc6e:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x3_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x5_, XLD((R(8)+0x10ull), 4));
    XST((R(7)+0x4ull), x4_, 4);
    XST((R(7)+0x8ull), x3_, 4);
    XST((R(7)), x5_, 4);
    goto L_1a6bcb2;
L_1a6bcb2:
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x1_, x1_);
    XST((R(5)+0x68ull), x1_, 4);
    goto L_1a6bcbf;
L_1a6bcbf:
    R(11) = (R(4)+0x150ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x50ull));
    R(3) = LD64((R(11)+0x10ull));
    x0_ = XLD((R(5)+0x68ull), 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1a6bd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a6bd10:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0xb8ull));
    R(5) = R(1);
    R(14) = LD64((R(2)+0x30ull));
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(0) = LDS64((R(4)+0xb0ull));
    x2_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)), 4);
    x0_ = x2_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(7)), 4));
    x8_ = x6_;
    R(0) = (uint32_t)(LD8((R(2)+0x27ull)));
    x_MULSS(&x8_, XLD((R(7)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x6_, XLD((R(7)+0x8ull), 4));
    x3_ = x5_;
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+0x28ull));
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    R(3) = (R(0)+R(1)*4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x2_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x3_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x4_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x5_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, x5_);
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6be6b; }
    goto L_1a6bdec;
L_1a6bdec:
    R(0) = (uint32_t)(LD8((R(2)+0x26ull)));
    x4_ = XLDS(0x1f6e0e4ull, 4);
    x3_ = XLDS(0x1f6e28cull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6be4d; }
    goto L_1a6be04;
L_1a6be04:
    goto L_1a6be10;
L_1a6be10:
    x2_ = x8_;
    x0_ = x7_;
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x1_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1a6be3a; }
    goto L_1a6be37;
L_1a6be37:
    x4_ = x2_;
    goto L_1a6be3a;
L_1a6be3a:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a6be45; }
    goto L_1a6be3f;
L_1a6be3f:
    x3_ = x2_;
    R(1) = R(3);
    goto L_1a6be45;
L_1a6be45:
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1a6be4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1a6be10; }
    goto L_1a6be4d;
L_1a6be4d:
    XST((R(8)), x4_, 4);
    XST((R(9)), x3_, 4);
    x8_ = XLD((R(1)+0x8ull), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLD((R(1)), 4);
    goto L_1a6bf74;
L_1a6be6b:
    R(2) = (uint32_t)(LD16((R(14))));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a6be79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a67a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    R(9) = R(14);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x7_, x0_);
    R(0) = LD64((R(14)+0x8ull));
    x_XORPS(&x8_, x0_);
    x_XORPS(&x6_, x0_);
    XSTS((R(4)+0x30ull), x7_, 4);
    R(8) = R(3);
    XSTS((R(4)+0x34ull), x8_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(1) = (uint32_t)(LD8((R(0)+R(2))));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0xb0ull);
    R(0) = (uint32_t)(LD16((R(14)+0x2ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD8((R(0)+R(2))));
    R(2) = (R(4)+0x30ull);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a6bedbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aae380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(6)+0x30ull));
    R(2) = (R(4)+0x20ull);
    R(8) = R(3);
    R(1) = (R(4)+0xb8ull);
    R(4) -= 8; STS64(R(4), 0x1a6bef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aae380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x5_;
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    x0_ = x4_;
    x3_ = XLDS((R(4)+0x28ull), 4);
    x1_ = x3_;
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    x_MULSS(&x2_, XLD((R(3)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(3)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(3)+R(1)*4+0x8ull), 4));
    R(1) = (R(0)+R(0)*2);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(12)), x2_, 4);
    x_MULSS(&x5_, XLD((R(3)+R(1)*4+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(3)+R(1)*4), 4));
    x_MULSS(&x3_, XLD((R(3)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x5_, x3_);
    XST((R(15)), x5_, 4);
    x8_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x5_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    goto L_1a6bf74;
L_1a6bf74:
    R(11) = (R(4)+0x70ull);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x3_ = x4_;
    R(3) = LD64((R(11)+0x20ull));
    R(0) = R(5);
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    x6_ = x8_;
    R(6) = LD64((R(11)+0x30ull));
    x_MULSS(&x3_, XLD((R(7)+0x4ull), 4));
    x7_ = x8_;
    x_MULSS(&x8_, XLD((R(7)+0x20ull), 4));
    x0_ = x5_;
    x_MULSS(&x7_, XLD((R(7)+0x1cull), 4));
    x1_ = x5_;
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x5_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x4_, x5_);
    R(7) = LD64((R(11)+0x38ull));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x4_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_ADDSS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x8ull), x4_, 4);
    XST((R(5)+0x4ull), x3_, 4);
    XST((R(5)), x2_, 4);
    R(5) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a6c010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1a6c010:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    R(10) = 0x20b40b8ull;
    R(7) = R(8);
    R(11) = R(9);
    ST32((R(4)+0x60ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(9) = R(2);
    R(10) = LD64((R(10)+R(0)*8));
    R(2) = R(11);
    R(0) = LDS64((R(4)+0x78ull));
    STS32((R(4)+0x60ull), 0x9fc0ull);
    R(8) = (uint32_t)(LD16((R(0))));
    R(0) = LDS64((R(4)+0x88ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    c->mxcsr = (uint32_t)LD32((R(4)+0x60ull));
    STS16((R(4)+0x60ull), (uint64_t)(uint16_t)R(8));
    R(8) = R(1);
    R(1) = R(7);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1a6c090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1a6c0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a6c0b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(15) = R(9);
    x5_ = XLD((R(2)+0x10ull), 4);
    R(6) = R(2);
    x4_ = XLD((R(2)+0x14ull), 4);
    x_XORPS(&x5_, x0_);
    x3_ = XLD((R(2)+0x18ull), 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x2_ = x6_;
    x7_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x1_ = x8_;
    x_XORPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(5)+0xe0ull), x1_, 4);
    x1_ = x7_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x12_ = x13_;
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x14_ = x6_;
    x_XORPS(&x14_, x0_);
    x_MULSS(&x12_, x13_);
    x15_ = x7_;
    x_XORPS(&x15_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x5_, x0_);
    x11_ = x12_;
    x_SUBSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x10_ = x11_;
    x9_ = x11_;
    x_MULSS(&x10_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x3_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x10_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x10_, x0_);
    x0_ = x8_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x5_);
    x5_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x8_, x6_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x8_, x13_);
    x_SUBSS(&x11_, x8_);
    x8_ = XLD((R(8)), 4);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x11_, x7_);
    x2_ = XLD((R(5)+0xe0ull), 4);
    x_ADDSS(&x5_, x5_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x7_ = XLD((R(8)+0x8ull), 4);
    x6_ = x2_;
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x6_, x8_);
    x0_ = x14_;
    x4_ = x14_;
    x_MULSS(&x0_, x5_);
    x3_ = x15_;
    x_MULSS(&x3_, x8_);
    x1_ = x15_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, x7_);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x1_);
    x5_ = XLD((R(9)), 4);
    x1_ = x14_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x5_, x5_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    x4_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x15_;
    x_ADDSS(&x4_, x4_);
    x_MULSS(&x1_, x6_);
    x7_ = x14_;
    x6_ = XLD((R(5)+0xe0ull), 4);
    x_ADDSS(&x3_, x9_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff84ull), x3_, 4);
    x0_ = x14_;
    x3_ = x6_;
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x11_);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x2_, x2_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x7_, x0_);
    x0_ = x12_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x6_;
    x_MULSS(&x7_, x13_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    R(14) = (uint32_t)(LD8((R(1)+0x1cull)));
    x0_ = x6_;
    R(7) = LD64((R(5)+0x108ull));
    x8_ = x15_;
    x11_ = XLD((R(0)+0xffffffffffffff88ull), 16);
    x1_ = x14_;
    x10_ = XLD((R(0)+0xffffffffffffff98ull), 16);
    x_MULSS(&x8_, x5_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    x_MULSS(&x6_, x2_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x14_, x5_);
    x_MULSS(&x15_, x3_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x6_, x14_);
    x14_ = XLD((R(0)+0xffffffffffffff58ull), 16);
    x0_ = x12_;
    x_MULSS(&x8_, x13_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x6_, x13_);
    x13_ = XLD((R(0)+0xffffffffffffff68ull), 16);
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 4);
    x_ADDSS(&x6_, x12_);
    x12_ = XLD((R(0)+0xffffffffffffff78ull), 16);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x6_, x15_);
    x15_ = XLD((R(0)+0xffffffffffffff48ull), 16);
    x_ADDSS(&x8_, x1_);
    XST((R(5)+0xffffffffffffffa8ull), x6_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a6c45e; }
    goto L_1a6c455;
L_1a6c455:
    { uint64_t a_ = LD8((R(7))), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6c45e; }
    goto L_1a6c45a;
L_1a6c45a:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a6c460;
L_1a6c45e:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a6c460;
L_1a6c460:
    x3_ = XLDS(0x1f6db88ull, 4);
    x2_ = x8_;
    R(0) = LD64((R(1)+0x8ull));
    x0_ = x3_;
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    x1_ = x3_;
    ST64((R(5)+0xffffffffffffffc8ull), R(1));
    x_DIVSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x2_, x8_);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = x3_;
    x_DIVSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = x6_;
    x_DIVSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x1_, x6_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x7_, 4);
    XSTS((R(4)+0x54ull), x8_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x58ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1d398e4ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a6c501; }
    goto L_1a6c4dd;
L_1a6c4dd:
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x6_, x3_);
    XSTS((R(4)+0x50ull), x7_, 4);
    XSTS((R(4)+0x54ull), x8_, 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    goto L_1a6c501;
L_1a6c501:
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1a6c50full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS(0x1f6da9cull, 4);
    R(0) = (R(5)+0xe0ull);
    x2_ = XLDS((R(4)+0x60ull), 4);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLDS((R(4)+0x64ull), 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLDS((R(4)+0x68ull), 4);
    R(2) = (R(4)+0x6cull);
    x8_ = XLDS((R(4)+0x6cull), 4);
    R(1) = (R(4)+0x60ull);
    x7_ = XLDS((R(4)+0x70ull), 4);
    x3_ = x0_;
    x5_ = XLDS((R(4)+0x74ull), 4);
    x6_ = x2_;
    x_ADDSS(&x3_, x5_);
    STS64((R(4)+0x28ull), R(0));
    x_SUBSS(&x5_, x0_);
    x4_ = x1_;
    x0_ = XLDS(0x1f6db9cull, 4);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x6_, x8_);
    x_SUBSS(&x8_, x2_);
    x_SUBSS(&x7_, x1_);
    x_MULSS(&x3_, x9_);
    R(0) = (R(5)+0x10ull);
    x_MULSS(&x5_, x9_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x4_, x9_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x8_, x9_);
    x1_ = x4_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x6_, x9_);
    x_SUBSS(&x1_, x7_);
    x_ADDSS(&x7_, x4_);
    x2_ = x6_;
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x2_, x8_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_ADDSS(&x8_, x6_);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x70ull), x7_, 4);
    XSTS((R(4)+0x74ull), x5_, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1a6c607ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a864f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x180ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6c61b; }
    goto L_1a6c614;
L_1a6c614:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a6c76e;
L_1a6c61b:
    x0_ = XLD((R(5)+0xe0ull), 4);
    x5_ = XLD((R(5)+0x100ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a6c62eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a6c614; }
    goto L_1a6c630;
L_1a6c630:
    R(1) = LD64((R(5)+0x118ull));
    x_XORPS(&x4_, x4_);
    R(0) = (uint32_t)(LD16((R(7))));
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x8_ = XLDS(0x1f6dedcull, 4);
    ST64((R(5)+0xffffffffffffffd0ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffff90ull), x3_, 4);
    R(1) = (uint32_t)(0x1ull);
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)(LD32((R(5)+0x110ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0xfffffffffffffff8ull), R(1));
    R(1) = (R(5)+0xffffffffffffff80ull);
    ST64((R(5)), R(1));
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xffffffffffffffe8ull), R(6));
    ST64((R(5)+0xfffffffffffffff0ull), R(15));
    XST((R(5)+0xffffffffffffff98ull), x7_, 4);
    ST16((R(5)+0x8ull), (uint64_t)(uint16_t)R(0));
    ST8((R(5)+0xaull), (uint64_t)(uint8_t)R(14));
    if (CC_BE(&F)) { goto L_1a6c6f3; }
    goto L_1a6c6b2;
L_1a6c6b2:
    x2_ = XLDS((R(4)+0x50ull), 4);
    x4_ = x0_;
    x1_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x4_, x8_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    goto L_1a6c6f3;
L_1a6c6f3:
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x3_, XLDS((R(4)+0x64ull), 4));
    x0_ = XLDS((R(4)+0x74ull), 4);
    R(8) = (R(4)+0x50ull);
    x_SUBSS(&x0_, XLDS((R(4)+0x68ull), 4));
    x1_ = XLDS((R(4)+0x6cull), 4);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x_SUBSS(&x1_, XLDS((R(4)+0x60ull), 4));
    STS64((R(4)+0x40ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_MAXSS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    x_MAXSS(&x3_, x1_);
    x_ADDSS(&x3_, x3_);
    x_ADDSS(&x3_, x8_);
    x_MINSS(&x3_, x5_);
    R(4) -= 8; STS64(R(4), 0x1a6c76bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a66060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffdcull)));
    goto L_1a6c76e;
L_1a6c76e:
    R(11) = (R(4)+0x1c0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a6c7a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a6c7a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(4)+0x50ull));
    R(3) = R(2);
    R(7) = R(8);
    R(2) = R(1);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(6);
    R(5) = R(9);
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c7d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c7e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c7f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(5);
    R(1) = R(6);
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1a6c820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a6c820:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(9) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c83full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6c867; }
    goto L_1a6c843;
L_1a6c843:
    R(1) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x33ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x32ull)));
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(1));
    goto L_1a6c867;
L_1a6c867:
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a6c880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1a6c880:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(9) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c89full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6c8c7; }
    goto L_1a6c8a3;
L_1a6c8a3:
    R(1) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x33ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x32ull)));
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(1));
    goto L_1a6c8c7;
L_1a6c8c7:
    x0_ = XLDS((R(4)+0x30ull), 4);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1a6c8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a6c8e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(2) = R(1);
    R(1) = R(9);
    R(8) = (uint32_t)((R(7)*4));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c90bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6c944; }
    goto L_1a6c90f;
L_1a6c90f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6c944; }
    goto L_1a6c913;
L_1a6c913:
    R(0) = (R(6)+0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1a6c920;
L_1a6c920:
    R(2) = (uint32_t)(LD8((R(0)+0xffffffffffffffffull)));
    R(1) = (uint32_t)(LD8((R(0)+0x2ull)));
    ST8((R(0)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x1ull)));
    ST8((R(0)+0x2ull), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(0))));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    ST8((R(0)+0x1ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a6c942ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a6c920; }
    goto L_1a6c944;
L_1a6c944:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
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

void F_1a6c960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1a6c960:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x80ull));
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x80ull);
    R(1) = R(3);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c9a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c9b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x21ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c9c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x22ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6c9daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x4eull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6cab2; }
    goto L_1a6c9e8;
L_1a6c9e8:
    { uint64_t a_ = LDS8((R(4)+0x20ull)), b_ = 0x58ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6cab2; }
    goto L_1a6c9f3;
L_1a6c9f3:
    { uint64_t a_ = LDS8((R(4)+0x21ull)), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6cab2; }
    goto L_1a6c9fe;
L_1a6c9fe:
    R(0) = (uint32_t)(LDS8((R(4)+0x22ull)));
    R(2) = (R(4)+0x80ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    STS64((R(4)+0x50ull), R(7));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6ca29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6ca3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x21ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6ca4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x22ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6ca62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6caae; }
    goto L_1a6ca6c;
L_1a6ca6c:
    { uint64_t a_ = LDS8((R(4)+0x20ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6caae; }
    goto L_1a6ca73;
L_1a6ca73:
    { uint64_t a_ = LDS8((R(4)+0x21ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6caae; }
    goto L_1a6ca7a;
L_1a6ca7a:
    { uint64_t a_ = LDS8((R(4)+0x22ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6caae; }
    goto L_1a6ca81;
L_1a6ca81:
    R(1) = (uint32_t)(LD8((R(7))));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a6ca8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x70ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a6ca95;
L_1a6ca95:
    R(7) = LDS64((R(4)+0x50ull));
    goto L_1a6ca9a;
L_1a6ca9a:
    R(3) = LDS64((R(4)+0x58ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1a6caae:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a6cab0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a6ca95;
L_1a6cab2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a6cab4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a6ca9a;
}

void F_1a6cac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a6cac0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a6cb24; }
    goto L_1a6cadd;
L_1a6cadd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cb9e; }
    goto L_1a6cae5;
L_1a6cae5:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a6caf0;
L_1a6caf0:
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6cb03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = (uint32_t)(LDS8((R(4)+0x30ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a6cb12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a6caf0; }
    goto L_1a6cb14;
L_1a6cb14:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a6cb24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a6cb90; }
    goto L_1a6cb2c;
L_1a6cb2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cb9e; }
    goto L_1a6cb30;
L_1a6cb30:
    STS64((R(4)+0x38ull), R(5));
    R(5) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a6cb40;
L_1a6cb40:
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x2ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6cb53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cb6a; }
    goto L_1a6cb58;
L_1a6cb58:
    R(1) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(1));
    goto L_1a6cb6a;
L_1a6cb6a:
    R(0) = (uint32_t)(LDS16((R(4)+0x30ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a6cb79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a6cb40; }
    goto L_1a6cb7b;
L_1a6cb7b:
    R(5) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a6cb90:
    R(8) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a6cb9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1a6cb9e;
L_1a6cb9e:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a6cbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a6cbb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(9) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x2ull);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6cbcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cbe5; }
    goto L_1a6cbd3;
L_1a6cbd3:
    R(1) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(1));
    goto L_1a6cbe5;
L_1a6cbe5:
    R(0) = (uint32_t)(LDS16((R(4)+0x30ull)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a6cbf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a6cbf0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(2) = R(1);
    R(1) = R(9);
    R(8) = (uint32_t)((R(6)+R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6cc17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cc46; }
    goto L_1a6cc1c;
L_1a6cc1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cc46; }
    goto L_1a6cc20;
L_1a6cc20:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1a6cc30;
L_1a6cc30:
    R(1) = (uint32_t)(LD8((R(3))));
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a6cc44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a6cc30; }
    goto L_1a6cc46;
L_1a6cc46:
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

void F_1a6cc60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1a6cc60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cc9a; }
    goto L_1a6cc7d;
L_1a6cc7d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a6cc95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a68020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(7) = R(0);
    goto L_1a6cc9c;
L_1a6cc9a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a6cc9c;
L_1a6cc9c:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = R(7);
    R(1) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a6ccc9; }
    goto L_1a6ccb1;
L_1a6ccb1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6ccbc; }
    goto L_1a6ccb6;
L_1a6ccb6:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    goto L_1a6ccbc;
L_1a6ccbc:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x1a6ccc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_1a6ccb1; }
    goto L_1a6ccc9;
L_1a6ccc9:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a6cce9; }
    goto L_1a6ccd2;
L_1a6ccd2:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cce9; }
    goto L_1a6ccd7;
L_1a6ccd7:
    R(4) -= 8; STS64(R(4), 0x1a6ccdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a6cce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_1a6cce9;
L_1a6cce9:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1a6cd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a6cd10:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1a6c0b0ull;
    ST64(0x20b40e8ull, R(0));
    R(4) -= 8; STS64(R(4), 0x1a6cd27ull); c->r[0] = r0_; c->r[4] = r4_; F_1aa5b50(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = 0x1a8acf0ull;
    ST64(0x20b3f60ull, R(0));
    R(0) = 0x1a8aa60ull;
    ST64(0x20b3fd0ull, R(0));
    R(0) = 0x1a8a790ull;
    ST64(0x20b4008ull, R(0));
    R(0) = 0x1a8ac80ull;
    ST64(0x20b4040ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a6cd70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_1a6cd70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cde5; }
    goto L_1a6cd87;
L_1a6cd87:
    STS64((R(4)+0x50ull), R(5));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x60ull), R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(6));
    goto L_1a6cda0;
L_1a6cda0:
    R(7) = LD64((R(14)+0x8ull));
    R(0) = LD64((R(7)+R(3)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cdc8; }
    goto L_1a6cdad;
L_1a6cdad:
    R(6) = (R(0)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6cdc8; }
    goto L_1a6cdb6;
L_1a6cdb6:
    R(4) -= 8; STS64(R(4), 0x1a6cdbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a6cdc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a6cdc8;
L_1a6cdc8:
    ST64((R(7)+R(3)), R(15));
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a6cdd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a6cda0; }
    goto L_1a6cdd6;
L_1a6cdd6:
    R(7) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x50ull));
    goto L_1a6cde5;
L_1a6cde5:
    R(8) = (R(4)+0x20ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(14)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1a6cdf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1a6ce10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(1) = (R(14)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1a6ce02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1a6cc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(14)+0x18ull), R(15));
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a6ce10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_1a6ce10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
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
    if (CC_BE(&F)) { goto L_1a6ce39; }
    goto L_1a6ce32;
L_1a6ce32:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1a6ce39ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_1a6cc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_1a6ce39;
L_1a6ce39:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a6ce66; }
    goto L_1a6ce52;
L_1a6ce52:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6ce5d; }
    goto L_1a6ce57;
L_1a6ce57:
    x0_ = XLD((R(6)), 16);
    XST((R(0)), x0_, 16);
    goto L_1a6ce5d;
L_1a6ce5d:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_loop_tick(c, 0x1a6ce64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0];  } goto L_1a6ce52; }
    goto L_1a6ce66;
L_1a6ce66:
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_1a6ce80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1a6ce80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(0) = LDS64((R(4)+0x28ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(1)+R(10)*4+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)*4), 4));
    R(1) = LD64((R(0)+0x10ull));
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    R(11) = (R(1)+R(10)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a6cf5c; }
    goto L_1a6cec5;
L_1a6cec5:
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(8)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((R(0)*4));
    goto L_1a6cee0;
L_1a6cee0:
    R(10) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    R(1) = (R(10)+R(10)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a6cefd; }
    goto L_1a6ceef;
L_1a6ceef:
    R(0) = (uint32_t)(LD32((R(8)+R(9)*4)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+R(9)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a6cefd;
L_1a6cefd:
    R(10) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    R(1) = (R(10)+R(10)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a6cf1a; }
    goto L_1a6cf0c;
L_1a6cf0c:
    R(0) = (uint32_t)(LD32((R(8)+R(9)*4)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+R(9)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a6cf1a;
L_1a6cf1a:
    R(10) = (uint32_t)(LD32((R(2))));
    R(1) = (R(10)+R(10)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a6cf35; }
    goto L_1a6cf28;
L_1a6cf28:
    R(0) = (uint32_t)(LD32((R(8)+R(9)*4)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+R(9)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a6cf35;
L_1a6cf35:
    R(10) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(1) = (R(10)+R(10)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a6cf52; }
    goto L_1a6cf44;
L_1a6cf44:
    R(0) = (uint32_t)(LD32((R(8)+R(9)*4)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+R(9)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a6cf52;
L_1a6cf52:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1a6cf5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1a6cee0; }
    goto L_1a6cf5c;
L_1a6cf5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a6cf8e; }
    goto L_1a6cf60;
L_1a6cf60:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(10) = (R(8)+R(0)*4);
    goto L_1a6cf68;
L_1a6cf68:
    R(3) = (uint32_t)(LD32((R(10))));
    R(1) = (R(3)+R(3)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a6cf84; }
    goto L_1a6cf76;
L_1a6cf76:
    R(1) = (uint32_t)(LD32((R(8)+R(9)*4)));
    ST32((R(10)), (uint64_t)(uint32_t)R(1));
    ST32((R(8)+R(9)*4), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a6cf84;
L_1a6cf84:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1a6cf8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1a6cf68; }
    goto L_1a6cf8e;
L_1a6cf8e:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1a6cfb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a6cfb0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a6d014; }
    goto L_1a6cfcd;
L_1a6cfcd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6d08d; }
    goto L_1a6cfd5;
L_1a6cfd5:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a6cfe0;
L_1a6cfe0:
    R(0) = (uint32_t)(LD8((R(3))));
    R(2) = (R(4)+0x30ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6cffaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a6d002ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a6cfe0; }
    goto L_1a6d004;
L_1a6d004:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a6d014:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a6d07f; }
    goto L_1a6d01c;
L_1a6d01c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6d08d; }
    goto L_1a6d020;
L_1a6d020:
    STS64((R(4)+0x38ull), R(5));
    R(5) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a6d030;
L_1a6d030:
    R(0) = (uint32_t)(LD16((R(3))));
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6d04d; }
    goto L_1a6d03d;
L_1a6d03d:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(1));
    goto L_1a6d04d;
L_1a6d04d:
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x2ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a6d060ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a6d068ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a6d030; }
    goto L_1a6d06a;
L_1a6d06a:
    R(5) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a6d07f:
    R(8) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a6d08dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a73590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1a6d08d;
L_1a6d08d:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a6d0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a6d0a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(15) = R(9);
    R(0) = LDS64((R(4)+0x80ull));
    R(14) = R(8);
    R(11) = LD64((R(2)+0x8ull));
    R(5) = R(2);
    R(9) = LD64((R(2)+0x10ull));
    R(6) = R(1);
    R(7) = (uint32_t)(LD32((R(1)+0x24ull)));
    R(3) = (R(0)+R(10)*4);
    R(10) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = (R(10)+R(10)*2);
    x2_ = XLD((R(11)+R(0)*8), 16);
    x1_ = XLD((R(11)+R(0)*8+0xcull), 16);
    R(0) = (R(10)+R(10)*2);
    x3_ = XLD((R(9)+R(0)*4), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a6d13d; }
    goto L_1a6d100;
L_1a6d100:
    R(2) = (R(3)+0x4ull);
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    goto L_1a6d110;
L_1a6d110:
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+R(1)*2);
    x0_ = XLD((R(9)+R(0)*4), 16);
    R(0) = (R(1)+R(1)*2);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(11)+R(0)*8), 16);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(11)+R(0)*8+0xcull), 16);
    x_MAXPS(&x1_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a6d13bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a6d110; }
    goto L_1a6d13d;
L_1a6d13d:
    x4_ = XLDS(0x1f6db88ull, 4);
    x0_ = x1_;
    XST((R(6)), x2_, 16);
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(6)+0xcull), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(6)+0x14ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x4_;
    x1_.f[0] = (float)((int64_t)(int64_t)R(7));
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x80ull), x0_, 4);
    x2_ = XLDS((R(4)+0x80ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a6d283; }
    goto L_1a6d193;
L_1a6d193:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6d1ce; }
    goto L_1a6d19a;
L_1a6d19a:
    R(9) = LD64((R(5)+0x10ull));
    R(2) = R(3);
    R(8) = R(7);
    goto L_1a6d1b0;
L_1a6d1b0:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x1_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a6d1ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a6d1b0; }
    goto L_1a6d1ce;
L_1a6d1ce:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(5));
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((R(7)+0xffffffffffffffffull));
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)(0x2ull);
    R(8) = R(3);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_DIVSS(&x4_, x0_);
    XSTS((R(4)+0x80ull), x4_, 4);
    x2_ = XLDS((R(4)+0x80ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XSTS((R(4)+0x30ull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x_SHUFPS(&x1_, x2_, 170);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_A(&F));
    XSTS((R(4)+0x38ull), x1_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    rt_ucomi(&F, x1_.f[0], (XLD((R(4)+R(0)*4+0x30ull), 4)).f[0]);
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(9) = (uint32_t)R(9); }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a6d243ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1a6ce80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6d24d; }
    goto L_1a6d249;
L_1a6d249:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6d256; }
    goto L_1a6d24d;
L_1a6d24d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a6d283; }
    goto L_1a6d252;
L_1a6d252:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1a6d256;
L_1a6d256:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1a6d25eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1a69180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST64((R(6)+0x18ull), R(0));
    { uint64_t a_ = LD32((R(14))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)), r_);
    }
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    R(2) = LD64((R(6)+0x18ull));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD32((R(6)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1a6d283;
L_1a6d283:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a6d2a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a6d2a0:
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(8)), 16);
    x_MULPS(&x0_, XLD((R(0)+0x30ull), 16));
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = x2_;
    x_ANDPS(&x2_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x0_, XLD((R(0)+0x40ull), 16));
    R(0) = R(2);
    x_ORPS(&x0_, x2_);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a6d300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a6d300:
    R(0) = LD64((R(1)+0x8ull));
    STS32((R(4)+0x8ull), 0x1ull);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x3_, x0_, 1);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x1_ = x3_;
    x_SHUFPS(&x0_, x0_, 0);
    x_PAND(&x1_, x0_);
    XST((R(9)), x1_, 4);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x3_, XLD((R(0)+0x40ull), 16));
    x_ORPS(&x0_, x3_);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a6d380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a6d380:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x8ull));
    x_XORPS(&x3_, x3_);
    x0_ = XLD((R(8)), 16);
    R(7) = R(2);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    x6_ = x0_;
    R(1) = R(3);
    x_MULPS(&x6_, XLD((R(3)+0x30ull), 16));
    x4_ = XLD((R(3)+0x40ull), 16);
    x5_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    x1_ = x6_;
    x_UNPCKLPS(&x1_, x4_);
    x2_ = x1_;
    x_UNPCKHPS(&x6_, x4_);
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x0_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x6_.q[1] = x5_.q[0];
    x_ADDPS(&x2_, x6_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6d3e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    x2_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(7);
    x_ANDPS(&x2_, XLDS(0x1d3ae10ull, 16));
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(3)+0x30ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(3)+0x50ull), 16));
    R(3) = LDS64((R(4)+0x50ull));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    XST((R(7)), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a6d440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a6d440:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x8ull));
    x_XORPS(&x3_, x3_);
    x0_ = XLD((R(8)), 16);
    R(6) = R(2);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    R(3) = R(9);
    x4_ = XLD((R(7)+0x40ull), 16);
    x5_ = XLD((R(7)+0x50ull), 16);
    x6_ = XLD((R(7)+0x30ull), 16);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    x1_ = x6_;
    x_UNPCKLPS(&x1_, x4_);
    x2_ = x1_;
    x_UNPCKHPS(&x6_, x4_);
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x0_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x6_.q[1] = x5_.q[0];
    x_ADDPS(&x2_, x6_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6d4b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x2_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(6);
    x_ANDPS(&x2_, XLDS(0x1d3ae10ull, 16));
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(7)+0x50ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    XST((R(6)), x1_, 16);
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a6d510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a6d510:
    x1_ = XLD((R(8)), 16);
    x_XORPS(&x3_, x3_);
    R(9) = LD64((R(1)+0x10ull));
    x2_ = x1_;
    R(0) = LD64((R(1)+0x8ull));
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    R(0) = R(2);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SUBPS(&x3_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x0_, x1_);
    x2_ = x1_;
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(9)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(9)+0x30ull), 16));
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a6d590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a6d590:
    x1_ = XLD((R(8)), 16);
    x_XORPS(&x3_, x3_);
    R(11) = LD64((R(1)+0x10ull));
    x2_ = x1_;
    R(10) = LD64((R(1)+0x8ull));
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    x2_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_SUBPS(&x3_, x0_);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(11)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(11)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(11)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(11)+0x30ull), 16));
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a6d620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a6d620:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    x_XORPS(&x3_, x3_);
    R(3) = LD64((R(1)+0x8ull));
    x2_ = x1_;
    R(7) = LD64((R(1)+0x10ull));
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    R(6) = R(2);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    R(2) = (R(4)+0x20ull);
    x4_ = XLD((R(3)+0x40ull), 16);
    x5_ = XLD((R(3)+0x50ull), 16);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    R(1) = R(3);
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x2_);
    x1_ = x6_;
    x_UNPCKLPS(&x1_, x4_);
    x2_ = x1_;
    x_UNPCKHPS(&x6_, x4_);
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x0_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x6_.q[1] = x5_.q[0];
    x_ADDPS(&x2_, x6_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6d6b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(6);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(3)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(3)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(3)+0x50ull), 16));
    R(3) = LDS64((R(4)+0x50ull));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(7)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(7)+0x30ull), 16));
    XST((R(6)), x1_, 16);
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a6d740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a6d740:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    x_XORPS(&x3_, x3_);
    R(7) = LD64((R(1)+0x8ull));
    x2_ = x1_;
    R(6) = LD64((R(1)+0x10ull));
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    R(5) = R(2);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    R(2) = (R(4)+0x20ull);
    R(3) = R(9);
    x4_ = XLD((R(7)+0x40ull), 16);
    x5_ = XLD((R(7)+0x50ull), 16);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    R(1) = R(7);
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(7)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x2_);
    x1_ = x6_;
    x_UNPCKLPS(&x1_, x4_);
    x2_ = x1_;
    x_UNPCKHPS(&x6_, x4_);
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x0_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x6_.q[1] = x5_.q[0];
    x_ADDPS(&x2_, x6_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6d7ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(5);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(6)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(6)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x30ull), 16));
    R(6) = LDS64((R(4)+0x60ull));
    XST((R(5)), x1_, 16);
    R(5) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a6d870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_1a6d870:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(0)+R(8)*8), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_1a6d8a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a6d8a0:
    R(9) = LD64((R(1)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(2);
    x_ANDPS(&x2_, XLDS(0x1d3ae10ull, 16));
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(9)+0x40ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(9)+0x30ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(9)+0x50ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a6d8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a6d8f0:
    R(9) = LD64((R(1)+0x8ull));
    x_XORPS(&x0_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = 0x2104460ull;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = XLD((R(9)+0x30ull), 16);
    x_SUBPS(&x0_, x2_);
    x1_ = XLD((R(8)+R(0)*8), 16);
    R(0) = LD64((R(1)+0x10ull));
    x3_ = x1_;
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x2_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x1_, XLD((R(0)+0x30ull), 16));
    R(0) = R(2);
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a6d950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a6d950:
    R(9) = LD64((R(1)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+0xa0ull));
    x1_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(1)+0x10ull));
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(9)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(9)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(9)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(0)+0x30ull), 16));
    R(0) = R(2);
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a6d9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a6d9d0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6d9e7; }
    goto L_1a6d9de;
L_1a6d9de:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; TAIL F_1a69580(c); return;
L_1a6d9e7:
    x4_ = XLD((R(2)), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(LD8((R(1)+0xa8ull)));
    x0_ = x4_;
    STS64((R(4)+0x30ull), R(3));
    x5_ = x4_;
    R(3) = LD64((R(1)+0xa0ull));
    R(2) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x4_;
    x_SHUFPS(&x5_, x4_, 85);
    x_SHUFPS(&x6_, x4_, 170);
    x2_ = x5_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a6db6b; }
    goto L_1a6da41;
L_1a6da41:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a6db24; }
    goto L_1a6da4e;
L_1a6da4e:
    R(11) = (uint32_t)((R(10)+0xfffffffffffffffdull));
    R(8) = (uint32_t)((R(9)+0x3ull));
    R(0) = (R(3)+0x14ull);
    R(1) = (R(3)+0x20ull);
    goto L_1a6da60;
L_1a6da60:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a6da8a; }
    goto L_1a6da84;
L_1a6da84:
    x2_ = x3_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a6da8a;
L_1a6da8a:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a6dab5; }
    goto L_1a6daae;
L_1a6daae:
    x2_ = x3_;
    R(9) = (uint32_t)((R(8)+0xffffffffffffffffull));
    goto L_1a6dab5;
L_1a6dab5:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(1)+0x8ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a6dae0; }
    goto L_1a6dada;
L_1a6dada:
    x2_ = x3_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a6dae0;
L_1a6dae0:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a6db0c; }
    goto L_1a6db05;
L_1a6db05:
    x2_ = x3_;
    R(9) = (uint32_t)((R(8)+0x1ull));
    goto L_1a6db0c;
L_1a6db0c:
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a6db1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a6da60; }
    goto L_1a6db24;
L_1a6db24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a6db6b; }
    goto L_1a6db29;
L_1a6db29:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*2);
    R(8) = (R(3)+R(1)*4);
    goto L_1a6db33;
L_1a6db33:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a6db60; }
    goto L_1a6db5a;
L_1a6db5a:
    x2_ = x3_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a6db60;
L_1a6db60:
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a6db69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a6db33; }
    goto L_1a6db6b;
L_1a6db6b:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a6db80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a6db80:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    XST((R(0)+0x10ull), x1_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8))));
    R(10) = 0x20b4100ull;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    ST32((R(5)+0x40ull), c->mxcsr);
    R(3) = (uint32_t)(LD32((R(5)+0x40ull)));
    STS32((R(4)+0x50ull), 0x9fc0ull);
    c->mxcsr = (uint32_t)LD32((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6de89; }
    goto L_1a6dbc9;
L_1a6dbc9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6dd58; }
    goto L_1a6dbd2;
L_1a6dbd2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6dc36; }
    goto L_1a6dbd7;
L_1a6dbd7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6dbe3; }
    goto L_1a6dbdc;
L_1a6dbdc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a6df56;
L_1a6dbe3:
    x0_ = XLD((R(5)+0x70ull), 4);
    R(1) = LD64((R(5)+0x50ull));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+0x38ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(10) = LD64((R(10)+R(0)*8+0xe0ull));
    R(0) = LD64((R(5)+0x68ull));
    R(2) = (uint32_t)(LD16((R(0))));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x60ull));
    STS64((R(4)+0x30ull), R(0));
    ST16((R(5)+0x40ull), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(5)+0x58ull));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(11));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1a6dc31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a6df56;
L_1a6dc36:
    x6_ = XLD((R(9)), 16);
    R(0) = LD64((R(5)+0x68ull));
    R(1) = (uint32_t)(0x100ull);
    x7_ = XLDS(0x1d3ae00ull, 16);
    x_XORPS(&x4_, x4_);
    x5_ = x6_;
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 255);
    x_ADDPS(&x5_, x6_);
    R(2) = (uint32_t)(LD16((R(0))));
    x_ANDPS(&x6_, XLDS(0x1d3ae10ull, 16));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x3_ = x6_;
    R(1) = LD64((R(5)+0x50ull));
    x0_ = x5_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    x_ADDPS(&x7_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x7_);
    x1_ = x7_;
    x2_ = x7_;
    x_ANDPS(&x4_, XLDS(0x1d3ae10ull, 16));
    x_SHUFPS(&x1_, x4_, 219);
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x2_, x4_, 227);
    x1_ = x5_;
    x_SHUFPS(&x7_, x4_, 199);
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 201);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDPS(&x7_, x6_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    x1_ = XLD((R(8)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc4ull), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(8)+0xcull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    if (CC_E(&F)) { goto L_1a6dd27; }
    goto L_1a6dd1d;
L_1a6dd1d:
    R(10) = LD64((R(10)+R(0)*8+0xa8ull));
    goto L_1a6dd2c;
L_1a6dd27:
    R(10) = LD64((R(10)+R(0)*8+0x70ull));
    goto L_1a6dd2c;
L_1a6dd2c:
    x0_ = XLD((R(5)+0x70ull), 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb8ull);
    STS16((R(4)+0x60ull), (uint64_t)(uint16_t)R(2));
    goto L_1a6df3a;
L_1a6dd58:
    x7_ = XLD((R(9)+0xcull), 4);
    R(1) = (uint32_t)(0x100ull);
    x1_ = XLD((R(9)+0x8ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLDS(0x1f6dca8ull, 4));
    x5_ = x1_;
    R(0) = LD64((R(5)+0x68ull));
    x6_ = XLD((R(9)+0x4ull), 4);
    x4_ = XLD((R(9)), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x3_ = x4_;
    R(2) = (uint32_t)(LD16((R(0))));
    x_MULSS(&x3_, XLDS(0x1f6dca8ull, 4));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = LD64((R(5)+0x50ull));
    x_MULSS(&x1_, x2_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x7_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x7_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x4_, x3_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x6_, x1_);
    x3_ = XLD((R(9)+0x18ull), 4);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_SUBSS(&x3_, x5_);
    x1_ = x6_;
    x2_ = x5_;
    x_ADDSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(9)+0x18ull), 4));
    x0_ = x7_;
    XSTS((R(4)+0x7cull), x3_, 4);
    x_ADDSS(&x0_, XLD((R(9)+0x10ull), 4));
    XSTS((R(4)+0x6cull), x1_, 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x0_, x7_);
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    if (CC_E(&F)) { goto L_1a6de58; }
    goto L_1a6de51;
L_1a6de51:
    R(10) = LD64((R(10)+R(0)*8+0x38ull));
    goto L_1a6de5c;
L_1a6de58:
    R(10) = LD64((R(10)+R(0)*8));
    goto L_1a6de5c;
L_1a6de5c:
    x0_ = XLD((R(5)+0x70ull), 4);
    R(0) = (R(4)+0x62ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x68ull);
    STS16((R(4)+0x62ull), (uint64_t)(uint16_t)R(2));
    goto L_1a6df3a;
L_1a6de89:
    R(0) = LD64((R(5)+0x68ull));
    x_XORPS(&x0_, x0_);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(1) = (uint32_t)(0x100ull);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    R(2) = (uint32_t)(LD16((R(0))));
    x0_ = XLD((R(9)+0x10ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(1) = LD64((R(5)+0x50ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = XLD((R(9)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    XST((R(5)+0xffffffffffffffacull), x2_, 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    ST32((R(5)+0xffffffffffffffa8ull), 0x2ull);
    if (CC_E(&F)) { goto L_1a6df0b; }
    goto L_1a6df04;
L_1a6df04:
    R(10) = LD64((R(10)+R(0)*8+0x38ull));
    goto L_1a6df0f;
L_1a6df0b:
    R(10) = LD64((R(10)+R(0)*8));
    goto L_1a6df0f;
L_1a6df0f:
    x0_ = XLD((R(5)+0x70ull), 4);
    R(0) = (R(4)+0x64ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(8) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS16((R(4)+0x64ull), (uint64_t)(uint16_t)R(2));
    goto L_1a6df3a;
L_1a6df3a:
    x0_ = XLD((R(5)+0x38ull), 4);
    R(2) = LD64((R(5)+0x58ull));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1a6df56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a6df56;
L_1a6df56:
    R(11) = (R(4)+0x120ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(5)+0x40ull));
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a6df80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a6df80:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcb8ull);
    { uint64_t a_ = R(4), b_ = 0x410ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0x18ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(9)+0x14ull), 4);
    R(13) = R(2);
    x3_ = XLD((R(2)+0x10ull), 4);
    R(15) = R(1);
    R(7) = LD64((R(1)+0x20ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x6_ = XLD((R(9)), 16);
    ST32((R(5)+0x358ull), 0x40000000ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(9)+0x10ull), 4);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_XORPS(&x10_, x10_);
    x_UNPCKLPS(&x9_, x2_);
    x7_ = x10_;
    x11_ = XLD((R(2)), 16);
    ST32((R(5)+0x350ull), 0xbf000000ull);
    x13_ = XLDS(0x1f6e9e0ull, 16);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_SUBPS(&x7_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    x12_ = x11_;
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x13_;
    x_SUBPS(&x9_, x3_);
    XST((R(5)+0x90ull), x3_, 16);
    x_SHUFPS(&x12_, x11_, 255);
    x2_ = x6_;
    x_ANDPS(&x2_, XLDS(0x1d3ae10ull, 16));
    x_ANDNPS(&x0_, x12_);
    x_ANDPS(&x7_, x13_);
    x_SHUFPS(&x6_, x6_, 255);
    x_ORPS(&x7_, x0_);
    XSTS((R(4)+0x70ull), x10_, 16);
    x5_ = x7_;
    XST((R(5)+0x1b0ull), x11_, 16);
    x_ANDPS(&x5_, XLDS(0x1d3ae10ull, 16));
    x0_ = x9_;
    x_MULPS(&x0_, x5_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x8_ = x2_;
    x_SHUFPS(&x8_, x2_, 210);
    x_SHUFPS(&x7_, x7_, 255);
    x4_ = x0_;
    XST((R(5)+0x1c0ull), x12_, 16);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x8_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x8_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_ADDPS(&x8_, x1_);
    x_ANDPS(&x8_, x13_);
    R(0) = LD64((R(5)+0x370ull));
    x2_ = x5_;
    x_SHUFPS(&x0_, x3_, 177);
    x1_ = x5_;
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x2_, x5_, 201);
    x_MULPS(&x6_, x7_);
    x_SHUFPS(&x1_, x5_, 210);
    x_SUBPS(&x6_, x0_);
    x0_ = x13_;
    x_ANDNPS(&x0_, x6_);
    x6_ = XLD((R(1)+0x4ull), 16);
    x_ORPS(&x8_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x15_ = x8_;
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x15_, x8_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x350ull), 4);
    x14_ = x15_;
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 85);
    x_SUBPS(&x2_, x1_);
    x_SHUFPS(&x14_, x15_, 0);
    x1_ = x10_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x7_, x9_);
    x9_ = XLDS(0x1d3ae10ull, 16);
    x_MULPS(&x0_, x5_);
    x_ANDPS(&x6_, x9_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x358ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    XST((R(5)+0x200ull), x2_, 16);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 255);
    x_ANDPS(&x8_, x9_);
    x_MULPS(&x2_, x15_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x14_, x8_);
    x_ADDPS(&x2_, XLDS(0x1d3ae00ull, 16));
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x15_, x8_);
    x8_ = XLD((R(1)+0x10ull), 16);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x15_, x2_);
    x_SHUFPS(&x0_, x0_, 210);
    x2_ = XLD((R(0)+0x34ull), 4);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x14_, 16);
    XST((R(5)+0x1d0ull), x14_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    XST((R(5)+0x1e0ull), x3_, 16);
    x3_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x15_, 16);
    XST((R(5)+0x1f0ull), x15_, 16);
    x7_ = XLDS(0x1f6d9acull, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x2_ = x10_;
    x_MINPS(&x1_, x0_);
    ST32((R(5)+0x10cull), 0x3ull);
    ST8((R(5)+0x110ull), 0x0ull);
    XST((R(5)+0x120ull), x3_, 16);
    x4_ = x10_;
    x_SHUFPS(&x3_, x3_, 170);
    x5_ = x10_;
    x_MINPS(&x1_, x3_);
    x_SHUFPS(&x2_, x10_, 85);
    XST((R(5)+0x370ull), x1_, 4);
    x1_ = XLD((R(5)+0x370ull), 4);
    x0_ = x1_;
    x_SHUFPS(&x4_, x10_, 170);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x_MULSS(&x1_, x7_);
    XST((R(5)+0x100ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    x_SHUFPS(&x5_, x10_, 255);
    XST((R(5)+0xf0ull), x10_, 4);
    XST((R(5)+0xf4ull), x2_, 4);
    XST((R(5)+0xf8ull), x4_, 4);
    XST((R(5)+0xfcull), x5_, 4);
    XST((R(5)+0x104ull), x1_, 4);
    XST((R(5)+0x108ull), x1_, 4);
    if (CC_NE(&F)) { goto L_1a6e334; }
    goto L_1a6e321;
L_1a6e321:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6e334; }
    goto L_1a6e327;
L_1a6e327:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6e334; }
    goto L_1a6e32d;
L_1a6e32d:
    R(2) = (uint32_t)(0x1ull);
    goto L_1a6e336;
L_1a6e334:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a6e336;
L_1a6e336:
    XST((R(5)+0xffffffffffffffe4ull), x2_, 4);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0xfffffffffffffff0ull), 0x0ull);
    ST64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x4_, 4);
    XST((R(5)+0xffffffffffffffecull), x5_, 4);
    ST8((R(5)), 0x0ull);
    ST64((R(5)+0x70ull), R(7));
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(7)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x80ull), R(1));
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    ST8((R(5)+0x88ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(7)+0x44ull), 4);
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x370ull), x1_, 4);
    x2_ = XLD((R(5)+0x370ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    x_MULSS(&x1_, x7_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6e429; }
    goto L_1a6e3f7;
L_1a6e3f7:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0x60ull), x2_, 16);
    goto L_1a6e717;
L_1a6e429:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x6_;
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x7_, x6_, 0);
    x0_ = x7_;
    x_ANDPS(&x3_, x13_);
    memcpy(&x0_, &x10_, 4);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6e4c3; }
    goto L_1a6e45c;
L_1a6e45c:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x6_);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x30ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0x60ull), x2_, 16);
    goto L_1a6e6e4;
L_1a6e4c3:
    x5_ = x8_;
    x3_ = x8_;
    x_ADDPS(&x5_, x8_);
    x_SHUFPS(&x3_, x8_, 255);
    x1_ = x10_;
    x2_ = x9_;
    x_ANDPS(&x2_, x8_);
    x_MULPS(&x3_, x5_);
    x14_ = x5_;
    x_SHUFPS(&x14_, x5_, 0);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 85);
    x_MULPS(&x14_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d3ae00ull, 16));
    x_MULPS(&x15_, x2_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x2_);
    x2_ = x6_;
    x_SUBPS(&x1_, x3_);
    x_SHUFPS(&x2_, x6_, 85);
    x0_ = x3_;
    x_SHUFPS(&x6_, x6_, 170);
    x_ANDPS(&x1_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x5_, x3_);
    x0_ = x14_;
    x12_ = x14_;
    x11_ = x14_;
    x_SHUFPS(&x11_, x14_, 85);
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x8_ = x15_;
    x_SHUFPS(&x9_, x15_, 85);
    x13_ = x5_;
    x_SHUFPS(&x8_, x15_, 0);
    x_UNPCKLPS(&x13_, x10_);
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x7_);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x10_);
    x10_ = x14_;
    x12_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x6_, x12_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x10_, x14_, 0);
    x7_ = x10_;
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x7_, x3_);
    x1_ = x14_;
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x190ull), x6_, 16);
    x_SHUFPS(&x15_, x15_, 170);
    x_ADDPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x6_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = x8_;
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x1a0ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0x190ull), 16));
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x12_ = XLD((R(5)+0x1c0ull), 16);
    x3_ = x5_;
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    x2_ = x5_;
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x4_, x13_);
    x_MULPS(&x3_, x10_);
    x_XORPS(&x10_, x10_);
    x_MULPS(&x2_, x8_);
    x0_ = x4_;
    x_MULPS(&x5_, x6_);
    x_MULPS(&x0_, x11_);
    x11_ = XLD((R(5)+0x1b0ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x1a0ull), 16));
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x40ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x50ull), x2_, 16);
    XST((R(5)+0x60ull), x5_, 16);
    goto L_1a6e6e4;
L_1a6e6e4:
    x2_ = x10_;
    x0_ = x10_;
    x_SHUFPS(&x2_, x10_, 85);
    x1_ = x10_;
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SHUFPS(&x1_, x10_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    goto L_1a6e717;
L_1a6e717:
    R(0) = LD64((R(7)+0x30ull));
    R(3) = 0x1d3af10ull;
    R(6) = LD64((R(5)+0x378ull));
    x_XORPS(&x1_, x1_);
    R(12) = LD64((R(5)+0x390ull));
    x4_ = x10_;
    ST64((R(5)+0x78ull), R(0));
    x5_ = x11_;
    x_ANDPS(&x5_, XLDS(0x1d3ae10ull, 16));
    R(0) = (R(5)+0xf0ull);
    x0_ = XLD((R(6)+0x8ull), 4);
    x7_ = x12_;
    x9_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    R(14) = (uint32_t)(LD16((R(12))));
    x_UNPCKLPS(&x9_, x0_);
    x0_ = XLD((R(5)+0x380ull), 4);
    XST((R(5)+0x380ull), x0_, 4);
    x13_ = XLD((R(5)+0x380ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x9_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 201);
    x_SHUFPS(&x1_, x5_, 210);
    x_MULPS(&x7_, x12_);
    ST64((R(5)+0x138ull), R(0));
    R(0) = (R(5)+0x1d0ull);
    x_SHUFPS(&x13_, x13_, 0);
    x0_ = x13_;
    ST32((R(5)+0x380ull), 0xbf000000ull);
    x_MULPS(&x0_, x9_);
    ST32((R(5)+0x370ull), 0x40000000ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(14) = (R(14) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST64((R(5)+0x140ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0x130ull), R(3));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_SUBPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x380ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x7_, x0_);
    x0_ = x3_;
    x_SUBPS(&x2_, x1_);
    x_SHUFPS(&x0_, x3_, 177);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x180ull), x1_, 16);
    x1_ = x15_;
    x_UNPCKLPS(&x1_, x10_);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x12_);
    x_UNPCKHPS(&x15_, x10_);
    x_SUBPS(&x7_, x2_);
    x2_ = x14_;
    x_UNPCKLPS(&x2_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_UNPCKHPS(&x14_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x14_.q[1] = x15_.q[0];
    XST((R(5)+0x170ull), x14_, 16);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x370ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = x2_;
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x2_.q[1];
    XST((R(5)+0x160ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(5)+0x398ull), 4);
    R(9) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x58ull), R(0));
    R(8) = (R(5)+0x200ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = 0x1d3aee0ull;
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(5)+0x130ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a6e8fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a63d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6ef3e; }
    goto L_1a6e903;
L_1a6e903:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6eb49; }
    goto L_1a6e91a;
L_1a6e91a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6eb49; }
    goto L_1a6e923;
L_1a6e923:
    R(1) = LDS64((R(4)+0x58ull));
    R(9) = (R(4)+0x70ull);
    R(0) = LD64((R(5)+0x138ull));
    R(8) = (R(5)+0x200ull);
    ST64((R(5)+0x218ull), R(0));
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x68ull), R(1));
    x0_ = XLD((R(1)+0x10ull), 4);
    R(1) = (R(5)+0x210ull);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x140ull));
    XST((R(5)+0x370ull), x0_, 4);
    x0_ = XLDS(0x1f6df80ull, 4);
    XST((R(5)+0x378ull), x0_, 4);
    x0_ = XLD((R(5)+0x370ull), 4);
    XST((R(5)+0xc0ull), x10_, 16);
    XST((R(5)+0xb0ull), x10_, 16);
    XST((R(5)+0xa0ull), x10_, 16);
    XST((R(5)+0xe0ull), x10_, 16);
    x5_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(0)+0x10ull), 16));
    ST64((R(5)+0x220ull), R(0));
    XST((R(5)+0x380ull), x1_, 4);
    x2_ = XLD((R(5)+0x380ull), 4);
    x1_ = XLD((R(5)+0x378ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLD((R(0)+0x30ull), 16);
    R(0) = 0x1d3aee0ull;
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x380ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x378ull);
    x_MULPS(&x2_, x1_);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x390ull);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = x3_;
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x380ull), 0x0ull);
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = x4_;
    x_UNPCKLPS(&x2_, x10_);
    x0_.q[1] = x2_.q[0];
    x_UNPCKHPS(&x4_, x10_);
    x2_.q[0] = x3_.q[1];
    x5_.q[1] = x4_.q[0];
    XST((R(5)+0x240ull), x2_, 16);
    ST64((R(5)+0x210ull), R(3));
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x250ull), x5_, 16);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a6ea77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5fdf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6eb2a; }
    goto L_1a6ea80;
L_1a6ea80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6eb2a; }
    goto L_1a6ea89;
L_1a6ea89:
    R(0) = (R(5)+0xa0ull);
    ST32((R(5)+0x370ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x370ull), 4);
    R(9) = (R(5)+0x378ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = (R(5)+0x390ull);
    R(0) = (R(4)+0x70ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (uint32_t)(LD8((R(5)+0x380ull)));
    R(1) = (R(5)+0x130ull);
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6eae9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a6eb2a; }
    goto L_1a6eaf1;
L_1a6eaf1:
    x5_ = x10_;
    x2_ = x10_;
    x_SUBPS(&x5_, x7_);
    x8_ = x10_;
    x6_ = x10_;
    x_MINPS(&x8_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    goto L_1a6eb51;
L_1a6eb2a:
    x2_ = XLD((R(5)+0xe0ull), 16);
    x8_ = x10_;
    x6_ = XLD((R(5)+0xa0ull), 16);
    x5_ = XLD((R(5)+0xc0ull), 16);
    x_MINPS(&x8_, x2_);
    goto L_1a6eb51;
L_1a6eb49:
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_1a6eb51;
L_1a6eb51:
    R(3) = LD64((R(5)+0x388ull));
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6ed5f; }
    goto L_1a6eb70;
L_1a6eb70:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6ed1c; }
    goto L_1a6eb79;
L_1a6eb79:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    x_ANDPS(&x11_, XLDS(0x1d3ae10ull, 16));
    x0_ = x11_;
    ST32((R(5)+0x380ull), 0xbf000000ull);
    x_MULPS(&x0_, x6_);
    x4_ = x11_;
    ST32((R(5)+0x370ull), 0x40000000ull);
    x_SHUFPS(&x4_, x11_, 201);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 210);
    x3_ = x11_;
    x_SHUFPS(&x3_, x11_, 201);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x380ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x380ull), 0xbf000000ull);
    x_SUBPS(&x4_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x4_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, x1_);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 210);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x370ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x370ull), 0x40000000ull);
    x_MULPS(&x4_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLD((R(5)+0x90ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x380ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x12_, x5_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x3_, x12_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x370ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    XST((R(3)+0x28ull), x3_, 4);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x2cull), x0_, 4);
    x_SHUFPS(&x1_, x3_, 170);
    XST((R(3)+0x30ull), x1_, 4);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x4_, x3_);
    XST((R(3)+0x1cull), x4_, 4);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    XST((R(3)+0x20ull), x0_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(3)+0x24ull), x4_, 4);
    XST((R(3)+0x34ull), x8_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a6ef40;
L_1a6ed1c:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a6ef40;
L_1a6ed5f:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    R(1) = (R(3)+0x1cull);
    x_ANDPS(&x11_, XLDS(0x1d3ae10ull, 16));
    x0_ = x11_;
    ST32((R(5)+0x380ull), 0xbf000000ull);
    x_MULPS(&x0_, x5_);
    x4_ = x11_;
    ST32((R(5)+0x370ull), 0x40000000ull);
    x_SHUFPS(&x4_, x11_, 201);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 210);
    x_MULPS(&x8_, x13_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x380ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x380ull), 0xbf000000ull);
    x_SUBPS(&x4_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x4_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 210);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x370ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x370ull), 0x40000000ull);
    x_MULPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x0_ = x4_;
    XST((R(3)+0x28ull), x4_, 4);
    x_SHUFPS(&x0_, x4_, 85);
    XST((R(3)+0x2cull), x0_, 4);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x380ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x4_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(3)+0x30ull), x4_, 4);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_MULPS(&x12_, x6_);
    x_ADDPS(&x2_, x12_);
    x_ADDPS(&x0_, x3_);
    R(14) = (uint32_t)(0x400ull);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x370ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x2_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(1)), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(1)+0x8ull), x2_, 4);
    XST((R(3)+0x34ull), x8_, 4);
    { uint64_t a_ = LD16((R(12))), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6ef3a; }
    goto L_1a6ef09;
L_1a6ef09:
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(8) = (R(5)+0x380ull);
    STS64((R(4)+0x28ull), R(6));
    R(9) = R(13);
    STS64((R(4)+0x20ull), R(1));
    R(2) = R(7);
    R(1) = R(15);
    ST32((R(5)+0x380ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a6ef32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    goto L_1a6ef3a;
L_1a6ef3a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a6ef40;
L_1a6ef3e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a6ef40;
L_1a6ef40:
    R(11) = (R(4)+0x410ull);
    R(3) = LD64((R(11)+0x50ull));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a6efa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a6efa0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x6full));
    R(1) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    ST32((R(3)+0x10ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x1a6efd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(5)+0x57ull));
    x0_ = XLDS((R(4)+0x3cull), 4);
    R(9) = R(7);
    x_SUBSS(&x0_, XLD((R(5)+0x7full), 4));
    R(0) = (R(7)+0x18ull);
    R(1) = (R(7)+0xcull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(1));
    R(8) = (R(7)+0x30ull);
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x3cull), x0_, 4);
    R(2) = (R(7)+0x24ull);
    R(4) -= 8; STS64(R(4), 0x1a6f00cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x44ull), 4);
    x4_ = XLDS((R(4)+0x34ull), 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x6_ = XLDS((R(4)+0x38ull), 4);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f054; }
    goto L_1a6f051;
L_1a6f051:
    x2_ = x3_;
    goto L_1a6f054;
L_1a6f054:
    x3_ = XLD((R(5)+0xffffffffffffff87ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffff83ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff8bull), 4);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f086; }
    goto L_1a6f07e;
L_1a6f07e:
    x2_ = x3_;
    R(1) = (uint32_t)(0x1ull);
    goto L_1a6f086;
L_1a6f086:
    x3_ = XLD((R(5)+0xffffffffffffff93ull), 4);
    R(2) = (uint32_t)(0x2ull);
    x0_ = XLD((R(5)+0xffffffffffffff8full), 4);
    x1_ = XLD((R(5)+0xffffffffffffff97ull), 4);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f0b8; }
    goto L_1a6f0b3;
L_1a6f0b3:
    x2_ = x3_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a6f0b8;
L_1a6f0b8:
    x3_ = XLD((R(5)+0xffffffffffffff9full), 4);
    R(9) = (uint32_t)(0x3ull);
    x0_ = XLD((R(5)+0xffffffffffffff9bull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f0ec; }
    goto L_1a6f0e6;
L_1a6f0e6:
    x2_ = x3_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a6f0ec;
L_1a6f0ec:
    x3_ = XLD((R(5)+0xffffffffffffffa7ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffabull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffafull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f11c; }
    goto L_1a6f114;
L_1a6f114:
    x2_ = x3_;
    R(1) = (uint32_t)(0x4ull);
    goto L_1a6f11c;
L_1a6f11c:
    x3_ = XLD((R(5)+0xffffffffffffffb3ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffbbull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f14c; }
    goto L_1a6f144;
L_1a6f144:
    x2_ = x3_;
    R(1) = (uint32_t)(0x5ull);
    goto L_1a6f14c;
L_1a6f14c:
    x3_ = XLD((R(5)+0xffffffffffffffbfull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffc3ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffc7ull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f17c; }
    goto L_1a6f174;
L_1a6f174:
    x2_ = x3_;
    R(1) = (uint32_t)(0x6ull);
    goto L_1a6f17c;
L_1a6f17c:
    x3_ = XLD((R(5)+0xffffffffffffffcbull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffcfull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffd3ull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a6f1ac; }
    goto L_1a6f1a4;
L_1a6f1a4:
    x2_ = x3_;
    R(1) = (uint32_t)(0x7ull);
    goto L_1a6f1ac;
L_1a6f1ac:
    R(0) = LD64((R(5)+0x77ull));
    R(8) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6f1ec; }
    goto L_1a6f1c0;
L_1a6f1c0:
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a6f244; }
    goto L_1a6f1d2;
L_1a6f1d2:
    R(8) = R(3);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(9));
    R(2) = R(7);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a6f1e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1b36c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a6f373;
L_1a6f1ec:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6f244; }
    goto L_1a6f1f2;
L_1a6f1f2:
    x0_ = XLDS((R(4)+0x3cull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a6f244; }
    goto L_1a6f208;
L_1a6f208:
    R(0) = LD64((R(5)+0x5full));
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(2));
    ST32((R(3)+0x34ull), 0x0ull);
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x2_, x3_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x1_, x3_);
    x_XORPS(&x0_, x3_);
    XST((R(3)+0x28ull), x2_, 4);
    XST((R(3)+0x2cull), x1_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x30ull), x0_, 4);
    goto L_1a6f373;
L_1a6f244:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(3)+0x1cull);
    x2_ = x5_;
    x0_ = x4_;
    x1_ = x6_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x5full));
    x_MULSS(&x2_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1d2ab58ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a6f287; }
    goto L_1a6f27a;
L_1a6f27a:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a6f371; }
    goto L_1a6f287;
L_1a6f287:
    XSTS((R(4)+0xd0ull), x8_, 16);
    x8_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    XSTS((R(4)+0xc0ull), x9_, 16);
    x3_ = x8_;
    x9_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    x_MULSS(&x3_, x5_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0xb0ull), x10_, 16);
    x10_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS(0x1f6e1d0ull, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x6_);
    x_DIVSS(&x0_, x2_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLDS((R(4)+0x3cull), 4));
    x_MULSS(&x3_, x0_);
    XST((R(3)+0x34ull), x3_, 4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6f32b; }
    goto L_1a6f2f7;
L_1a6f2f7:
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x10_, x3_);
    XST((R(2)), x8_, 4);
    XST((R(2)+0x4ull), x9_, 4);
    XST((R(2)+0x8ull), x10_, 4);
    goto L_1a6f32b;
L_1a6f32b:
    x1_ = XLD((R(3)+0x34ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_BE(&F)) { goto L_1a6f371; }
    goto L_1a6f353;
L_1a6f353:
    rt_ucomi(&F, x1_.f[0], (XLD((R(5)+0x67ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a6f371; }
    goto L_1a6f359;
L_1a6f359:
    XST((R(3)+0x28ull), x5_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x2cull), x4_, 4);
    XST((R(3)+0x30ull), x6_, 4);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(9));
    goto L_1a6f373;
L_1a6f371:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a6f373;
L_1a6f373:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a6f390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a6f390:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = (R(4)+0x90ull);
    R(0) = LDS64((R(4)+0x160ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x7_ = XLD((R(9)+0x8ull), 4);
    R(1) = (R(4)+0x60ull);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    x0_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0xcull), 4);
    x5_ = x0_;
    x1_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x5_, x0_);
    x4_ = XLD((R(0)+0x8ull), 4);
    x2_ = x1_;
    x3_ = x6_;
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x3_ = x7_;
    x_MULSS(&x4_, x5_);
    x5_ = x7_;
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(0)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(0)+0x14ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(0)+0x18ull), 4));
    XSTS((R(4)+0x60ull), x2_, 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x0_, x7_);
    XSTS((R(4)+0x6cull), x2_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLDS((R(4)+0x188ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x4ull), 4));
    XSTS((R(4)+0x78ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a6f4a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1aa1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x170ull), 4);
    R(9) = (R(4)+0x90ull);
    R(3) = LDS64((R(4)+0x168ull));
    R(8) = (R(4)+0xb4ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(2) = (R(4)+0xc0ull);
    R(1) = (R(4)+0xd0ull);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1a6f4eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1aa3230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x190ull));
    R(9) = R(3);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (R(4)+0xd0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x188ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x178ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x180ull));
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x6_, 4);
    STS16((R(4)+0x188ull), (uint64_t)(uint16_t)R(1));
    R(8) = (R(4)+0x60ull);
    R(2) = R(6);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a6f55bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b3b340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a6f580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a6f580:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(8) = (R(11)+0x50ull);
    x5_ = XLD((R(2)+0x8ull), 4);
    x3_ = x0_;
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    R(0) = LDS64((R(4)+0xe0ull));
    x4_ = x1_;
    R(7) = LDS64((R(4)+0xd8ull));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x0_, x3_);
    x2_ = x6_;
    ST64((R(11)+0xffffffffffffffa8ull), R(8));
    R(6) = (R(7)+0x34ull);
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x4_, x3_);
    R(8) = (R(11)+0xffffffffffffffb8ull);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x2_ = x6_;
    x_ADDSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(2)+0x14ull), 4));
    x0_ = x5_;
    x_ADDSS(&x0_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x60ull), x2_, 4);
    x2_ = XLD((R(2)+0x10ull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x_SUBSS(&x2_, x6_);
    x1_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_SUBSS(&x1_, x4_);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = (uint32_t)(LD16((R(0))));
    x_SUBSS(&x0_, x5_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(0x200ull);
    XSTS((R(4)+0x6cull), x2_, 4);
    x2_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(11)+0xffffffffffffffc8ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XSTS((R(4)+0x70ull), x1_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    x1_ = XLD((R(0)+0x8ull), 4);
    R(1) = (R(7)+0x1cull);
    x_XORPS(&x1_, x2_);
    XSTS((R(4)+0x58ull), x1_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    R(0) = (R(7)+0x28ull);
    ST64((R(11)+0xffffffffffffff98ull), R(0));
    x_XORPS(&x0_, x2_);
    ST64((R(11)+0xffffffffffffff90ull), R(1));
    R(1) = LDS64((R(4)+0xc0ull));
    XSTS((R(4)+0x54ull), x0_, 4);
    ST64((R(11)+0xffffffffffffff88ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1a6f700ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b3a550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6f73b; }
    goto L_1a6f704;
L_1a6f704:
    R(0) = (uint32_t)(LDS16((R(4)+0xe8ull)));
    x_XORPS(&x0_, x0_);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6f739; }
    goto L_1a6f718;
L_1a6f718:
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6f739; }
    goto L_1a6f71d;
L_1a6f71d:
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    R(2) = (R(4)+0x60ull);
    R(1) = LDS64((R(4)+0xc0ull));
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a6f737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b33160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a6f73b;
L_1a6f739:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a6f73b;
L_1a6f73b:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a6f760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a6f760:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdb8ull);
    { uint64_t a_ = R(4), b_ = 0x320ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x278ull));
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(5)+0x280ull), 4);
    R(13) = R(2);
    R(7) = LD64((R(1)+0x20ull));
    R(15) = R(1);
    XST((R(5)+0x280ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x0_ = XLD((R(5)+0x280ull), 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    x3_ = XLD((R(14)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x_XORPS(&x11_, x11_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x8_ = x11_;
    x12_ = XLD((R(2)), 16);
    ST32((R(5)+0x278ull), 0x40000000ull);
    x14_ = XLDS(0x1f6e9e0ull, 16);
    x7_ = XLD((R(9)), 16);
    ST32((R(5)+0x280ull), 0xbf000000ull);
    x10_ = XLD((R(9)+0x10ull), 4);
    x_SUBPS(&x8_, x12_);
    x_UNPCKLPS(&x10_, x0_);
    x13_ = x12_;
    x0_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(9)+0x14ull), 4);
    x_ANDPS(&x8_, x14_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x3_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x14_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_SUBPS(&x10_, x3_);
    x_SHUFPS(&x13_, x12_, 255);
    x_ANDNPS(&x0_, x13_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x11_, 16);
    x6_ = x8_;
    XST((R(5)+0x170ull), x12_, 16);
    x_ANDPS(&x6_, XLDS(0x1d3ae10ull, 16));
    x3_ = x7_;
    x_ANDPS(&x3_, XLDS(0x1d3ae10ull, 16));
    x0_ = x10_;
    x_MULPS(&x0_, x6_);
    x9_ = x6_;
    x_SHUFPS(&x9_, x6_, 201);
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffc0ull), x13_, 16);
    x_SHUFPS(&x8_, x8_, 255);
    x5_ = x0_;
    x_SHUFPS(&x7_, x7_, 255);
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x6_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x9_, x0_);
    R(0) = LD64((R(5)+0x270ull));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x2_ = x7_;
    x_SHUFPS(&x1_, x6_, 210);
    x15_ = x6_;
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x15_, x6_, 201);
    x_SUBPS(&x9_, x1_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x7_, x8_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x9_, x2_);
    x_SUBPS(&x7_, x0_);
    x0_ = x14_;
    x_ANDPS(&x9_, x14_);
    x_ANDNPS(&x0_, x7_);
    x_ORPS(&x9_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x3_ = x9_;
    x_MULPS(&x15_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x280ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x9_, 255);
    x_SUBPS(&x15_, x1_);
    x1_ = x11_;
    x_MULPS(&x15_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x9_;
    x_ADDPS(&x5_, x9_);
    x_MULPS(&x8_, x10_);
    x10_ = XLDS(0x1d3ae10ull, 16);
    x_MULPS(&x0_, x6_);
    x4_ = x5_;
    x_MULPS(&x3_, x5_);
    x2_ = x5_;
    x_SHUFPS(&x4_, x5_, 0);
    x_ADDPS(&x15_, x8_);
    x8_ = XLD((R(0)+0x18ull), 4);
    x_ANDPS(&x9_, x10_);
    x_SHUFPS(&x2_, x5_, 85);
    x_ADDPS(&x3_, XLDS(0x1d3ae00ull, 16));
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x15_, x0_);
    x_MULPS(&x4_, x9_);
    x0_ = XLD((R(5)+0x278ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x15_, x0_);
    x0_ = x3_;
    x_ANDPS(&x1_, x10_);
    x_MULPS(&x5_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x280ull), x8_, 4);
    x0_ = x3_;
    XST((R(5)+0xffffffffffffffd0ull), x15_, 16);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x3_, x1_, 199);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(5)+0x278ull), x0_, 4);
    x_ADDPS(&x5_, x3_);
    x0_ = XLD((R(5)+0x278ull), 4);
    x1_ = XLDS(0x1f6e410ull, 16);
    x6_ = XLD((R(1)+0x4ull), 16);
    ST64((R(5)+0x110ull), 0x0ull);
    x9_ = XLD((R(1)+0x10ull), 16);
    ST32((R(5)+0x118ull), 0x0ull);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x6_, x10_);
    x_MULPS(&x1_, x0_);
    ST32((R(5)+0x11cull), 0x4ull);
    XST((R(5)+0x100ull), x15_, 16);
    ST8((R(5)+0x120ull), 0x1ull);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x280ull), 4);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x150ull), x2_, 16);
    x0_ = x15_;
    XST((R(5)+0x110ull), x2_, 4);
    XST((R(5)+0x114ull), x2_, 4);
    XST((R(5)+0x118ull), x2_, 4);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_ADDPS(&x0_, x3_);
    x_SUBPS(&x1_, x3_);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    XST((R(5)+0x140ull), x1_, 16);
    if (CC_NE(&F)) { goto L_1a6fb37; }
    goto L_1a6fb24;
L_1a6fb24:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6fb37; }
    goto L_1a6fb2a;
L_1a6fb2a:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a6fb37; }
    goto L_1a6fb30;
L_1a6fb30:
    R(2) = (uint32_t)(0x1ull);
    goto L_1a6fb39;
L_1a6fb37:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a6fb39;
L_1a6fb39:
    ST64((R(5)), 0x0ull);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x1_ = x11_;
    XST((R(5)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = x11_;
    x_SHUFPS(&x1_, x11_, 170);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0x8ull), 0x0ull);
    x_SHUFPS(&x0_, x11_, 255);
    XST((R(5)+0xfffffffffffffffcull), x0_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x11_, 4);
    ST8((R(5)+0x10ull), 0x0ull);
    ST64((R(5)+0x80ull), R(7));
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(7)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x90ull), R(1));
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    ST8((R(5)+0x98ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(7)+0x44ull), 4);
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x278ull), x1_, 4);
    x2_ = XLD((R(5)+0x278ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)), x0_, 4);
    XST((R(5)+0x4ull), x1_, 4);
    XST((R(5)+0x8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6fc52; }
    goto L_1a6fc1c;
L_1a6fc1c:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    XST((R(5)+0x70ull), x2_, 16);
    goto L_1a6ff44;
L_1a6fc52:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x6_;
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x7_, x6_, 0);
    x0_ = x7_;
    x_ANDPS(&x3_, x14_);
    memcpy(&x0_, &x11_, 4);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6fced; }
    goto L_1a6fc86;
L_1a6fc86:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x40ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    XST((R(5)+0x70ull), x2_, 16);
    goto L_1a6ff11;
L_1a6fced:
    x5_ = x9_;
    x2_ = x9_;
    x_ADDPS(&x5_, x9_);
    x_SHUFPS(&x2_, x9_, 255);
    x_ANDPS(&x9_, x10_);
    x1_ = x11_;
    x_MULPS(&x2_, x5_);
    x14_ = x5_;
    x_SHUFPS(&x14_, x5_, 0);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 85);
    x_MULPS(&x14_, x9_);
    x_ADDPS(&x2_, XLDS(0x1d3ae00ull, 16));
    x_MULPS(&x15_, x9_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x9_);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x10_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x5_, x2_);
    x0_ = x14_;
    x2_ = x6_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x6_, 85);
    x10_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x6_, x6_, 170);
    x13_ = x5_;
    x_UNPCKLPS(&x13_, x11_);
    x8_ = x15_;
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x7_);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x11_);
    x11_ = x14_;
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x6_, x12_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x11_, x14_, 85);
    x_SHUFPS(&x10_, x14_, 0);
    x0_ = x11_;
    x_SHUFPS(&x9_, x15_, 85);
    x7_ = x10_;
    x_MULPS(&x7_, x3_);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x8_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x1_ = x14_;
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = x9_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x6_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    x7_ = x8_;
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(5)+0x160ull), x5_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x3_ = x5_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x12_ = XLD((R(5)+0x170ull), 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x60ull), x1_, 16);
    x_MULPS(&x3_, x10_);
    x10_ = XLDS(0x1d3ae10ull, 16);
    x_MULPS(&x2_, x8_);
    x8_ = XLD((R(5)+0x280ull), 4);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x160ull), 16));
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0x50ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x60ull), x2_, 16);
    XST((R(5)+0x70ull), x5_, 16);
    goto L_1a6ff11;
L_1a6ff11:
    x6_ = x11_;
    x0_ = x11_;
    x_SHUFPS(&x6_, x11_, 85);
    x1_ = x11_;
    x_MULPS(&x6_, XLDS((R(4)+0x70ull), 16));
    x_SHUFPS(&x0_, x11_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    goto L_1a6ff44;
L_1a6ff44:
    R(0) = LD64((R(7)+0x30ull));
    x_SUBPS(&x15_, x6_);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(3) = 0x1d3aeb0ull;
    x14_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x_ADDSS(&x8_, XLD((R(5)+0x298ull), 4));
    R(12) = LD64((R(5)+0x290ull));
    R(8) = (R(5)+0xffffffffffffff80ull);
    ST64((R(5)+0x88ull), R(0));
    R(2) = (R(4)+0x50ull);
    x0_ = x9_;
    ST32((R(5)+0x280ull), 0xbf000000ull);
    x_MULPS(&x0_, x14_);
    R(0) = (R(5)+0x100ull);
    R(6) = (uint32_t)(LD16((R(12))));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x68ull), R(0));
    x4_ = x11_;
    XSTS((R(4)+0x48ull), x8_, 4);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x58ull), R(0));
    x5_ = x12_;
    x_SUBPS(&x4_, x0_);
    ST32((R(5)+0x278ull), 0x40000000ull);
    x_ANDPS(&x5_, x10_);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    x2_ = x5_;
    STS64((R(4)+0x60ull), R(3));
    x_SHUFPS(&x2_, x5_, 201);
    R(0) = 0x1d3aee0ull;
    STS64((R(4)+0x50ull), R(0));
    x1_ = x5_;
    x0_ = x4_;
    x_SHUFPS(&x1_, x5_, 210);
    x_MULPS(&x0_, x5_);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    x7_ = x13_;
    x_MULPS(&x7_, x13_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    x3_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    x_SHUFPS(&x3_, x0_, 78);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_ADDPS(&x3_, x0_);
    STS64((R(4)+0x28ull), R(0));
    x0_ = x4_;
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x280ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x7_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x7_, x2_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x278ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1a7009bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a62ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70674; }
    goto L_1a700a3;
L_1a700a3:
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7027e; }
    goto L_1a700ba;
L_1a700ba:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7027e; }
    goto L_1a700c3;
L_1a700c3:
    R(1) = LDS64((R(4)+0x58ull));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = LDS64((R(4)+0x68ull));
    R(8) = (R(5)+0xffffffffffffff80ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x78ull), R(1));
    x0_ = XLD((R(1)+0x10ull), 4);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = 0x1d3aee0ull;
    XST((R(5)+0x280ull), x1_, 4);
    x2_ = XLD((R(5)+0x280ull), 4);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x280ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x278ull);
    XST((R(5)+0x298ull), x0_, 4);
    x0_ = XLDS(0x1f6df80ull, 4);
    XST((R(5)+0x278ull), x0_, 4);
    x0_ = XLD((R(5)+0x298ull), 4);
    x1_ = XLD((R(5)+0x278ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x270ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x280ull), 0x0ull);
    XST((R(5)+0xd0ull), x11_, 16);
    XST((R(5)+0xc0ull), x11_, 16);
    x_MULPS(&x2_, x1_);
    ST64((R(5)+0xffffffffffffffa0ull), R(3));
    XST((R(5)+0xb0ull), x11_, 16);
    XST((R(5)+0xf0ull), x11_, 16);
    STS8((R(4)+0x20ull), 0x0ull);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a701b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5e5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7025f; }
    goto L_1a701b9;
L_1a701b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7025f; }
    goto L_1a701c2;
L_1a701c2:
    R(0) = (R(5)+0xb0ull);
    ST32((R(5)+0x298ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x298ull), 4);
    R(9) = (R(5)+0x278ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = (R(5)+0x270ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (uint32_t)(LD8((R(5)+0x280ull)));
    R(1) = (R(4)+0x60ull);
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a7021eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7025f; }
    goto L_1a70226;
L_1a70226:
    x5_ = x11_;
    x2_ = x11_;
    x_SUBPS(&x5_, x7_);
    x8_ = x11_;
    x6_ = x11_;
    x_MINPS(&x8_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    goto L_1a70286;
L_1a7025f:
    x2_ = XLD((R(5)+0xf0ull), 16);
    x8_ = x11_;
    x6_ = XLD((R(5)+0xb0ull), 16);
    x5_ = XLD((R(5)+0xd0ull), 16);
    x_MINPS(&x8_, x2_);
    goto L_1a70286;
L_1a7027e:
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_1a70286;
L_1a70286:
    R(3) = LD64((R(5)+0x288ull));
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x11_.f[0], (x8_).f[0]);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70497; }
    goto L_1a702a5;
L_1a702a5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70451; }
    goto L_1a702ae;
L_1a702ae:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    x_ANDPS(&x12_, XLDS(0x1d3ae10ull, 16));
    x0_ = x12_;
    ST32((R(5)+0x280ull), 0xbf000000ull);
    x_MULPS(&x0_, x6_);
    x4_ = x12_;
    ST32((R(5)+0x298ull), 0x40000000ull);
    x_SHUFPS(&x4_, x12_, 201);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 210);
    x3_ = x12_;
    x_SHUFPS(&x3_, x12_, 201);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x280ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x280ull), 0xbf000000ull);
    x_SUBPS(&x4_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x13_);
    x_MULPS(&x4_, x13_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x4_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 210);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x298ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x298ull), 0x40000000ull);
    x_MULPS(&x4_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x280ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x13_, x13_);
    x_ADDPS(&x13_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x13_, x5_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x3_, x13_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x298ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    XST((R(3)+0x28ull), x3_, 4);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x2cull), x0_, 4);
    x_SHUFPS(&x1_, x3_, 170);
    XST((R(3)+0x30ull), x1_, 4);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x4_, x3_);
    XST((R(3)+0x1cull), x4_, 4);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    XST((R(3)+0x20ull), x0_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(3)+0x24ull), x4_, 4);
    XST((R(3)+0x34ull), x8_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a70676;
L_1a70451:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(14)), 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a70676;
L_1a70497:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    R(1) = (R(3)+0x1cull);
    x_ANDPS(&x12_, XLDS(0x1d3ae10ull, 16));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x0_ = x12_;
    x_MULPS(&x0_, x6_);
    x3_ = x5_;
    ST32((R(5)+0x280ull), 0xbf000000ull);
    x_SHUFPS(&x3_, x5_, 210);
    ST32((R(5)+0x298ull), 0x40000000ull);
    ST32((R(5)+0x278ull), 0xbf000000ull);
    x4_ = x0_;
    ST32((R(5)+0x270ull), 0x40000000ull);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x8_, x14_);
    x0_ = x5_;
    x_MULPS(&x0_, x12_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x280ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x13_);
    x_MULPS(&x3_, x13_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x12_;
    x_SHUFPS(&x2_, x12_, 201);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x298ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 210);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x0_ = x3_;
    XST((R(3)+0x28ull), x3_, 4);
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(3)+0x2cull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x278ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(3)+0x30ull), x3_, 4);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x13_, x13_);
    x_ADDPS(&x13_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_MULPS(&x13_, x6_);
    x_ADDPS(&x2_, x13_);
    x_ADDPS(&x0_, x4_);
    R(6) = (uint32_t)(0x400ull);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x270ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x2_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(1)), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(1)+0x8ull), x2_, 4);
    XST((R(3)+0x34ull), x8_, 4);
    { uint64_t a_ = LD16((R(12))), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70670; }
    goto L_1a70640;
L_1a70640:
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(8) = (R(5)+0x280ull);
    STS64((R(4)+0x28ull), R(14));
    R(9) = R(13);
    STS64((R(4)+0x20ull), R(1));
    R(2) = R(7);
    R(1) = R(15);
    ST32((R(5)+0x280ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a70669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    goto L_1a70670;
L_1a70670:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a70676;
L_1a70674:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a70676;
L_1a70676:
    R(11) = (R(4)+0x320ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
