#define LIFTED 1
#include "rt.h"
void F_18ef530(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1992520(CPU* __restrict);
void F_1999540(CPU* __restrict);
void F_19a1b20(CPU* __restrict);
void F_19a2cb0(CPU* __restrict);
void F_19a2f10(CPU* __restrict);
void F_19b31c0(CPU* __restrict);
void F_19b4aa0(CPU* __restrict);
void F_19b5c50(CPU* __restrict);
void F_19b80d0(CPU* __restrict);
void F_19b8160(CPU* __restrict);
void F_19b81f0(CPU* __restrict);
void F_19b8320(CPU* __restrict);
void F_19b83a0(CPU* __restrict);
void F_19b8cd0(CPU* __restrict);
void F_19b8cf0(CPU* __restrict);
void F_19b8d70(CPU* __restrict);
void F_19b92b0(CPU* __restrict);
void F_19b9320(CPU* __restrict);
void F_19b9390(CPU* __restrict);
void F_19b9a60(CPU* __restrict);
void F_19b9ca0(CPU* __restrict);
void F_19b9f00(CPU* __restrict);
void F_19ba320(CPU* __restrict);
void F_19ba350(CPU* __restrict);
void F_19ba360(CPU* __restrict);
void F_19ba370(CPU* __restrict);
void F_19ba380(CPU* __restrict);
void F_19ba970(CPU* __restrict);
void F_19bb350(CPU* __restrict);
void F_19bb370(CPU* __restrict);
void F_19bb3a0(CPU* __restrict);
void F_19bb7f0(CPU* __restrict);
void F_19bb860(CPU* __restrict);
void F_19bb8a0(CPU* __restrict);
void F_19bc100(CPU* __restrict);
void F_19bc180(CPU* __restrict);
void F_19bc8d0(CPU* __restrict);
void F_19bcb70(CPU* __restrict);
void F_19bcbe0(CPU* __restrict);
void F_19bd030(CPU* __restrict);
void F_19bd050(CPU* __restrict);
void F_19bd070(CPU* __restrict);
void F_19bd0c0(CPU* __restrict);
void F_19bd0f0(CPU* __restrict);
void F_19bd110(CPU* __restrict);
void F_19bd160(CPU* __restrict);
void F_19bd2f0(CPU* __restrict);
void F_19bd480(CPU* __restrict);
void F_19bd5f0(CPU* __restrict);
void F_19bd700(CPU* __restrict);
void F_19bdac0(CPU* __restrict);
void F_19bdb20(CPU* __restrict);
void F_19be2b0(CPU* __restrict);
void F_19beb00(CPU* __restrict);
void F_19bf010(CPU* __restrict);
void F_19bfef0(CPU* __restrict);
void F_19c0650(CPU* __restrict);
void F_19c3a70(CPU* __restrict);
void F_19c4100(CPU* __restrict);
void F_19c4880(CPU* __restrict);
void F_19c7b40(CPU* __restrict);
void F_1a0ff40(CPU* __restrict);
void F_1a14a50(CPU* __restrict);
void F_1a15b30(CPU* __restrict);
void F_1a16620(CPU* __restrict);
void F_1a1b4a0(CPU* __restrict);
void F_1a1f840(CPU* __restrict);
void F_1a1ffc0(CPU* __restrict);
void F_1a3e6f0(CPU* __restrict);
void F_1a3efc0(CPU* __restrict);
void F_1a49c00(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_19b80d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19b80d0:
    R(10) = R(8);
    R(11) = R(2);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b815d; }
    goto L_19b80df;
L_19b80df:
    goto L_19b80e0;
L_19b80e0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b8150; }
    goto L_19b80e5;
L_19b80e5:
    R(2) = R(10);
    R(8) = (R(1)+0x18ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x3ull);
    goto L_19b8100;
L_19b8100:
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xffffffffffffffe8ull)));
    ST32((R(8)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xffffffffffffffecull)));
    ST32((R(8)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xfffffffffffffff0ull)));
    ST32((R(8)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xfffffffffffffff4ull)));
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xfffffffffffffff8ull)));
    ST32((R(8)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xfffffffffffffffcull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x20ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b814eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b8100; }
    goto L_19b8150;
L_19b8150:
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b815bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b80e0; }
    goto L_19b815d;
L_19b815d:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19b8160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19b8160:
    R(10) = R(8);
    R(11) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b81e3; }
    goto L_19b816e;
L_19b816e:
    goto L_19b8170;
L_19b8170:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b81d0; }
    goto L_19b8175;
L_19b8175:
    R(1) = R(10);
    R(2) = (R(9)+0x18ull);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x6ull);
    goto L_19b8190;
L_19b8190:
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xffffffffffffffe8ull)));
    ST32((R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xffffffffffffffecull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x20ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b81ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b8190; }
    goto L_19b81d0;
L_19b81d0:
    { uint64_t a_ = R(9), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b81e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b8170; }
    goto L_19b81e3;
L_19b81e3:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19b81f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19b81f0:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b8312; }
    goto L_19b81f9;
L_19b81f9:
    R(10) = (R(1)+0x38ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(8)+0x38ull);
    goto L_19b8210;
L_19b8210:
    R(8) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_19b82fa; }
    goto L_19b821d;
L_19b821d:
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffc8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffccull)));
    ST32((R(10)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd0ull)));
    ST32((R(10)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd4ull)));
    ST32((R(10)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd8ull)));
    ST32((R(10)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffdcull)));
    ST32((R(10)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe0ull)));
    ST32((R(10)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe4ull)));
    ST32((R(10)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe8ull)));
    ST32((R(10)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffecull)));
    ST32((R(10)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff0ull)));
    ST32((R(10)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff4ull)));
    ST32((R(10)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff8ull)));
    ST32((R(10)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1cull)));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x24ull)));
    ST32((R(10)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x2cull)));
    ST32((R(10)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x30ull)));
    ST32((R(10)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x34ull)));
    ST32((R(10)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_19b82fa;
L_19b82fa:
    { uint64_t a_ = R(9), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x19b830cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_19b8210; }
    goto L_19b8312;
L_19b8312:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_19b8320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19b8320:
    R(11) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b8397; }
    goto L_19b832b;
L_19b832b:
    goto L_19b8330;
L_19b8330:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b838a; }
    goto L_19b8335;
L_19b8335:
    R(1) = R(8);
    R(2) = (R(9)+0x14ull);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = (uint32_t)(0x3ull);
    goto L_19b8350;
L_19b8350:
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xffffffffffffffecull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x18ull);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b8380ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b8350; }
    goto L_19b8382;
L_19b8382:
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST32((R(9)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_19b838a;
L_19b838a:
    { uint64_t a_ = R(9), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b8395ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b8330; }
    goto L_19b8397;
L_19b8397:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19b83a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19b83a0:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = R(8);
    STS64((R(4)+0xf0ull), R(15));
    R(14) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_19b83e2; }
    goto L_19b83c7;
L_19b83c7:
    R(8) = (uint32_t)(LD32((R(1)+0x28cull)));
    R(2) = LD64((R(1)+0xe0ull));
    R(1) = LD64((R(14)+0x18ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19b83e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19b83e2;
L_19b83e2:
    { uint64_t a_ = LD8((R(3))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b8402; }
    goto L_19b83e7;
L_19b83e7:
    R(8) = (uint32_t)(LD32((R(7)+0x28cull)));
    R(2) = LD64((R(7)+0xd0ull));
    R(1) = LD64((R(14)+0x20ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19b8402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19b8402;
L_19b8402:
    { uint64_t a_ = LD8((R(3))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b8422; }
    goto L_19b8407;
L_19b8407:
    R(8) = (uint32_t)(LD32((R(7)+0x28cull)));
    R(2) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(14)+0x28ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19b8422ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19b8422;
L_19b8422:
    { uint64_t a_ = LD8((R(3))), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b8442; }
    goto L_19b8427;
L_19b8427:
    R(8) = (uint32_t)(LD32((R(7)+0x28cull)));
    R(2) = LD64((R(7)+0x110ull));
    R(1) = LD64((R(14)+0x30ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19b8442ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19b8442;
L_19b8442:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x108ull), R(6));
    { uint64_t a_ = LD8((R(3))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_19b866a; }
    goto L_19b8456;
L_19b8456:
    { uint64_t a_ = LD64((R(7)+0x190ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b866a; }
    goto L_19b8463;
L_19b8463:
    R(11) = (uint32_t)(LD8((R(7)+0x198ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x2_ = XLD((R(7)+0x288ull), 4);
    STS32((R(4)+0x148ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b866a; }
    goto L_19b8487;
L_19b8487:
    x3_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x130ull), R(5));
    STS64((R(4)+0xf8ull), R(13));
    STS64((R(4)+0x100ull), R(12));
    goto L_19b84b0;
L_19b84b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(7)+0x190ull));
    R(1) = (uint32_t)(LD8((R(1)+R(0)+0xa9ull)));
    R(9) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x278ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD8((R(9)+0x4full)));
    R(1) = (uint32_t)(LD8((R(9)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((R(6)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_19b863e; }
    goto L_19b84f0;
L_19b84f0:
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = R(15);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19b85f7; }
    goto L_19b8503;
L_19b8503:
    R(11) = LD64((R(14)+0x38ull));
    R(5) = (R(3)+0xfffffffffffffffdull);
    R(0) = (R(5)+0xffffffffffffffffull);
    x1_ = x3_;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (uint32_t)((R(6)+0x1ull));
    x_DIVSS(&x1_, x2_);
    R(12) = (uint32_t)((R(0)*4+0x4ull));
    goto L_19b8530;
L_19b8530:
    R(0) = LD64((R(7)+0x190ull));
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(2)+R(0)+0x98ull), 4));
    R(0) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(11)+R(0)*4), x0_, 4);
    x0_ = x1_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(7)+0x190ull));
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x98ull), 4));
    R(1) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    XST((R(11)+R(0)*4+0x4ull), x0_, 4);
    x0_ = x1_;
    R(0) = LD64((R(7)+0x190ull));
    R(1) = (uint32_t)((R(10)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(2)+R(0)+0x98ull), 4));
    R(0) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    XST((R(11)+R(0)*4+0x8ull), x0_, 4);
    x0_ = x1_;
    R(0) = LD64((R(7)+0x190ull));
    x_MULSS(&x0_, XLD((R(2)+R(0)+0x98ull), 4));
    R(0) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(11)+R(0)*4+0xcull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b85e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b8530; }
    goto L_19b85ef;
L_19b85ef:
    R(11) = (uint32_t)(LDS32((R(4)+0x148ull)));
    goto L_19b85f7;
L_19b85f7:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_19b863e; }
    goto L_19b85fc;
L_19b85fc:
    R(10) = LD64((R(14)+0x38ull));
    R(2) = (uint32_t)((R(12)+R(6)));
    x1_ = x3_;
    x_DIVSS(&x1_, x2_);
    goto L_19b860b;
L_19b860b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x1_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(7)+0x190ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x98ull), 4));
    R(0) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    XST((R(10)+R(0)*4), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b863cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b860b; }
    goto L_19b863e;
L_19b863e:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b8644ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b84b0; }
    goto L_19b864a;
L_19b864a:
    R(3) = LDS64((R(4)+0x140ull));
    R(13) = LDS64((R(4)+0xf8ull));
    R(12) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0x130ull));
    goto L_19b866a;
L_19b866a:
    { uint64_t a_ = LD8((R(3))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b87b9; }
    goto L_19b8673;
L_19b8673:
    R(9) = (uint32_t)(LD32((R(7)+0x268ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(11) = LD64((R(7)+0x140ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b8767; }
    goto L_19b868e;
L_19b868e:
    R(2) = LD64((R(14)+0x40ull));
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(11)+0x38ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)*4));
    goto L_19b86b0;
L_19b86b0:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd8ull)));
    ST32((R(2)+R(1)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffdcull)));
    ST32((R(2)+R(1)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe0ull)));
    ST32((R(2)+R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc8ull)));
    ST32((R(2)+R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffccull)));
    ST32((R(2)+R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd0ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(2)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(2)+R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(2)+R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(2)+R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(2)+R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    ST32((R(2)+R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)+R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(2)+R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(2)+R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x80ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b8761ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b86b0; }
    goto L_19b8767;
L_19b8767:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b87b9; }
    goto L_19b876c;
L_19b876c:
    R(2) = LD64((R(14)+0x40ull));
    R(1) = (R(11)+0x18ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_19b8787;
L_19b8787:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(1)+R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(1)+R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    ST32((R(1)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(2)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b87b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b8787; }
    goto L_19b87b9;
L_19b87b9:
    { uint64_t a_ = LD8((R(3))), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b8919; }
    goto L_19b87c2;
L_19b87c2:
    x1_ = XLD((R(7)+0x288ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(6) = (uint32_t)(LD32((R(7)+0x268ull)));
    if (CC_BE(&F)) { goto L_19b87e0; }
    goto L_19b87d8;
L_19b87d8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19b87e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a1ffc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19b87e0;
L_19b87e0:
    R(9) = LD64((R(7)+0x150ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19b88c7; }
    goto L_19b87f0;
L_19b87f0:
    R(2) = LD64((R(14)+0x48ull));
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(9)+0x38ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((R(0)*4));
    goto L_19b8810;
L_19b8810:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd8ull)));
    ST32((R(1)+R(2)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffdcull)));
    ST32((R(1)+R(2)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe0ull)));
    ST32((R(1)+R(2)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc8ull)));
    ST32((R(1)+R(2)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffccull)));
    ST32((R(2)+R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd0ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(1)+R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    ST32((R(1)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(1)+R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(1)+R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(1)+R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(1)+R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(1)+R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(1)+R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(1)+R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(1)+R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    ST32((R(1)+R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(1)+R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(1)+R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x80ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b88c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b8810; }
    goto L_19b88c7;
L_19b88c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b8919; }
    goto L_19b88cc;
L_19b88cc:
    R(2) = LD64((R(14)+0x48ull));
    R(1) = (R(9)+0x18ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_19b88e7;
L_19b88e7:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(1)+R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    ST32((R(1)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(2)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19b8917ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19b88e7; }
    goto L_19b8919;
L_19b8919:
    { uint64_t a_ = LD8((R(3))), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0xf0ull));
    R(6) = LDS64((R(4)+0x108ull));
    if (CC_E(&F)) { goto L_19b8cc0; }
    goto L_19b8932;
L_19b8932:
    x0_ = XLDS(0x1f70010ull, 4);
    R(0) = LD64((R(7)+0x260ull));
    R(3) = LD64((R(7)+0x140ull));
    XSTS((R(4)+0xe0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x7_, 16);
    R(1) = LD64((R(0)+0x40ull));
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xb0ull), x9_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    x8_ = XLD((R(1)+0x20ull), 4);
    x7_ = XLD((R(1)+0x24ull), 4);
    x9_ = XLD((R(1)+0x28ull), 4);
    x10_ = XLD((R(1)+0x2cull), 4);
    x3_ = XLD((R(1)+0x38ull), 4);
    x4_ = XLD((R(1)+0x30ull), 4);
    x_XORPS(&x3_, x0_);
    x5_ = XLD((R(1)+0x34ull), 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x80ull), x12_, 16);
    x11_ = x9_;
    x_XORPS(&x11_, x0_);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x13_ = x8_;
    x_XORPS(&x13_, x0_);
    XSTS((R(4)+0x50ull), x15_, 16);
    x15_ = x10_;
    x12_ = x7_;
    x_XORPS(&x12_, x0_);
    x_MULSS(&x15_, x10_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x2_ = x5_;
    x_MULSS(&x2_, x7_);
    x14_ = x15_;
    x0_ = x4_;
    x_MULSS(&x14_, x4_);
    x_MULSS(&x0_, x8_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x14_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x14_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x8_);
    XSTS((R(4)+0x140ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x15_, x3_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x15_, x5_);
    x_SUBSS(&x0_, x1_);
    XSTS((R(4)+0x140ull), x0_, 4);
    x0_ = x2_;
    x1_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x15_, x2_);
    x5_ = XLD((R(1)+0xcull), 4);
    R(8) = (R(4)+0x30ull);
    x3_ = XLD((R(1)+0x4ull), 4);
    R(2) = (R(4)+0x20ull);
    x2_ = XLD((R(1)), 4);
    x8_ = x5_;
    x6_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x3cull), x10_, 4);
    x7_ = x6_;
    x10_ = x1_;
    x_MULSS(&x8_, x5_);
    XSTS((R(4)+0x44ull), x10_, 4);
    x1_ = x6_;
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x40ull), x14_, 4);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x14_, x14_);
    XSTS((R(4)+0x48ull), x15_, 4);
    x_ADDSS(&x15_, x15_);
    XSTS((R(4)+0x30ull), x13_, 4);
    XSTS((R(4)+0x34ull), x12_, 4);
    x0_ = x10_;
    XSTS((R(4)+0x38ull), x11_, 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x14_);
    x4_ = x14_;
    x_MULSS(&x4_, x2_);
    x9_ = x15_;
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x15_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x1_ = x4_;
    x_MULSS(&x14_, x3_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x15_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x9_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x9_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x10_, x2_);
    x_MULSS(&x7_, x5_);
    x_SUBSS(&x10_, x14_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x7_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x10_, x6_);
    x_ADDSS(&x10_, XLD((R(1)+0x18ull), 4));
    R(4) -= 8; STS64(R(4), 0x19b8c09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(14)+0x50ull));
    x0_ = XLD((R(0)), 16);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x9_, 4);
    XST((R(2)+0x14ull), x7_, 4);
    XST((R(2)+0x18ull), x10_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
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
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x150ull));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_19b8cc0;
L_19b8cc0:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19b8cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_19b8cd0:
    R(1) = R(8);
    R(8) = (uint32_t)(LD32((R(2)+0x1dcull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = R(9);
    c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_1cb9390(c); return;
}

void F_19b8cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19b8cf0:
    R(11) = R(2);
    R(10) = R(1);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b8d6d; }
    goto L_19b8cfb;
L_19b8cfb:
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_19b8d05;
L_19b8d05:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b8d60; }
    goto L_19b8d0a;
L_19b8d0a:
    R(2) = (uint32_t)(0x3ull);
    R(1) = (R(10)+0x14ull);
    goto L_19b8d20;
L_19b8d20:
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1))));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0x4ull)));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0x8ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0xcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0x10ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x18ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b8d56ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b8d20; }
    goto L_19b8d58;
L_19b8d58:
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST32((R(10)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_19b8d60;
L_19b8d60:
    { uint64_t a_ = R(10), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19b8d6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19b8d05; }
    goto L_19b8d6d;
L_19b8d6d:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19b8d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_19b8d70:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(7) = (R(2)+0x8ull);
    x6_ = XLDS((R(5)+0xc8ull), 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(13) = R(2);
    x7_ = XLDS(0x1f6db6cull, 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLDS((R(5)+0xc0ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = x3_;
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = x2_;
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    ST64((R(1)+0x1e04ull), R(15));
    goto L_19b8df0;
L_19b8df0:
    { uint64_t a_ = LD8((R(7)+0x8dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    ST32((R(4)+R(15)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(5)+R(15)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    ST32((R(5)+R(15)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(5)+R(15)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1e08ull)));
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_19b8e56; }
    goto L_19b8e24;
L_19b8e24:
    R(8) = (uint32_t)(LD8((R(7)+0xa0ull)));
    R(0) = (R(7)+0x4cull);
    R(2) = LD64((R(7)+0x98ull));
    R(9) = (R(7)+0x30ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19b8e4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_19a2f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b9267; }
    goto L_19b8e56;
L_19b8e56:
    R(0) = (uint32_t)(LD32((R(3)+0x1e04ull)));
    x3_ = x7_;
    R(8) = (uint32_t)(LD32((R(7)+0x88ull)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x80ull));
    ST32((R(7)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19b8e7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a16620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b9267; }
    goto L_19b8e83;
L_19b8e83:
    R(0) = (uint32_t)(LD16((R(3)+0x1e04ull)));
    R(9) = (R(7)+0x4cull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(7)+0xb8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (R(7)+0x30ull);
    R(2) = LD64((R(7)+0x80ull));
    R(1) = R(3);
    ST16((R(7)+0xbcull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb0ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x19b8ec9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a15b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b9267; }
    goto L_19b8ed1;
L_19b8ed1:
    R(0) = (uint32_t)(LD32((R(7)+0xb0ull)));
    R(9) = (R(7)+0x4cull);
    R(2) = LD64((R(7)+0x80ull));
    R(8) = (R(7)+0x30ull);
    x0_ = x8_;
    R(1) = R(3);
    x_ADDSS(&x0_, XLD((R(7)+0x90ull), 4));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x19b8f0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a1b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(7)+0xb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b8f81; }
    goto L_19b8f1a;
L_19b8f1a:
    goto L_19b8f20;
L_19b8f20:
    R(9) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(3)+R(9)*4+0x1d00ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b8f75; }
    goto L_19b8f32;
L_19b8f32:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b8f6f; }
    goto L_19b8f3b;
L_19b8f3b:
    goto L_19b8f40;
L_19b8f40:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(2)*4+0x1d00ull)));
    ST32((R(3)+R(1)*4+0x1d00ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(2)*4+0x1c80ull)));
    ST32((R(3)+R(1)*4+0x1c80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b8f6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b8f40; }
    goto L_19b8f6f;
L_19b8f6f:
    { uint64_t a_ = LD32((R(3)+0x1e08ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x1e08ull), r_);
    }
    goto L_19b8f75;
L_19b8f75:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(7)+0xb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b8f7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b8f20; }
    goto L_19b8f81;
L_19b8f81:
    R(0) = (uint32_t)(LD32((R(3)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(7)+0xb4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b8fa5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b8df0; }
    goto L_19b8fab;
L_19b8fab:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(13)+0xb8ull);
    R(13) = LDS64((R(5)+0xd8ull));
    R(15) = (R(5)+0xfffffffffffffff0ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(12) = (R(4)+0x50ull);
    goto L_19b8fd0;
L_19b8fd0:
    R(1) = (uint32_t)(LD32((R(6))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)(LD32((R(6)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b900b; }
    goto L_19b8fe1;
L_19b8fe1:
    R(8) = (R(3)+0x1d00ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(8)+R(1)*4);
    goto L_19b8ff0;
L_19b8ff0:
    R(1) = (uint32_t)(LD32((R(8))));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8)+0x4ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b9009ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b8ff0; }
    goto L_19b900b;
L_19b900b:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x68ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = R(10);
    ST32((R(12)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_19b9037; }
    goto L_19b901d;
L_19b901d:
    R(0) = LD64((R(13)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19b9029ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    goto L_19b9037;
L_19b9037:
    ST64((R(15)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b9043; }
    goto L_19b903e;
L_19b903e:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b90b0; }
    goto L_19b9043;
L_19b9043:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b9059ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b8fd0; }
    goto L_19b905f;
L_19b905f:
    R(6) = LDS64((R(5)+0xa8ull));
    R(8) = (R(4)+0x60ull);
    R(1) = R(6);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(10));
    R(9) = R(3);
    R(2) = (R(5)+0xa0ull);
    R(14) = R(10);
    R(4) -= 8; STS64(R(4), 0x19b9087ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_19b4aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b90d2; }
    goto L_19b9097;
L_19b9097:
    R(2) = (uint32_t)((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b90b5; }
    goto L_19b90a2;
L_19b90a2:
    R(15) = (uint32_t)(0x1ull);
    goto L_19b90a8;
L_19b90a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_19b926c;
L_19b90b0:
    goto L_19b926c;
L_19b90b5:
    R(0) = LD64((R(13)));
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x19b90beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b90d2; }
    goto L_19b90ca;
L_19b90ca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b90cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b90a8; }
    goto L_19b90cf;
L_19b90cf:
    R(14) = R(0);
    goto L_19b90d2;
L_19b90d2:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(6)+0xc6ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(7) = (R(5)+0xfffffffffffffff0ull);
    R(11) = R(15);
    R(6) = (uint32_t)(0x4ull);
    goto L_19b90f0;
L_19b90f0:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)(LD8((R(4)+R(11)+0x50ull)));
    R(10) = LD64((R(2)+0xffffffffffffff4aull));
    ST64((R(2)+0xffffffffffffffdaull), R(1));
    ST8((R(2)+0xffffffffffffffe2ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b91ac; }
    goto L_19b9110;
L_19b9110:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(2)+0xfffffffffffffff6ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19b91ac; }
    goto L_19b912e;
L_19b912e:
    goto L_19b9130;
L_19b9130:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x1d00ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b91a3; }
    goto L_19b9146;
L_19b9146:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(3)+0xb00ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xb10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xb20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xb30ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xb40ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xb50ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xb60ull), 8);
    XST((R(1)+0x60ull), x0_, 8);
    { uint64_t a_ = R(1), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_19b91a3;
L_19b91a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0xfffffffffffffff6ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b91aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b9130; }
    goto L_19b91ac;
L_19b91ac:
    R(0) = (uint32_t)(LD16((R(4)+R(11)+0x60ull)));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD16((R(2))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(2)), r_);
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(10)+0x20ull), R(14));
    ST16((R(10)+0x1eull), (uint64_t)(uint16_t)R(12));
    R(0) = (uint32_t)(LD16((R(2)+0xffffffffffffffcaull)));
    ST16((R(10)+0x1cull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(2)+0xffffffffffffffeaull));
    { uint64_t a_ = R(2), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(10)+0x28ull), R(0));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x19b91e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_19b90f0; }
    goto L_19b91e8;
L_19b91e8:
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x3_ = x10_;
    R(1) = LDS64((R(5)+0xa8ull));
    R(8) = R(14);
    STS64((R(4)+0x48ull), R(0));
    R(2) = R(3);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xd0ull), 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x19b9258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_19c4880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    ST32((R(0)+R(14)), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((R(6)+0x2ull));
    goto L_19b926c;
L_19b9267:
    R(0) = (uint32_t)(0x1ull);
    goto L_19b926c;
L_19b926c:
    R(14) = LDS64((R(4)+0x160ull));
    R(11) = (R(4)+0x168ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(6) = LDS64((R(4)+0x1b0ull));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_19b92b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19b92b0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0xa8ull), 4);
    x1_ = XLDS((R(4)+0xa0ull), 4);
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS32((R(4)+0x48ull), 0x1ull);
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x98ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x90ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19b9317ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_19b9390(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19b9320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19b9320:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0xa8ull), 4);
    x1_ = XLDS((R(4)+0xa0ull), 4);
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS32((R(4)+0x48ull), 0x2ull);
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x98ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x90ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19b9387ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_19b9390(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19b9390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_19b9390:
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
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(3) = R(8);
    R(8) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x3_;
    ST16((R(8)+0x1eull), (uint64_t)(uint16_t)R(13));
    ST32((R(3)+0x1000ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(1)+0xa0ull));
    STS64((R(5)+0xffffffffffffffe0ull), R(8));
    R(0) = LD64((R(1)+0x30ull));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(1)+0x28ull));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = LD64((R(2)));
    x8_ = x7_;
    x2_ = XLD((R(0)+0x4cull), 4);
    x9_ = x7_;
    R(0) = (uint32_t)(LD8((R(2)+0x19ull)));
    x10_ = x7_;
    R(14) = (uint32_t)(LD8((R(2)+0x18ull)));
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffff90ull), R(13));
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(13));
    x_MINSS(&x2_, XLD((R(1)+0x4cull), 4));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b94c5; }
    goto L_19b9458;
L_19b9458:
    R(8) = (uint32_t)(LD8((R(9)+0x2bull)));
    R(0) = LD64((R(6)+0x10ull));
    R(10) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(2) = LD64((R(2)+0x8ull));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(9));
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    R(6) = (R(0)+R(14)*4);
    STS64((R(5)+0xffffffffffffffb0ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b949b; }
    goto L_19b9495;
L_19b9495:
    R(12) = (uint32_t)((R(13)+0x20ull));
    goto L_19b94ad;
L_19b949b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x40ull);
    R(12) = (uint32_t)(0x10ull);
    if (CC_NE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_19b94ad;
L_19b94ad:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b94d1; }
    goto L_19b94bd;
L_19b94bd:
    R(15) = (uint32_t)(0x2ull);
    goto L_19b94d5;
L_19b94c5:
    R(6) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(9) = LDS64((R(5)+0xffffffffffffffa0ull));
    goto L_19b94d1;
L_19b94d1:
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(10));
    goto L_19b94d5;
L_19b94d5:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = R(13);
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(14));
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(14) = R(13);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffffc8ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    if (CC_NE(&F)) { goto L_19b968b; }
    goto L_19b9518;
L_19b9518:
    R(1) = (uint32_t)(LD8((R(9)+0x2bull)));
    x7_ = XLD((R(9)), 4);
    x8_ = XLD((R(9)+0x8ull), 4);
    x9_ = XLD((R(9)+0x4ull), 4);
    x10_ = XLD((R(9)+0xcull), 4);
    STS8((R(5)+0xffffffffffffff80ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b968b; }
    goto L_19b953f;
L_19b953f:
    x1_ = XLDS(0x1f6e0e4ull, 4);
    goto L_19b9547;
L_19b9547:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b956f; }
    goto L_19b954c;
L_19b954c:
    R(0) = (uint32_t)(LD8((R(9)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19b9564; }
    goto L_19b9556;
L_19b9556:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    goto L_19b9564;
L_19b9564:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(9));
    goto L_19b956f;
L_19b956f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD8((R(9)+0x29ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(13));
    if (CC_BE(&F)) { goto L_19b9682; }
    goto L_19b9584;
L_19b9584:
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_19b9590;
L_19b9590:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b95a7; }
    goto L_19b9595;
L_19b9595:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    STS64((R(5)+0xffffffffffffffb0ull), R(6));
    goto L_19b95a7;
L_19b95a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0x1ull);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(10));
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b95e0; }
    goto L_19b95cf;
L_19b95cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b95db; }
    goto L_19b95d4;
L_19b95d4:
    x0_ = XLD((R(2)+0x1cull), 4);
    goto L_19b95e3;
L_19b95db:
    x0_ = x1_;
    goto L_19b95e8;
L_19b95e0:
    x0_ = x2_;
    goto L_19b95e3;
L_19b95e3:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_19b9667; }
    goto L_19b95e8;
L_19b95e8:
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    R(8) = (R(2)+0x10ull);
    ST32((R(1)+R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(1)+R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(1)+R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x2aull)));
    ST8((R(1)+R(3)+0x30ull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+R(3)+0x1cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(9)+0x24ull)));
    ST32((R(1)+R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    ST32((R(1)+R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1cull)));
    ST32((R(1)+R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b964e; }
    goto L_19b964a;
L_19b964a:
    R(8) = (R(5)+0xffffffffffffff90ull);
    goto L_19b964e;
L_19b964e:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(1)+R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_19b9667;
L_19b9667:
    R(0) = (uint32_t)(LD8((R(9)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x19b966full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_19b9590; }
    goto L_19b9675;
L_19b9675:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffff80ull)));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(7));
    goto L_19b9682;
L_19b9682:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x19b9685ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_19b9547; }
    goto L_19b968b;
L_19b968b:
    ST32((R(3)+0x1000ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19b96b1; }
    goto L_19b9695;
L_19b9695:
    R(0) = LDS64((R(5)+0xc0ull));
    ST64((R(0)+0xa0ull), R(14));
    ST8((R(0)+0xa8ull), (uint64_t)(uint8_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19b9a2b;
L_19b96b1:
    R(7) = LDS64((R(5)+0xc0ull));
    XSTS((R(4)+0x190ull), x6_, 16);
    R(0) = LD64((R(7)+0x18ull));
    R(0) = LD64((R(7)+0x20ull));
    R(0) = LD64((R(7)+0x28ull));
    R(0) = LD64((R(7)+0x30ull));
    R(13) = LDS64((R(5)+0xd0ull));
    R(2) = R(3);
    x6_ = XLDS(0x1f6db6cull, 4);
    { uint64_t a_ = R(13), b_ = 0x1020ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x3_ = x6_;
    R(1) = R(13);
    ST64((R(13)+0x1e04ull), 0x0ull);
    R(8) = (uint32_t)(LD32((R(3)+0x1000ull)));
    R(4) -= 8; STS64(R(4), 0x19b9712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a16620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(5)+0x108ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(7)+0x54ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    R(8) = (R(7)+0x38ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(2) = R(3);
    R(1) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x19b9746ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a15b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(7)+0x74ull)));
    R(15) = R(14);
    R(14) = (uint32_t)(LD32((R(7)+0x70ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x190ull), 16);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b9803; }
    goto L_19b9777;
L_19b9777:
    R(10) = (R(13)+0x1c80ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (R(13)+0xb01ull);
    goto L_19b9790;
L_19b9790:
    R(8) = (uint32_t)(LD8((R(11))));
    R(2) = (uint32_t)(LD32((R(10))));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b97f5; }
    goto L_19b97a2;
L_19b97a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x30ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b97b0; }
    goto L_19b97aa;
L_19b97aa:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    goto L_19b97b8;
L_19b97b0:
    R(9) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_19b97b8;
L_19b97b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b97e7; }
    goto L_19b97c2;
L_19b97c2:
    R(1) = (uint32_t)((R(2)+0x3ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b97e1; }
    goto L_19b97db;
L_19b97db:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_19b97f3;
L_19b97e1:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_19b97f3;
L_19b97e7:
    R(0) = (uint32_t)((R(2)+0x3ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_19b97f3;
L_19b97f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_19b97f5;
L_19b97f5:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x19b9801ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_19b9790; }
    goto L_19b9803;
L_19b9803:
    R(7) = (uint32_t)((R(1)+0xfull));
    R(1) = (uint32_t)(0x0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_19b982e; }
    goto L_19b9812;
L_19b9812:
    R(1) = LDS64((R(5)+0x100ull));
    R(2) = (uint32_t)((R(7)+0x10ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x19b9821ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    goto L_19b982e;
L_19b982e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b983e; }
    goto L_19b9832;
L_19b9832:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b995d; }
    goto L_19b983b;
L_19b983b:
    R(15) = R(0);
    goto L_19b983e;
L_19b983e:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19b9841;
L_19b9841:
    R(10) = LDS64((R(5)+0xc0ull));
    R(8) = LDS64((R(5)+0xffffffffffffffe0ull));
    ST64((R(10)+0xa0ull), R(1));
    ST64((R(8)+0x20ull), R(1));
    ST16((R(8)+0x1eull), (uint64_t)(uint16_t)R(1));
    ST8((R(10)+0xa8ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b9a27; }
    goto L_19b986d;
L_19b986d:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    R(1) = LDS64((R(5)+0xc8ull));
    ST64((R(8)+0x20ull), R(15));
    ST8((R(1)+0x18ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST16((R(8)+0x1eull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b9a27; }
    goto L_19b9891;
L_19b9891:
    R(1) = LD64((R(10)+0x28ull));
    R(2) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19b9965; }
    goto L_19b98a2;
L_19b98a2:
    R(0) = LD64((R(10)+0x18ull));
    R(9) = (R(10)+0x54ull);
    x0_ = XLD((R(10)+0x9cull), 4);
    x1_ = XLD((R(10)+0x98ull), 4);
    STS64((R(5)), R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x10ull)));
    STS16((R(5)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(10)+0x20ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x12ull)));
    R(8) = (R(10)+0x38ull);
    STS16((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint16_t)R(0));
    R(0) = LDS64((R(5)+0x110ull));
    STS64((R(4)+0x80ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe8ull);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe0ull), 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x60ull), x8_, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    XSTS((R(4)+0x50ull), x7_, 4);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(5)+0x8ull), R(1));
    R(1) = R(3);
    STS64((R(5)+0xfffffffffffffff0ull), R(2));
    R(2) = R(13);
    XSTS((R(4)+0x28ull), x11_, 4);
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x19b9958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a49c00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19b9a18;
L_19b995d:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x19b9960ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_19b9841;
L_19b9965:
    x0_ = XLDS((R(5)+0xf8ull), 4);
    R(9) = (R(10)+0x38ull);
    x1_ = XLD((R(10)+0x9cull), 4);
    R(8) = R(13);
    { uint64_t a_ = LD32((R(10)+0x74ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x98ull), x0_, 4);
    x0_ = XLD((R(10)+0x98ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XSTS((R(4)+0x90ull), x1_, 4);
    XSTS((R(4)+0x88ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe0ull), 4);
    XSTS((R(4)+0x80ull), x10_, 4);
    XSTS((R(4)+0x78ull), x8_, 4);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x96ull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(10)+0x54ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x11_, 4);
    STS64((R(4)+0x38ull), R(2));
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(1));
    R(1) = LD64((R(10)+0x80ull));
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19b9a18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_19c7b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19b9a18;
L_19b9a18:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(7)+R(15)), (uint64_t)(uint32_t)R(1));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+R(15)+0x4ull), (uint64_t)(uint32_t)R(1));
    goto L_19b9a27;
L_19b9a27:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    goto L_19b9a2b;
L_19b9a2b:
    R(11) = (R(4)+0x1a0ull);
    R(3) = LD64((R(11)+0x58ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_19b9a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_19b9a60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x100ull));
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(9)), R(1));
    R(10) = R(2);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(1));
    x_XORPS(&x2_, x2_);
    ST64((R(9)+0x10ull), R(1));
    R(7) = R(9);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(1));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(0) = (uint32_t)(LD32((R(3))));
    x8_ = XLDS(0x1f70010ull, 4);
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(9)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(9)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x5cull), (uint64_t)(uint32_t)R(1));
    ST64((R(9)+0x54ull), 0x7f7fffffull);
    x6_ = XLD((R(3)), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x3_ = x6_;
    x4_ = XLD((R(3)+0x8ull), 4);
    x1_ = x5_;
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    x_XORPS(&x1_, x8_);
    XSTS((R(4)+0x54ull), x1_, 4);
    x0_ = x4_;
    x_XORPS(&x0_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x58ull), x0_, 4);
    x_XORPS(&x3_, x8_);
    XSTS((R(4)+0x50ull), x3_, 4);
    x_XORPS(&x1_, x1_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x3_ = XLDS(0x1d37e90ull, 16);
    x_ANDPS(&x0_, x3_);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(9)+0x80ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    STS64((R(4)+0x30ull), R(1));
    x_ANDPS(&x2_, x3_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x54ull), x5_, 4);
    x_ANDPS(&x1_, x3_);
    XSTS((R(4)+0x58ull), x4_, 4);
    XSTS((R(4)+0x50ull), x6_, 4);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x60ull), x2_, 16);
    STS64((R(4)+0x28ull), R(0));
    x_ANDPS(&x0_, x3_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(9), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(4)+0x80ull);
    XSTS((R(4)+0x80ull), x1_, 16);
    R(2) = (uint32_t)(LD32((R(2)+R(10)+0x50ull)));
    R(1) = R(11);
    XSTS((R(4)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x19b9ba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bc180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(3)+0x4ull), 4);
    x2_ = XLD((R(3)), 4);
    x6_ = x4_;
    x_MULSS(&x6_, XLD((R(7)+0x74ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x70ull), 4));
    x3_ = XLD((R(3)+0x8ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x78ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x4_, XLD((R(7)+0x94ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(7)+0x90ull), 4));
    x_MULSS(&x3_, XLD((R(7)+0x98ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x4_, x3_);
    x_SUBSS(&x6_, x4_);
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_19b9c2e; }
    goto L_19b9c00;
L_19b9c00:
    R(4) -= 8; STS64(R(4), 0x19b9c05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d37f00ull;
    R(0) = 0x1d37ea0ull;
    R(9) = (uint32_t)(0x159ull);
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19b9c2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    goto L_19b9c2e;
L_19b9c2e:
    if (CC_BE(&F)) { goto L_19b9c3e; }
    goto L_19b9c30;
L_19b9c30:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x6_);
    goto L_19b9c41;
L_19b9c3e:
    x2_ = x7_;
    goto L_19b9c41;
L_19b9c41:
    x0_ = XLDS((R(4)+0x108ull), 4);
    x1_ = x2_;
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x1_, XLDS((R(4)+0x110ull), 4));
    x_XORPS(&x1_, x8_);
    XST((R(7)+0xcull), x1_, 4);
    if (CC_A(&F)) { goto L_19b9c6b; }
    goto L_19b9c68;
L_19b9c68:
    x1_ = x7_;
    goto L_19b9c6b;
L_19b9c6b:
    R(11) = (R(4)+0xd0ull);
    XST((R(7)+0x1cull), x1_, 4);
    R(3) = LD64((R(11)+0x10ull));
    x_XORPS(&x2_, x8_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(7)+0x2cull), x2_, 4);
    ST32((R(7)+0x3cull), 0x3f800000ull);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_19b9ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_19b9ca0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x100ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6e920ull, 16);
    R(10) = R(2);
    ST64((R(9)), R(6));
    R(11) = R(1);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(9)+0x80ull);
    ST64((R(9)+0x10ull), R(6));
    x_XORPS(&x4_, x4_);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(6));
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(0) = (uint32_t)(LD32((R(3))));
    x8_ = XLDS(0x1f70010ull, 4);
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(9)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(9)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x50ull), 0xff7fffffull);
    ST64((R(9)+0x54ull), 0x7f7fffffull);
    ST32((R(9)+0x5cull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(9), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x1_ = XLD((R(3)+0x8ull), 4);
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x78ull), x1_, 4);
    x_XORPS(&x1_, x8_);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLDS(0x1d37e90ull, 16);
    x_ANDPS(&x0_, x1_);
    STS64((R(4)+0x30ull), R(1));
    XSTS((R(4)+0x80ull), x0_, 16);
    x_ANDPS(&x4_, x1_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x70ull), x3_, 4);
    x_XORPS(&x3_, x8_);
    XSTS((R(4)+0x74ull), x2_, 4);
    x_XORPS(&x2_, x8_);
    XSTS((R(4)+0x50ull), x3_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(6));
    R(0) = (R(4)+0x80ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(1) = R(11);
    x_ANDPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x90ull), x0_, 16);
    R(2) = (uint32_t)(LD32((R(2)+R(10)+0x50ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(4)+0x40ull);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(6));
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(4)+0x40ull), x4_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x19b9decull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bc180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(3)+0x4ull), 4);
    x2_ = XLD((R(3)), 4);
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(7)+0x74ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x70ull), 4));
    x3_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x4_, XLD((R(7)+0x94ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x78ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, XLD((R(7)+0x90ull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x3_, XLD((R(7)+0x98ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x4_, x3_);
    x_SUBSS(&x7_, x4_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_19b9e6c; }
    goto L_19b9e43;
L_19b9e43:
    R(4) -= 8; STS64(R(4), 0x19b9e48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(8) = 0x1d37f00ull;
    R(0) = 0x1d37f60ull;
    R(9) = (uint32_t)(0x174ull);
    R(2) = (uint32_t)((R(6)+0x2ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19b9e6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_19b9e6c;
L_19b9e6c:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x4_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_19b9e80; }
    goto L_19b9e79;
L_19b9e79:
    x6_ = x4_;
    x_DIVSS(&x6_, x7_);
    goto L_19b9e80;
L_19b9e80:
    x1_ = XLDS((R(4)+0x118ull), 4);
    R(11) = (R(4)+0xd0ull);
    x0_ = XLDS((R(4)+0x110ull), 4);
    x3_ = x1_;
    R(3) = LD64((R(11)+0x10ull));
    x2_ = x4_;
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_MULSS(&x0_, x1_);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(6));
    x_MULSS(&x3_, x1_);
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(11)+0x18ull));
    x_MULSS(&x3_, XLDS((R(4)+0x108ull), 4));
    x_ADDSS(&x3_, x0_);
    x1_ = x3_;
    x_ADDSS(&x1_, x4_);
    x_DIVSS(&x2_, x1_);
    x0_ = x2_;
    x_SUBSS(&x4_, x2_);
    x_MULSS(&x0_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_MULSS(&x0_, x3_);
    XST((R(7)+0x3cull), x4_, 4);
    x_XORPS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(7)+0x2cull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_19b9f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_19b9f00:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x1_;
    R(11) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)(LD32((R(8)+0x1b8ull)));
    R(3) = LD64((R(8)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19ba239; }
    goto L_19b9f43;
L_19b9f43:
    STS64((R(4)+0x50ull), R(6));
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffcull));
    STS64((R(4)+0x58ull), R(14));
    R(2) = (R(3)+0x38ull);
    R(14) = 0xffffffffffffffc8ull;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)(0x8ull);
    STS64((R(4)+0x60ull), R(15));
    R(6) = (uint32_t)(0x28ull);
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_19b9f90;
L_19b9f90:
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (R(14)+R(2));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(12));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(2)+0xffffffffffffffc8ull), 4));
    x1_ = x6_;
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffffccull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffffd0ull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(2)+0xffffffffffffffd8ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(2)+0xffffffffffffffdcull), 4));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(2)+0xffffffffffffffe0ull), 4));
    XST((R(1)+R(0)), x2_, 4);
    XST((R(1)+R(0)+0x4ull), x1_, 4);
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    ST32((R(1)+R(0)+0xcull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+R(0)+0x10ull), x5_, 4);
    XST((R(1)+R(0)+0x14ull), x4_, 4);
    XST((R(1)+R(0)+0x18ull), x3_, 4);
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(11)+0x10ull));
    XSTS((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    x2_ = x6_;
    XSTS((R(5)+0xffffffffffffffe0ull), x5_, 4);
    x5_ = x6_;
    XSTS((R(5)+0xffffffffffffffe4ull), x4_, 4);
    x4_ = x6_;
    XSTS((R(5)+0xffffffffffffffe8ull), x3_, 4);
    x3_ = x6_;
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(1)+R(0)), x0_, 16);
    x0_ = x6_;
    XST((R(1)+R(0)+0x10ull), x1_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffffecull), 4));
    R(0) = LD64((R(8)+0x90ull));
    x_MULSS(&x2_, XLD((R(2)+0xffffffffffffffe8ull), 4));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x5_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x4_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_MULSS(&x3_, XLD((R(2)), 4));
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffff0ull), 4));
    XST((R(1)+R(0)+0x20ull), x2_, 4);
    XST((R(1)+R(0)+0x24ull), x1_, 4);
    XST((R(1)+R(0)+0x28ull), x0_, 4);
    ST32((R(1)+R(0)+0x2cull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+R(0)+0x30ull), x5_, 4);
    XST((R(1)+R(0)+0x34ull), x4_, 4);
    XST((R(1)+R(0)+0x38ull), x3_, 4);
    ST32((R(1)+R(0)+0x3cull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(11)+0x10ull));
    XSTS((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    x2_ = x6_;
    XSTS((R(5)+0xffffffffffffffe0ull), x5_, 4);
    x5_ = x6_;
    XSTS((R(5)+0xffffffffffffffe4ull), x4_, 4);
    x4_ = x6_;
    XSTS((R(5)+0xffffffffffffffe8ull), x3_, 4);
    x3_ = x6_;
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(1)+R(0)+0x20ull), x0_, 16);
    XST((R(1)+R(0)+0x30ull), x1_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0xcull), 4));
    R(1) = (R(10)+R(2));
    R(0) = LD64((R(8)+0x90ull));
    x_MULSS(&x5_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x8ull), 4));
    XSTS((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+R(0)), x2_, 4);
    XST((R(1)+R(0)+0x4ull), x1_, 4);
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    ST32((R(1)+R(0)+0xcull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+R(0)+0x10ull), x5_, 4);
    XST((R(1)+R(0)+0x14ull), x4_, 4);
    XST((R(1)+R(0)+0x18ull), x3_, 4);
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(11)+0x10ull));
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    x2_ = x6_;
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(1)+R(0)), x0_, 16);
    x0_ = x6_;
    XSTS((R(5)+0xffffffffffffffe0ull), x5_, 4);
    x5_ = x6_;
    XSTS((R(5)+0xffffffffffffffe4ull), x4_, 4);
    x4_ = x6_;
    XSTS((R(5)+0xffffffffffffffe8ull), x3_, 4);
    x3_ = x6_;
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(1)+R(0)+0x10ull), x1_, 16);
    R(1) = (R(6)+R(2));
    x_MULSS(&x0_, XLD((R(2)+0x30ull), 4));
    x1_ = x6_;
    R(0) = LD64((R(8)+0x90ull));
    x_MULSS(&x1_, XLD((R(2)+0x2cull), 4));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x2_, XLD((R(2)+0x28ull), 4));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x3cull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x40ull), 4));
    R(2) = (R(2)+0x80ull);
    XST((R(1)+R(0)), x2_, 4);
    XST((R(1)+R(0)+0x4ull), x1_, 4);
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    ST32((R(1)+R(0)+0xcull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+R(0)+0x10ull), x5_, 4);
    XST((R(1)+R(0)+0x14ull), x4_, 4);
    XST((R(1)+R(0)+0x18ull), x3_, 4);
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(11)+0x10ull));
    XSTS((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x3_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(1)+R(0)), x0_, 16);
    XST((R(1)+R(0)+0x10ull), x1_, 16);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x19ba224ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_19b9f90; }
    goto L_19ba22a;
L_19ba22a:
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    goto L_19ba239;
L_19ba239:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ba30c; }
    goto L_19ba242;
L_19ba242:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(3)+0x18ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = 0xffffffffffffffe8ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_19ba25c;
L_19ba25c:
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (R(10)+R(2));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(12));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffffecull), 4));
    x0_ = x6_;
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffff0ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(2)+0xffffffffffffffe8ull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(2)), 4));
    R(2) = (R(2)+0x20ull);
    XST((R(1)+R(0)+0x4ull), x1_, 4);
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    XST((R(1)+R(0)), x2_, 4);
    ST32((R(1)+R(0)+0xcull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+R(0)+0x10ull), x5_, 4);
    XST((R(1)+R(0)+0x14ull), x4_, 4);
    XST((R(1)+R(0)+0x18ull), x3_, 4);
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(11)+0x10ull));
    XSTS((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x3_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(1)+R(0)), x0_, 16);
    XST((R(1)+R(0)+0x10ull), x1_, 16);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x19ba306ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_19ba25c; }
    goto L_19ba30c;
L_19ba30c:
    R(3) = LDS64((R(4)+0x68ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_19ba320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19ba320:
    R(0) = LD64((R(1)+0x260ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(2) = LD64((R(2)+R(0)+0x40ull));
    { uint64_t a_ = LD8((R(2)+0x9full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ba341; }
    goto L_19ba33c;
L_19ba33c:
    ST8((R(9)), 0x3ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; return;
L_19ba341:
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST8((R(9)), 0x2ull);
    ST64((R(8)), R(10));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; return;
}

void F_19ba350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19ba350:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x2b8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19ba360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19ba360:
    R(0) = LDS64((R(4)+0x28ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_19ba370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19ba370:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x2c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19ba380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19ba380:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x1b0ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(15));
    R(6) = R(9);
    ST64((R(1)+0x8ull), R(15));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    ST64((R(1)+0x10ull), R(15));
    ST64((R(1)+0x18ull), R(15));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ba720; }
    goto L_19ba3c1;
L_19ba3c1:
    x0_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(5)+0x4ull), 4);
    x5_ = XLD((R(5)+0x10ull), 4);
    x_XORPS(&x6_, x0_);
    x2_ = XLD((R(5)+0x14ull), 4);
    x_XORPS(&x5_, x0_);
    x7_ = XLD((R(9)+0x228ull), 4);
    x_XORPS(&x2_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x25cull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(9)+0x24cull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(9)+0x250ull), 4));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x_ADDSS(&x4_, x1_);
    x11_ = XLD((R(5)), 4);
    x_XORPS(&x11_, x0_);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLD((R(5)+0x8ull), 4);
    x_XORPS(&x12_, x0_);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XSTS((R(4)+0x1a0ull), x2_, 4);
    x13_ = x12_;
    x_MULSS(&x13_, XLD((R(9)+0x244ull), 4));
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = x12_;
    x_MULSS(&x14_, XLD((R(9)+0x240ull), 4));
    XSTS((R(4)+0x190ull), x5_, 4);
    x_MULSS(&x5_, XLD((R(9)+0x254ull), 4));
    XSTS((R(4)+0x198ull), x11_, 4);
    XSTS((R(4)+0x1a8ull), x12_, 4);
    x_MULSS(&x12_, XLD((R(9)+0x248ull), 4));
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLD((R(5)+0x18ull), 4);
    x_XORPS(&x15_, x0_);
    XSTS((R(4)+0x40ull), x6_, 4);
    x0_ = x2_;
    x10_ = x15_;
    x_MULSS(&x2_, XLD((R(9)+0x260ull), 4));
    x8_ = x15_;
    x_MULSS(&x0_, XLD((R(9)+0x258ull), 4));
    x9_ = x15_;
    x_MULSS(&x10_, XLD((R(9)+0x26cull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, XLD((R(9)+0x264ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x9_, XLD((R(9)+0x268ull), 4));
    x2_ = x7_;
    x_ADDSS(&x10_, x5_);
    x_MULSS(&x2_, x11_);
    x11_ = XLD((R(9)+0x22cull), 4);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x4_);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(9)+0x234ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(9)+0x238ull), 4));
    x5_ = x6_;
    x6_ = XLD((R(9)+0x230ull), 4);
    x1_ = x11_;
    x_MULSS(&x5_, XLD((R(9)+0x23cull), 4));
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x1_, XLDS((R(4)+0x198ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x14_, x2_);
    x2_ = XLDS((R(4)+0x190ull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x14_, x8_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x13_, x9_);
    x_ADDSS(&x12_, x10_);
    x10_ = XLDS((R(4)+0x1a0ull), 4);
    x_MULSS(&x11_, x10_);
    x8_ = XLDS((R(4)+0x198ull), 4);
    x_ADDSS(&x11_, x7_);
    x9_ = XLDS((R(4)+0x1a8ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(9)+0x240ull), 4));
    x5_ = x9_;
    x_MULSS(&x0_, XLD((R(9)+0x234ull), 4));
    x4_ = x9_;
    x_MULSS(&x9_, XLD((R(9)+0x290ull), 4));
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(9)+0x23cull), 4));
    x3_ = x8_;
    x_MULSS(&x5_, XLD((R(9)+0x288ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x28cull), 4));
    x_MULSS(&x3_, XLD((R(9)+0x274ull), 4));
    x7_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x15_, XLD((R(9)+0x248ull), 4));
    x_ADDSS(&x11_, x6_);
    x6_ = x10_;
    x_MULSS(&x10_, XLD((R(9)+0x244ull), 4));
    x_MULSS(&x6_, XLD((R(9)+0x238ull), 4));
    x_ADDSS(&x10_, x2_);
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(9)+0x278ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x270ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x10_, x15_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(9)+0x27cull), 4));
    x15_ = XLD((R(0)+0xffffffffffffff28ull), 16);
    x_ADDSS(&x6_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, XLD((R(9)+0x284ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x280ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(1)), x14_, 4);
    x_ADDSS(&x8_, x7_);
    x14_ = XLD((R(0)+0xffffffffffffff38ull), 16);
    XST((R(1)+0x4ull), x13_, 4);
    x_ADDSS(&x3_, x1_);
    x13_ = XLD((R(0)+0xffffffffffffff48ull), 16);
    x_ADDSS(&x5_, x2_);
    XST((R(1)+0x8ull), x12_, 4);
    x12_ = XLD((R(0)+0xffffffffffffff58ull), 16);
    x_ADDSS(&x9_, x8_);
    x8_ = XLD((R(0)+0xffffffffffffff98ull), 16);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(15));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x5_, x11_);
    x11_ = XLD((R(0)+0xffffffffffffff68ull), 16);
    x_ADDSS(&x9_, x10_);
    x10_ = XLD((R(0)+0xffffffffffffff78ull), 16);
    x_ADDSS(&x4_, x6_);
    XST((R(1)+0x10ull), x5_, 4);
    XST((R(1)+0x18ull), x9_, 4);
    x9_ = XLD((R(0)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x14ull), x4_, 4);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    goto L_19ba720;
L_19ba720:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(9)+0x1b0ull));
    x0_ = XLD((R(1)+R(0)+0x20ull), 16);
    x1_ = XLD((R(1)+R(0)+0x30ull), 16);
    R(0) = R(15);
    XSTS((R(4)+0x48ull), x0_, 16);
    XSTS((R(4)+0x58ull), x1_, 16);
    goto L_19ba750;
L_19ba750:
    R(1) = LD64((R(4)+R(0)*8+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ba770; }
    goto L_19ba75a;
L_19ba75a:
    ST64((R(4)+R(0)*8+0x48ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ba76cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ba750; }
    goto L_19ba76e;
L_19ba76e:
    goto L_19ba77b;
L_19ba770:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(4)+R(0)*8+0x48ull), R(1));
    goto L_19ba77b;
L_19ba77b:
    R(14) = LDS64((R(4)+0x1b8ull));
    x6_ = XLDS((R(4)+0x58ull), 16);
    STS64((R(4)+0x158ull), R(3));
    x7_ = XLDS((R(4)+0x48ull), 16);
    goto L_19ba7a0;
L_19ba7a0:
    R(0) = x7_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ba7de; }
    goto L_19ba7aa;
L_19ba7aa:
    x0_ = x7_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ba7de; }
    goto L_19ba7bd;
L_19ba7bd:
    R(0) = x6_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ba7de; }
    goto L_19ba7c7;
L_19ba7c7:
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ba945; }
    goto L_19ba7de;
L_19ba7de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = R(15);
    goto L_19ba7f0;
L_19ba7f0:
    R(9) = LD64((R(4)+R(0)*8+0x48ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ba808; }
    goto L_19ba7fa;
L_19ba7fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ba804ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ba7f0; }
    goto L_19ba806;
L_19ba806:
    goto L_19ba836;
L_19ba808:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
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
    goto L_19ba836;
L_19ba836:
    R(0) = LD64((R(6)+0x1c8ull));
    R(1) = (R(10)+R(10)*4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+R(1)*8+0x48ull)));
    R(0) = LD64((R(6)+0x140ull));
    { uint64_t a_ = R(3), b_ = LD64((R(6)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x38ull), R(7));
    R(11) = (R(14)+R(1)*4);
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(10)+R(10)*8);
    R(9) = (R(0)+R(1)*4);
    STS64((R(4)+0x30ull), R(11));
    R(1) = (R(2)+R(2)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(2) = LD64((R(6)+0x1c0ull));
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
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
    STS64((R(4)+0x28ull), R(10));
    R(1) = (R(4)+0x90ull);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x19ba8b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c0650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x68ull), x7_, 16);
    XSTS((R(4)+0x78ull), x6_, 16);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(15);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(15));
    goto L_19ba8f0;
L_19ba8f0:
    R(0) = LD64((R(4)+R(1)*8+0x68ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ba90e; }
    goto L_19ba8fa;
L_19ba8fa:
    ST64((R(4)+R(1)*8+0x68ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ba90aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ba8f0; }
    goto L_19ba90c;
L_19ba90c:
    goto L_19ba920;
L_19ba90e:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(4)+R(1)*8+0x68ull), R(0));
    goto L_19ba920;
L_19ba920:
    x0_ = XLDS((R(4)+0x68ull), 16);
    x_PAND(&x7_, x0_);
    x0_ = XLDS((R(4)+0x78ull), 16);
    XSTS((R(4)+0x48ull), x7_, 16);
    x_PAND(&x6_, x0_);
    XSTS((R(4)+0x58ull), x6_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ba940ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ba7a0;
L_19ba945:
    R(3) = LDS64((R(4)+0x158ull));
    R(0) = R(7);
    x6_ = XLDS((R(4)+0x140ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19ba970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19ba970:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = R(9);
    R(3) = R(8);
    R(13) = R(2);
    R(14) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x19ba99dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(14)+0x270ull));
    R(1) = R(14);
    R(6) = (uint32_t)(LD32((R(14)+0x268ull)));
    R(15) = LD64((R(14)+0x260ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(14)));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x19ba9c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = LD64((R(14)+0x298ull));
    R(9) = (uint32_t)(0x0ull);
    R(1) = (uint32_t)(LD32((R(14)+0x268ull)));
    R(10) = (uint32_t)(0x6ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x160ull), (uint64_t)(uint8_t)R(11));
    if (CC_NE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(1)+R(1)*2));
    R(1) = (uint32_t)((R(10)+R(1)*2));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bab98; }
    goto L_19baa16;
L_19baa16:
    R(2) = LD64((R(13)+0x8ull));
    ST64((R(2)), 0x3f800000ull);
    ST64((R(2)+0x8ull), R(5));
    ST64((R(2)+0x10ull), R(5));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), 0x3f800000ull);
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*2+0x1ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*2+0x2ull));
    ST32((R(2)+R(0)*4), 0x3f800000ull);
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*2+0x3ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*2+0x4ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*2+0x5ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)*2+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(1) = (uint32_t)((R(0)+R(1)*2));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(0)*2));
    ST32((R(2)+R(0)*4), 0x3f800000ull);
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)+0x2ull));
    R(1) = (uint32_t)((R(0)+R(1)*2));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)*2+0x5ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*4+0x1ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*4+0x2ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*4+0x3ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*4+0x4ull));
    ST32((R(2)+R(0)*4), 0x3f800000ull);
    R(0) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((R(0)*4+0x5ull));
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)+R(0)*4));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((R(9)+0x6ull));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)*4+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)*4+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)*4+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(1) = (uint32_t)((R(0)+R(1)*4));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(0)*4));
    ST32((R(2)+R(0)*4), 0x3f800000ull);
    goto L_19bab98;
L_19bab98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19bb330; }
    goto L_19baba1;
L_19baba1:
    R(1) = (uint32_t)(LDS32((R(4)+0x168ull)));
    R(9) = (R(15)+0xa8ull);
    R(15) = LDS64((R(4)+0x50ull));
    R(6) = (uint32_t)((R(5)+0x2ull));
    STS64((R(4)+0x108ull), R(12));
    { uint64_t a_ = R(15), b_ = 0x11cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    XSTS((R(4)+0xf0ull), x6_, 16);
    R(12) = (uint32_t)(0x4cull);
    XSTS((R(4)+0xe0ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xc0ull), x9_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    XSTS((R(4)+0xa0ull), x11_, 16);
    XSTS((R(4)+0x90ull), x12_, 16);
    XSTS((R(4)+0x80ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x48ull), 0x50ull);
    STS64((R(4)+0x28ull), R(9));
    STS64((R(4)+0x50ull), R(1));
    goto L_19bac40;
L_19bac40:
    R(3) = LD64((R(9)+0xfffffffffffffff0ull));
    STS64((R(4)+0x40ull), R(3));
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    ST32((R(15)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD32((R(9))));
    R(8) = LD64((R(14)+0x278ull));
    STS64((R(4)+0x38ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bac6c; }
    goto L_19bac63;
L_19bac63:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bafd1; }
    goto L_19bac6c;
L_19bac6c:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(1) = (R(2)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (uint32_t)(LD8((R(8)+R(1)*8+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(8)+R(1)*8+0x48ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(0)*2));
    R(8) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((R(10)+R(1)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x2ull));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(9)+0x3ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((R(9)+0x4ull));
    R(14) = (uint32_t)((R(9)+0x5ull));
    R(12) = (uint32_t)((R(9)+0x1ull));
    goto L_19bacb0;
L_19bacb0:
    R(1) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLD((R(15)+0x4ull), 4);
    x4_ = XLD((R(15)), 4);
    x3_ = x2_;
    x1_ = XLD((R(15)+0xfffffffffffffffcull), 4);
    x0_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x5_ = XLD((R(8)+R(0)*4), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x4_, x5_);
    x_MULSS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x6_ = XLD((R(8)+R(0)*4), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x3_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x7_ = XLD((R(8)+R(0)*4), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, XLD((R(8)+R(0)*4), 4));
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(8)+R(0)*4), x3_, 4);
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, XLD((R(8)+R(0)*4), 4));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(8)+R(0)*4), x0_, 4);
    R(1) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x168ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x4_, XLD((R(8)+R(0)*4), 4));
    R(0) = (uint32_t)((R(6)+0x1ull));
    XST((R(8)+R(1)*4), x4_, 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(8)+R(0)*4), x5_, 4);
    R(0) = (uint32_t)((R(6)+0x2ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(8)+R(0)*4), x6_, 4);
    R(0) = (uint32_t)((R(6)+0x3ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(8)+R(0)*4), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bad9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bacb0; }
    goto L_19bada5;
L_19bada5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19bafb5; }
    goto L_19badaf;
L_19badaf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19baf3f; }
    goto L_19badbc;
L_19badbc:
    R(14) = R(8);
    R(12) = (uint32_t)((R(5)+0xfffffffffffffffdull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19badd0;
L_19badd0:
    R(0) = (uint32_t)(LD32((R(7))));
    R(11) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(9) = (uint32_t)((R(6)+0x1ull));
    R(8) = (uint32_t)((R(6)+0x2ull));
    R(2) = (uint32_t)((R(6)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19baf31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19badd0; }
    goto L_19baf37;
L_19baf37:
    R(13) = LDS64((R(4)+0x158ull));
    goto L_19baf3f;
L_19baf3f:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19baf97; }
    goto L_19baf46;
L_19baf46:
    R(1) = LD64((R(13)+0x8ull));
    goto L_19baf4a;
L_19baf4a:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0x1ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0x2ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0x3ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19baf95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19baf4a; }
    goto L_19baf97;
L_19baf97:
    R(9) = LDS64((R(4)+0x28ull));
    R(14) = LDS64((R(4)+0x150ull));
    R(8) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x30ull));
    goto L_19bafd4;
L_19bafb5:
    R(9) = LDS64((R(4)+0x28ull));
    R(14) = LDS64((R(4)+0x150ull));
    R(8) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x30ull));
    goto L_19bafd1;
L_19bafd1:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19bafd4;
L_19bafd4:
    R(2) = LDS64((R(4)+0x48ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD8((R(8)+R(2)+0x4cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19bb22c; }
    goto L_19bafe8;
L_19bafe8:
    R(10) = LD64((R(13)+0x8ull));
    goto L_19baff0;
L_19baff0:
    x9_ = XLD((R(3)+0x4ull), 4);
    x11_ = XLD((R(3)+0xcull), 4);
    x10_ = XLD((R(3)+0x8ull), 4);
    x13_ = x11_;
    x8_ = XLD((R(3)), 4);
    x_MULSS(&x13_, x11_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(12)+R(1)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x200ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(0)+0x8ull), 4);
    x4_ = XLD((R(0)), 4);
    x_ADDSS(&x3_, x3_);
    x15_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x4_, x4_);
    x7_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x15_, x15_);
    x6_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x6_, x6_);
    x14_ = x3_;
    x1_ = x3_;
    x2_ = x4_;
    x_MULSS(&x1_, x10_);
    x0_ = x15_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x9_);
    x12_ = x4_;
    x_MULSS(&x14_, x9_);
    x5_ = x6_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x10_);
    x0_ = x15_;
    x_MULSS(&x5_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x14_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x9_);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x14_, x11_);
    x_ADDSS(&x14_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x12_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x15_, x8_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x15_, x4_);
    x_MULSS(&x12_, x11_);
    x4_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x4_, x4_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x12_, x0_);
    x0_ = x13_;
    x_MULSS(&x15_, x11_);
    x_MULSS(&x0_, x3_);
    x3_ = x4_;
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x15_, x0_);
    x1_ = x4_;
    x0_ = x7_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x3_, x0_);
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    x1_ = x5_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x6_;
    x_MULSS(&x2_, x10_);
    x0_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x3_, x1_);
    x0_ = x13_;
    x1_ = x5_;
    x_MULSS(&x13_, x4_);
    x_MULSS(&x0_, x7_);
    XST((R(10)+R(0)*4), x3_, 4);
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x7_, x13_);
    XST((R(10)+R(0)*4), x2_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(10)+R(0)*4), x7_, 4);
    R(0) = (uint32_t)((R(6)+0x1ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(10)+R(0)*4), x14_, 4);
    R(0) = (uint32_t)((R(6)+0x2ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(10)+R(0)*4), x12_, 4);
    R(0) = (uint32_t)((R(6)+0x3ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    XST((R(10)+R(0)*4), x15_, 4);
    R(0) = (uint32_t)(LD8((R(8)+R(2)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bb223ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19baff0; }
    goto L_19bb229;
L_19bb229:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19bb22c;
L_19bb22c:
    R(8) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19bb297; }
    goto L_19bb236;
L_19bb236:
    R(2) = LD64((R(13)+0x8ull));
    goto L_19bb240;
L_19bb240:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0x1ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0x2ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(6)+0x3ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bb290ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bb240; }
    goto L_19bb292;
L_19bb292:
    R(2) = LDS64((R(4)+0x48ull));
    goto L_19bb297;
L_19bb297:
    R(10) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = R(9), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(11) = (uint32_t)(LDS8((R(4)+0x160ull)));
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x28ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(4)+0x48ull), R(2));
    { uint64_t a_ = R(15), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x30ull), R(12));
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x50ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bb2d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bac40; }
    goto L_19bb2d6;
L_19bb2d6:
    x15_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(12) = LDS64((R(4)+0x108ull));
    goto L_19bb330;
L_19bb330:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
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

void F_19bb350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19bb350:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(1)+0x278ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(0)+R(2)*8+0x4cull)));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_19bb370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_19bb370:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x28cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_19bb393; }
    goto L_19bb382;
L_19bb382:
    R(4) -= 8; STS64(R(4), 0x19bb387ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_19b5c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x28cull)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
L_19bb393:
    R(0) = (uint32_t)(LD32((R(1)+0x28cull)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_19bb3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_19bb3a0:
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1460ull);
    R(4) -= 8; STS64(R(4), 0x19bb3b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD16((R(1)+0x2ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1450ull), x6_, 16);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x1440ull), x7_, 16);
    R(6) = R(9);
    XSTS((R(4)+0x1430ull), x8_, 16);
    XSTS((R(4)+0x1420ull), x9_, 16);
    XSTS((R(4)+0x1410ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x1400ull), x11_, 16);
    x8_ = x10_;
    x_SUBPS(&x8_, XLD((R(8)), 16));
    STS64((R(4)+0x1470ull), R(3));
    x9_ = x10_;
    R(3) = (uint32_t)(LD16((R(1)+0x2aull)));
    x_SUBPS(&x9_, XLD((R(8)+0x10ull), 16));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = (R(3)+0x90ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bb531; }
    goto L_19bb42d;
L_19bb42d:
    x6_ = x8_;
    STS64((R(4)+0x1478ull), R(5));
    x7_ = x8_;
    x_SHUFPS(&x6_, x8_, 210);
    x_SHUFPS(&x7_, x8_, 201);
    R(5) = (R(1)+0x50ull);
    goto L_19bb450;
L_19bb450:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    x0_ = XLD((R(1)+R(7)+0x10ull), 16);
    x3_ = XLD((R(1)+R(7)), 16);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 210);
    x_SHUFPS(&x0_, x0_, 201);
    x_MULPS(&x0_, x6_);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULPS(&x5_, x7_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(4)+R(11)*4), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(10)+R(5))));
    x1_ = XLD((R(9)+0x20ull), 16);
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(9)+0x40ull), 16);
    x_ADDPS(&x5_, x9_);
    XST((R(4)+R(0)*8+0x400ull), x5_, 16);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 170);
    x4_ = x5_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x4_, x5_, 85);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x5_, x5_, 0);
    x_SUBPS(&x8_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_SUBPS(&x8_, x1_);
    x1_ = XLD((R(9)+0x30ull), 16);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x8_, x0_);
    x0_ = XLD((R(9)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x7_ = x8_;
    x6_ = x8_;
    x_SHUFPS(&x7_, x8_, 201);
    x_SUBPS(&x9_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x9_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x9_, x0_);
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x9_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x19bb523ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_19bb450; }
    goto L_19bb529;
L_19bb529:
    R(5) = LDS64((R(4)+0x1478ull));
    goto L_19bb531;
L_19bb531:
    x2_ = XLD((R(3)+0x40ull), 16);
    x7_ = x9_;
    x4_ = XLD((R(3)+0x30ull), 16);
    x6_ = x9_;
    x_SHUFPS(&x7_, x9_, 0);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x0_ = x8_;
    x_MULPS(&x3_, XLD((R(3)+0x10ull), 16));
    x1_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x11_ = x10_;
    x_MULPS(&x0_, XLD((R(3)), 16));
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, XLD((R(3)+0x20ull), 16));
    x_SHUFPS(&x6_, x9_, 85);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, XLD((R(3)+0x30ull), 16));
    x_SHUFPS(&x9_, x9_, 170);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x11_, x3_);
    x3_ = XLD((R(3)+0x50ull), 16);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x2_ = XLD((R(3)+0x70ull), 16);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x2_, x6_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(3)+0x80ull), 16);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(3)+0x60ull), 16);
    R(3) = LDS64((R(4)+0x1470ull));
    x_MULPS(&x1_, x9_);
    x9_ = x10_;
    x_MULPS(&x0_, x7_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x2_);
    x_SUBPS(&x9_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bb7af; }
    goto L_19bb614;
L_19bb614:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(4)+0x400ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(4));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(8)+R(11)*4);
    goto L_19bb630;
L_19bb630:
    R(1) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    x5_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x1_ = XLD((R(1)+R(7)), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x2_, x1_);
    x8_ = x0_;
    x_SHUFPS(&x8_, x0_, 78);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x11_, x2_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x0_, x9_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x11_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x0_, x11_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 177);
    x_ADDPS(&x2_, x4_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    memcpy(&x7_, &x0_, 4);
    x0_ = x10_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x8_;
    x_SHUFPS(&x7_, x0_, 65);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_SHUFPS(&x1_, x8_, 177);
    x_ADDPS(&x1_, x8_);
    memcpy(&x2_, &x0_, 4);
    x0_ = x10_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x5_;
    x_SHUFPS(&x2_, x0_, 65);
    x0_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_ADDPS(&x7_, x2_);
    x_MULPS(&x1_, XLD((R(0)+0x70ull), 16));
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLD((R(0)+0x60ull), 16));
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, XLD((R(0)+0x80ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(1)+R(7)+0x10ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_SUBPS(&x9_, x7_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x11_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x19bb7a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_19bb630; }
    goto L_19bb7af;
L_19bb7af:
    R(11) = (R(4)+0x1460ull);
    XST((R(6)+0x10ull), x9_, 16);
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(6)), x11_, 16);
    R(6) = LD64((R(11)+0x20ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_19bb7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19bb7f0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = R(9);
    R(2) = (R(4)+0x20ull);
    R(10) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(1)+0x1d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x19bb815ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_19bd160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(4)+0x70ull));
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    XST((R(0)), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x24ull), 4);
    XST((R(0)+0x10ull), x1_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    XST((R(0)+0x18ull), x1_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19bb860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19bb860:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = R(9);
    R(2) = (R(4)+0x20ull);
    R(10) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(1)+0x1d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x19bb885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_19bd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(4)+0x70ull));
    x0_ = XLDS((R(4)+0x30ull), 16);
    x1_ = XLDS((R(4)+0x20ull), 16);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19bb8a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19bb8a0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb88ull);
    { uint64_t a_ = R(4), b_ = 0x558ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bb940; }
    goto L_19bb91f;
L_19bb91f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_19bb922;
L_19bb922:
    if (CC_AE(&F)) { goto L_19bb931; }
    goto L_19bb924;
L_19bb924:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+R(14)+0x50ull)));
    goto L_19bb93c;
L_19bb931:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+R(14)+0x50ull)));
    goto L_19bb93c;
L_19bb93c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bb93eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bb922; }
    goto L_19bb940;
L_19bb940:
    x12_ = XLD((R(9)), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x13_ = XLD((R(9)+0x4ull), 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x14_ = XLD((R(9)+0x8ull), 4);
    x15_ = XLD((R(9)+0x10ull), 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    x2_ = XLD((R(9)+0x18ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    R(0) = LD64((R(5)+0x4b0ull));
    x_XORPS(&x1_, x3_);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x4a8ull), x1_, 4);
    x_XORPS(&x12_, x3_);
    XST((R(5)+0x490ull), x2_, 4);
    x_XORPS(&x13_, x3_);
    XSTS((R(4)+0x60ull), x12_, 4);
    x6_ = XLD((R(0)+0x10ull), 4);
    x_XORPS(&x14_, x3_);
    x7_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x15_, x3_);
    x8_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x6_, x3_);
    x9_ = XLD((R(0)), 4);
    x_XORPS(&x7_, x3_);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x9_, x3_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x3_);
    x_XORPS(&x11_, x3_);
    XSTS((R(4)+0x64ull), x13_, 4);
    x_XORPS(&x8_, x3_);
    XSTS((R(4)+0x68ull), x14_, 4);
    R(0) = R(12);
    XSTS((R(4)+0x70ull), x15_, 4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x4c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    XST((R(5)+0x4b0ull), x9_, 4);
    XST((R(0)), x12_, 4);
    XST((R(0)+0x4ull), x13_, 4);
    XST((R(0)+0x8ull), x14_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x10ull), x15_, 4);
    XST((R(0)+0x14ull), x1_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x4c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(5)+0x488ull), x10_, 4);
    XSTS((R(4)+0x40ull), x9_, 4);
    XSTS((R(4)+0x44ull), x10_, 4);
    XST((R(0)), x9_, 4);
    XST((R(0)+0x4ull), x10_, 4);
    XST((R(0)+0x8ull), x11_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x10ull), x6_, 4);
    XST((R(0)+0x14ull), x7_, 4);
    XST((R(0)+0x18ull), x8_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x50ull), x6_, 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    STS64((R(4)+0x580ull), R(3));
    STS32((R(4)+0x6cull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    STS32((R(4)+0x4cull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bbbfc; }
    goto L_19bbad1;
L_19bbad1:
    goto L_19bbae0;
L_19bbae0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (R(4)+0x60ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(3)+R(3)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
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
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19bbb23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x9_ = XLD((R(0)+0x14ull), 4);
    x10_ = XLD((R(0)+0x18ull), 4);
    x12_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0x4ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x6cull), 0x0ull);
    x14_ = XLD((R(0)+0x8ull), 4);
    x15_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    R(0) = (uint32_t)(LD32((R(1)+R(14)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x4c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x64ull), x13_, 4);
    XSTS((R(4)+0x68ull), x14_, 4);
    XSTS((R(4)+0x70ull), x15_, 4);
    XST((R(0)), x12_, 4);
    XST((R(0)+0x4ull), x13_, 4);
    XST((R(0)+0x8ull), x14_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x10ull), x15_, 4);
    XST((R(0)+0x14ull), x9_, 4);
    XST((R(0)+0x18ull), x10_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    XST((R(5)+0x4a8ull), x9_, 4);
    XSTS((R(4)+0x74ull), x9_, 4);
    XST((R(5)+0x490ull), x10_, 4);
    ST32((R(5)+R(0)*4+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(LD32((R(1)+R(14)+0x50ull)));
    XSTS((R(4)+0x78ull), x10_, 4);
    STS32((R(4)+0x7cull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bbbe4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bbae0; }
    goto L_19bbbea;
L_19bbbea:
    x9_ = XLD((R(5)+0x4b0ull), 4);
    x10_ = XLD((R(5)+0x488ull), 4);
    goto L_19bbbfc;
L_19bbbfc:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bbd02; }
    goto L_19bbc08;
L_19bbc08:
    goto L_19bbc10;
L_19bbc10:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (R(4)+0x40ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(3)+R(3)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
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
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19bbc53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x9_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    x6_ = XLD((R(0)+0x10ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x4cull), 0x0ull);
    x7_ = XLD((R(0)+0x14ull), 4);
    x8_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x9_, 4);
    R(0) = (uint32_t)(LD32((R(1)+R(14)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x4c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x44ull), x10_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x50ull), x6_, 4);
    XST((R(0)), x9_, 4);
    XST((R(0)+0x4ull), x10_, 4);
    XST((R(0)+0x8ull), x11_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x10ull), x6_, 4);
    XST((R(0)+0x14ull), x7_, 4);
    XST((R(0)+0x18ull), x8_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x54ull), x7_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    STS32((R(4)+0x5cull), 0x0ull);
    ST32((R(5)+R(0)*4+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(13));
    R(13) = (uint32_t)(LD32((R(1)+R(14)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bbcfcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bbc10; }
    goto L_19bbd02;
L_19bbd02:
    x0_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x7_, XLD((R(5)+0x4a8ull), 4));
    x_ADDSS(&x8_, XLD((R(5)+0x490ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_ADDSS(&x9_, x12_);
    x_ADDSS(&x10_, x13_);
    STS32((R(4)+0x4cull), 0x0ull);
    x_XORPS(&x6_, x0_);
    STS32((R(4)+0x5cull), 0x0ull);
    x_XORPS(&x7_, x0_);
    XSTS((R(4)+0x50ull), x6_, 4);
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0x54ull), x7_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_ADDSS(&x11_, x14_);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x120ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x40ull);
    x_XORPS(&x8_, x0_);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x_XORPS(&x9_, x0_);
    XSTS((R(4)+0x58ull), x8_, 4);
    x_XORPS(&x10_, x0_);
    XSTS((R(4)+0x40ull), x9_, 4);
    x_XORPS(&x11_, x0_);
    XSTS((R(4)+0x44ull), x10_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x19bbd9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x12_ = x6_;
    x8_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x13_ = x7_;
    x9_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x14_ = x8_;
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x15_ = x9_;
    x1_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x10_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(13) = LDS64((R(4)+0x548ull));
    R(6) = LD64((R(5)+0x4c0ull));
    XSTS((R(4)+0x6cull), x0_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    XSTS((R(4)+0x78ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19bbf17; }
    goto L_19bbe24;
L_19bbe24:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (R(5)+0xffffffffffffffa0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (R(3)+R(0)*4);
    goto L_19bbe40;
L_19bbe40:
    R(11) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    R(3) = (R(3)+0xfffffffffffffffcull);
    R(0) = LD64((R(7)+0x140ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = LD64((R(7)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(11)+R(11)*8);
    R(2) = (R(11)+R(11)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(9) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(4)+0x60ull);
    { uint64_t a_ = R(2), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x40ull);
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19bbea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS32((R(4)+0x6cull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    x12_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)+0x8ull), 4);
    x15_ = XLD((R(0)+0x10ull), 4);
    x6_ = XLD((R(0)+0x14ull), 4);
    x7_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x64ull), x13_, 4);
    XSTS((R(4)+0x68ull), x14_, 4);
    XSTS((R(4)+0x70ull), x15_, 4);
    XSTS((R(4)+0x74ull), x6_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bbf02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bbe40; }
    goto L_19bbf08;
L_19bbf08:
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    goto L_19bbf17;
L_19bbf17:
    R(14) = LDS64((R(4)+0x540ull));
    R(12) = LDS64((R(4)+0x550ull));
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bc047; }
    goto L_19bbf69;
L_19bbf69:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (R(5)+0xffffffffffffffa0ull);
    R(3) = (R(3)+R(0)*4);
    goto L_19bbf80;
L_19bbf80:
    R(11) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    R(3) = (R(3)+0xfffffffffffffffcull);
    R(0) = LD64((R(7)+0x140ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = LD64((R(7)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(11)+R(11)*8);
    R(2) = (R(11)+R(11)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(9) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(2), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19bbfe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS32((R(4)+0x4cull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    x6_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)+0x10ull), 4);
    x10_ = XLD((R(0)+0x14ull), 4);
    x11_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bc041ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bbf80; }
    goto L_19bc047;
L_19bc047:
    R(0) = LD64((R(5)+0x4a0ull));
    R(11) = (R(4)+0x558ull);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    R(3) = LDS64((R(4)+0x580ull));
    XST((R(0)), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(0)+0x4ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(0)+0x8ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)+0x10ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(0)+0x14ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(0)+0x18ull), x8_, 4);
    R(0) = LD64((R(5)+0x4b8ull));
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(0)), x15_, 4);
    x15_ = XLD((R(11)+0xffffffffffffff48ull), 16);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    XST((R(0)+0x10ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(0)+0x14ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    XST((R(0)+0x18ull), x14_, 4);
    x14_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19bc100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_19bc100:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = R(9);
    R(9) = LDS64((R(4)+0x68ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(14) = R(1);
    R(8) = R(3);
    R(2) = R(6);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19bc13dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_19bd480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LDS64((R(4)+0x70ull));
    R(9) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x20ull), R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19bc15eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_19ba380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(14);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_19bc180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_19bc180:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x14b0ull);
    R(4) -= 8; STS64(R(4), 0x19bc193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x14f0ull)));
    R(12) = R(9);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD8((R(3)+R(1)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bc890; }
    goto L_19bc1b5;
L_19bc1b5:
    R(10) = (uint32_t)(LD16((R(1)+0x2aull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD16((R(1)+0x2ull)));
    STS64((R(4)+0x14d0ull), R(5));
    R(5) = (R(1)+0x90ull);
    STS64((R(4)+0x14d8ull), R(14));
    R(14) = (R(1)+0x90ull);
    STS64((R(4)+0x14e0ull), R(15));
    XSTS((R(4)+0x14a0ull), x6_, 16);
    R(15) = (R(2)+R(1));
    XSTS((R(4)+0x1490ull), x7_, 16);
    XSTS((R(4)+0x1480ull), x8_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x1470ull), x9_, 16);
    XSTS((R(4)+0x1460ull), x10_, 16);
    XSTS((R(4)+0x1450ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x4_ = x11_;
    XSTS((R(4)+0x1440ull), x12_, 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    x5_ = x11_;
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x1430ull), x13_, 16);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    XSTS((R(4)+0x1420ull), x14_, 16);
    R(0) = LDS64((R(4)+0x14f8ull));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x8_ = x11_;
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_SUBPS(&x4_, XLD((R(0)), 16));
    x10_ = XLD((R(6)+0x10ull), 16);
    x_SUBPS(&x5_, XLD((R(0)+0x10ull), 16));
    x3_ = XLD((R(6)), 16);
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 201);
    x_SHUFPS(&x10_, x10_, 210);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x10_, x0_);
    x_SUBPS(&x10_, x1_);
    x_ADDPS(&x10_, x5_);
    x13_ = x10_;
    x14_ = x10_;
    x_SHUFPS(&x13_, x10_, 170);
    x_SHUFPS(&x14_, x10_, 85);
    x2_ = x13_;
    x_MULPS(&x2_, XLD((R(5)+0x40ull), 16));
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_SHUFPS(&x10_, x10_, 0);
    x1_ = x10_;
    x_MULPS(&x1_, XLD((R(5)), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(8)), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_SUBPS(&x4_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, XLD((R(5)+0x50ull), 16));
    x_SUBPS(&x0_, x4_);
    x_SUBPS(&x8_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_SHUFPS(&x4_, x4_, 201);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x5_, x2_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x5_, x1_);
    x0_ = XLD((R(8)+0x10ull), 16);
    x9_ = x11_;
    x_SUBPS(&x0_, x5_);
    x_SUBPS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bc433; }
    goto L_19bc344;
L_19bc344:
    x6_ = x8_;
    x7_ = x8_;
    x_SHUFPS(&x6_, x8_, 210);
    x_SHUFPS(&x7_, x8_, 201);
    goto L_19bc356;
L_19bc356:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(1)+R(15)+0x10ull), 16);
    x3_ = XLD((R(1)+R(15)), 16);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 210);
    x_SHUFPS(&x0_, x0_, 201);
    x_MULPS(&x0_, x6_);
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_MULPS(&x5_, x7_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(4)+R(3)*4+0x20ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD8((R(9)+R(7)+0x50ull)));
    x1_ = XLD((R(8)+0x20ull), 16);
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(8)+0x40ull), 16);
    x_ADDPS(&x5_, x9_);
    XST((R(4)+R(0)*8+0x420ull), x5_, 16);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 170);
    x4_ = x5_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x4_, x5_, 85);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x5_, x5_, 0);
    x_SUBPS(&x8_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_SUBPS(&x8_, x1_);
    x1_ = XLD((R(8)+0x30ull), 16);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x8_, x0_);
    x0_ = XLD((R(8)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x7_ = x8_;
    x6_ = x8_;
    x_SHUFPS(&x7_, x8_, 201);
    x_SUBPS(&x9_, x0_);
    x0_ = XLD((R(8)+0x10ull), 16);
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x9_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x9_, x0_);
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x9_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19bc42dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19bc356; }
    goto L_19bc433;
L_19bc433:
    x2_ = XLD((R(10)+R(7)+0x40ull), 16);
    x7_ = x9_;
    x5_ = XLD((R(10)+R(7)+0x30ull), 16);
    x6_ = x9_;
    x_SHUFPS(&x7_, x9_, 0);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x0_ = x8_;
    x_MULPS(&x3_, XLD((R(10)+R(7)+0x10ull), 16));
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x12_ = x11_;
    x_MULPS(&x1_, XLD((R(10)+R(7)+0x20ull), 16));
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, XLD((R(10)+R(7)), 16));
    x_SHUFPS(&x6_, x9_, 85);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x9_, x9_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x8_);
    x0_ = x7_;
    x_MULPS(&x0_, XLD((R(10)+R(7)+0x30ull), 16));
    x_MULPS(&x7_, XLD((R(10)+R(7)+0x60ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(10)+R(7)+0x50ull), 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(10)+R(7)+0x40ull), 16);
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x12_, x3_);
    x3_ = XLD((R(10)+R(7)+0x50ull), 16);
    x_UNPCKLPS(&x1_, x2_);
    x_MULPS(&x3_, x8_);
    x4_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x4_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(10)+R(7)+0x70ull), 16);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(10)+R(7)+0x80ull), 16);
    x_MULPS(&x0_, x9_);
    x9_ = x11_;
    x_MULPS(&x1_, x6_);
    x5_.q[1] = x3_.q[0];
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x9_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bc6c5; }
    goto L_19bc522;
L_19bc522:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x420ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(4)+0x20ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(8)+R(3)*4);
    goto L_19bc540;
L_19bc540:
    R(1) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    x6_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x1_ = XLD((R(1)+R(15)), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x2_, x1_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x12_, x2_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x12_);
    x8_ = x1_;
    x5_ = x0_;
    x_SHUFPS(&x8_, x1_, 177);
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x5_, x0_);
    x1_ = x7_;
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x1_, x7_, 177);
    x_ADDPS(&x1_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x12_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 177);
    memcpy(&x8_, &x0_, 4);
    x_ADDPS(&x2_, x3_);
    x0_ = x11_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x5_;
    x_SHUFPS(&x8_, x0_, 65);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    memcpy(&x2_, &x0_, 4);
    x0_ = x11_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x6_;
    x_SHUFPS(&x2_, x0_, 65);
    x0_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x8_, x2_);
    x_MULPS(&x1_, XLD((R(0)+0x70ull), 16));
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, XLD((R(0)+0x60ull), 16));
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, XLD((R(0)+0x80ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLD((R(1)+R(15)+0x10ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_SUBPS(&x9_, x8_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x12_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19bc6bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19bc540; }
    goto L_19bc6c5;
L_19bc6c5:
    XST((R(12)), x12_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    XST((R(12)+0x10ull), x9_, 16);
    x1_ = XLD((R(6)), 16);
    x_MULPS(&x10_, XLD((R(5)+0x60ull), 16));
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, XLD((R(5)+0x50ull), 16));
    x_SUBPS(&x2_, x1_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x_SUBPS(&x12_, x2_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x9_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x0_, x12_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x0_, x12_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)), 16);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 177);
    x_ADDPS(&x2_, x4_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    memcpy(&x6_, &x0_, 4);
    x0_ = x11_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x6_, x0_, 65);
    x0_ = x5_;
    x_SHUFPS(&x1_, x7_, 177);
    x_ADDPS(&x1_, x7_);
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    memcpy(&x11_, &x1_, 4);
    x1_ = XLD((R(5)+0x70ull), 16);
    memcpy(&x2_, &x0_, 4);
    x_MULPS(&x1_, x14_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_SHUFPS(&x2_, x11_, 65);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x1_, x10_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(6)+0x10ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    R(0) = LDS64((R(4)+0x1500ull));
    x_SUBPS(&x9_, x6_);
    x14_ = XLDS((R(4)+0x1420ull), 16);
    x0_ = x6_;
    x13_ = XLDS((R(4)+0x1430ull), 16);
    x11_ = XLDS((R(4)+0x1450ull), 16);
    x10_ = XLDS((R(4)+0x1460ull), 16);
    x8_ = XLDS((R(4)+0x1480ull), 16);
    x7_ = XLDS((R(4)+0x1490ull), 16);
    R(15) = LDS64((R(4)+0x14e0ull));
    R(14) = LDS64((R(4)+0x14d8ull));
    R(5) = LDS64((R(4)+0x14d0ull));
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x6_ = XLDS((R(4)+0x14a0ull), 16);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    XST((R(0)+0x10ull), x9_, 16);
    x9_ = XLDS((R(4)+0x1470ull), 16);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x12_, x2_);
    XST((R(0)), x12_, 16);
    x12_ = XLDS((R(4)+0x1440ull), 16);
    goto L_19bc8af;
L_19bc890:
    R(4) -= 8; STS64(R(4), 0x19bc895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_19bb3a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(4)+0x1500ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LDS64((R(4)+0x14f8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19bc8afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_19bb3a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19bc8af;
L_19bc8af:
    R(3) = LDS64((R(4)+0x14e8ull));
    { uint64_t a_ = R(4), b_ = 0x14b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_19bc8d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_19bc8d0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(5)+0x6full)));
    R(15) = R(9);
    R(6) = (uint32_t)(LD32((R(5)+0x57ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0)+R(1)+0x50ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bcb1d; }
    goto L_19bc901;
L_19bc901:
    x2_ = XLDS(0x1f70010ull, 4);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(0) = LD64((R(5)+0x77ull));
    R(8) = LD64((R(15)+0x1c0ull));
    R(9) = LD64((R(9)+0x160ull));
    { uint64_t a_ = R(8), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(11)+0x8ull), R(3));
    x5_ = XLD((R(0)), 16);
    ST64((R(11)+0x10ull), R(7));
    x0_ = x5_;
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = (R(2)+R(2)*4);
    x6_ = XLD((R(0)+0x10ull), 16);
    R(2) = (R(2)+R(2)*2);
    R(0) = LD64((R(5)+0x5full));
    x3_ = x6_;
    x4_ = x6_;
    x_SHUFPS(&x3_, x6_, 85);
    x1_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    x_XORPS(&x4_, x2_);
    x7_ = XLD((R(0)), 16);
    x_XORPS(&x3_, x2_);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x1_, x2_);
    x8_ = XLD((R(0)+0x10ull), 16);
    x_XORPS(&x0_, x2_);
    x_SHUFPS(&x5_, x5_, 170);
    R(0) = (R(5)+0xffffffffffffff87ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x_XORPS(&x5_, x2_);
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    x_SHUFPS(&x6_, x6_, 170);
    x_XORPS(&x6_, x2_);
    XST((R(5)+0xffffffffffffff87ull), x1_, 4);
    XST((R(5)+0xffffffffffffff8bull), x0_, 4);
    XST((R(5)+0xffffffffffffff8full), x5_, 4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(5)+0xffffffffffffff97ull), x4_, 4);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(5)+0xffffffffffffff9bull), x3_, 4);
    XST((R(5)+0xffffffffffffff9full), x6_, 4);
    ST32((R(5)+0xffffffffffffff93ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa3ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19bc9d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x8_;
    ST32((R(5)+0xffffffffffffffb3ull), 0x0ull);
    x0_ = x7_;
    x_SHUFPS(&x2_, x8_, 85);
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffffbbull), 4));
    x_SHUFPS(&x0_, x7_, 85);
    R(1) = (R(6)+R(6)*2);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffffabull), 4));
    x3_ = x8_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffffb7ull), 4));
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x120ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(5)+0xffffffffffffffa7ull);
    x1_ = x7_;
    x_SHUFPS(&x8_, x8_, 170);
    x_SUBSS(&x8_, XLD((R(5)+0xffffffffffffffbfull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffa7ull), 4));
    x_SHUFPS(&x7_, x7_, 170);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffffafull), 4));
    XST((R(5)+0xffffffffffffffabull), x0_, 4);
    XST((R(5)+0xffffffffffffffbfull), x8_, 4);
    XST((R(5)+0xffffffffffffffa7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb7ull), x3_, 4);
    XST((R(5)+0xffffffffffffffafull), x7_, 4);
    XST((R(5)+0xffffffffffffffbbull), x2_, 4);
    ST32((R(5)+0xffffffffffffffc3ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19bca5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bd160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(15)+0x160ull));
    R(1) = (R(14)+R(14)*8);
    R(0) = LD64((R(15)+0x140ull));
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = LD64((R(15)+0x1c0ull));
    R(9) = (R(0)+R(1)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffc7ull);
    { uint64_t a_ = R(7), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(15)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19bcab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x67ull));
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d37e90ull, 16));
    x1_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(7) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x100ull));
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d37e90ull, 16));
    XST((R(0)+0x10ull), x0_, 16);
    R(0) = LD64((R(5)+0x7full));
    x_ANDPS(&x1_, XLDS(0x1d37e90ull, 16));
    x0_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    XST((R(0)), x1_, 16);
    x_ANDPS(&x0_, XLDS(0x1d37e90ull, 16));
    XST((R(0)+0x10ull), x0_, 16);
    goto L_19bcb50;
L_19bcb1d:
    R(0) = LD64((R(5)+0x7full));
    R(9) = LD64((R(5)+0x5full));
    STS64((R(4)+0x40ull), R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x77ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x67ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19bcb50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bb8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19bcb50;
L_19bcb50:
    R(6) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_19bcb70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19bcb70:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x298ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(9);
    R(9) = (R(1)+0xb0ull);
    R(1) = LD64((R(1)+0x260ull));
    R(2) = (uint32_t)(LD8((R(0))));
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0x88ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x90ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(8));
    R(8) = R(11);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x80ull));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x19bcbdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_19bc8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19bcbe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19bcbe0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(7) = R(9);
    x3_ = XLD((R(2)+0xcull), 4);
    x2_ = x0_;
    x5_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x3_;
    x_ADDSS(&x1_, x3_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6e1d0ull, 4);
    x4_ = x3_;
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    R(3) = R(8);
    x_MULSS(&x0_, x2_);
    x6_ = x5_;
    x_MULSS(&x6_, x2_);
    x_MULSS(&x4_, x1_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x4_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_SUBSS(&x4_, x8_);
    XSTS((R(4)+0x20ull), x4_, 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    x6_ = x4_;
    x_MULSS(&x6_, x2_);
    x_XORPS(&x2_, x2_);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x28ull), x6_, 4);
    x6_ = XLDS(0x1f70010ull, 4);
    if (CC_NE(&F)) { goto L_19bccb1; }
    goto L_19bcca0;
L_19bcca0:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    x_XORPS(&x5_, x5_);
    x_SQRTSS(&x5_, x1_);
    if (CC_AE(&F)) { goto L_19bccbd; }
    goto L_19bccac;
L_19bccac:
    x_XORPS(&x5_, x6_);
    goto L_19bccbd;
L_19bccb1:
    x0_ = x3_;
    x_ADDSS(&x0_, x8_);
    x_DIVSS(&x5_, x0_);
    goto L_19bccbd;
L_19bccbd:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_NE(&F)) { goto L_19bccd3; }
    goto L_19bccc2;
L_19bccc2:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x1_);
    if (CC_AE(&F)) { goto L_19bccdc; }
    goto L_19bccce;
L_19bccce:
    x_XORPS(&x4_, x6_);
    goto L_19bccdc;
L_19bccd3:
    x_ADDSS(&x3_, x8_);
    x_DIVSS(&x4_, x3_);
    goto L_19bccdc;
L_19bccdc:
    x2_ = XLD((R(1)+0x8ull), 4);
    x0_ = x8_;
    x10_ = XLD((R(1)), 4);
    x_XORPS(&x5_, x6_);
    x9_ = XLD((R(1)+0x4ull), 4);
    x1_ = x2_;
    XSTS((R(4)+0x3cull), x4_, 4);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x3_ = x4_;
    XSTS((R(4)+0x40ull), x5_, 4);
    x_ANDPS(&x5_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x1_, x5_);
    x_MULSS(&x4_, x2_);
    STS32((R(4)+0x38ull), 0x0ull);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x0_, x4_);
    x_DIVSS(&x3_, x0_);
    x0_ = x8_;
    x_SUBSS(&x0_, x2_);
    x_DIVSS(&x3_, x10_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x3_, x3_);
    x_DIVSS(&x1_, x9_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_19bcd62; }
    goto L_19bcd5b;
L_19bcd5b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19bcff9;
L_19bcd62:
    XSTS((R(4)+0xa0ull), x11_, 16);
    R(8) = (R(4)+0x2cull);
    XSTS((R(4)+0x90ull), x12_, 16);
    R(2) = (R(4)+0x38ull);
    XSTS((R(4)+0x80ull), x13_, 16);
    R(1) = (R(4)+0x48ull);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)+0x30ull), x10_, 4);
    XSTS((R(4)+0x34ull), x9_, 4);
    STS32((R(4)+0x2cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19bcdb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ef530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x4cull), 4);
    x12_ = x8_;
    x1_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x7_;
    x2_ = XLDS(0x1f6e1f0ull, 4);
    x11_ = x1_;
    x_XORPS(&x1_, x6_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x9_, x9_);
    x5_ = x8_;
    x_DIVSS(&x0_, x10_);
    x_DIVSS(&x11_, x9_);
    XSTS((R(4)+0x110ull), x0_, 4);
    x10_ = x7_;
    x_MULSS(&x10_, XLDS(0x1f6dca8ull, 4));
    x_XORPS(&x11_, x6_);
    x6_ = x1_;
    XSTS((R(4)+0x118ull), x11_, 4);
    x_MULSS(&x6_, x1_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x14_ = x10_;
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x12_, x6_);
    x0_ = x6_;
    x_ADDSS(&x0_, x8_);
    x8_ = x1_;
    x1_ = XLDS(0x1f6dd90ull, 4);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x8_, x2_);
    x6_ = XLDS((R(4)+0x118ull), 4);
    x9_ = x12_;
    x_DIVSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x110ull), 4);
    x_ADDSS(&x9_, x12_);
    x_MULSS(&x0_, x7_);
    x4_ = x5_;
    x7_ = XLDS((R(4)+0x110ull), 4);
    x13_ = x8_;
    x_MULSS(&x7_, XLDS(0x1f6dca8ull, 4));
    x15_ = x12_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x1_, XLDS(0x1f6e20cull, 4));
    x_MULSS(&x6_, x9_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x13_, x9_);
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x15_, x9_);
    x_MULSS(&x12_, x1_);
    x0_ = x7_;
    x_MULSS(&x11_, x9_);
    x_SUBSS(&x15_, XLDS(0x1f6db88ull, 4));
    x4_ = x6_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x4_, x14_);
    x_ADDSS(&x11_, x12_);
    x_SUBSS(&x4_, x0_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x3_ = x7_;
    x12_ = XLDS((R(4)+0x90ull), 16);
    x5_ = x11_;
    x_MULSS(&x5_, x13_);
    x0_ = x6_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x7_, x7_);
    x0_ = x11_;
    x_MULSS(&x6_, x6_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x11_, x11_);
    x_SUBSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x7_, x11_);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x_ADDSS(&x7_, x6_);
    x_SQRTSS(&x0_, x7_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x0_ = x5_;
    XST((R(3)+0x4ull), x5_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x5_, x15_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    XST((R(3)+0x8ull), x3_, 4);
    x_MULSS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x_MULSS(&x3_, x15_);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x_SUBSS(&x2_, x0_);
    XST((R(3)), x4_, 4);
    x_MULSS(&x4_, x14_);
    x_SUBSS(&x1_, x3_);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x24ull), 4));
    x_SUBSS(&x5_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x2_, x5_);
    XST((R(7)), x2_, 4);
    goto L_19bcff9;
L_19bcff9:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19bd030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19bd030:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19bd050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_19bd050:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(1)+0x270ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(2)+R(0)+0x90ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_19bd070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_19bd070:
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x1b0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0x18ull), 4);
    x2_ = XLD((R(0)+0x14ull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x4ull), 4);
    XST((R(2)), x3_, 16);
    x3_ = XLD((R(0)), 4);
    R(0) = R(2);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0x10ull), x3_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_19bd0c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_19bd0c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d37e90ull, 16));
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(0)), 16);
    R(0) = R(2);
    x_ANDPS(&x0_, XLDS(0x1d37e90ull, 16));
    XST((R(2)+0x10ull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_19bd0f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x3_ = c->x[3];
L_19bd0f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(1)+0x288ull), 4);
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x19bd106ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[3] = x3_; F_1a1f840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x3_ = c->x[3]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[3] = x3_; return;
}

void F_19bd110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19bd110:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_19bd160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19bd160:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1d37e90ull, 16);
    R(0) = R(2);
    x4_ = XLD((R(8)), 16);
    x1_ = XLD((R(1)), 16);
    x5_ = x4_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_ANDPS(&x1_, x0_);
    x6_ = XLD((R(1)+0xb0ull), 16);
    x3_ = x4_;
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x_ANDPS(&x6_, x0_);
    x7_ = XLD((R(1)+0xa0ull), 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ANDPS(&x7_, x0_);
    x8_ = XLD((R(1)+0x90ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ANDPS(&x8_, x0_);
    x9_ = XLD((R(1)+0x80ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_ANDPS(&x9_, x0_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    R(11) = (R(11));
    x10_ = XLD((R(1)+0x70ull), 16);
    x15_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x10_, x0_);
    x14_ = XLD((R(1)+0x30ull), 16);
    x_ANDPS(&x15_, x0_);
    x13_ = XLD((R(1)+0x40ull), 16);
    x_ANDPS(&x14_, x0_);
    x12_ = XLD((R(1)+0x50ull), 16);
    x_ANDPS(&x13_, x0_);
    x11_ = XLD((R(1)+0x60ull), 16);
    x_ANDPS(&x12_, x0_);
    XSTS((R(4)), x1_, 16);
    x_ANDPS(&x11_, x0_);
    x1_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x1_, x0_);
    x_SHUFPS(&x5_, x4_, 0);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x3_, x4_, 85);
    x_SHUFPS(&x0_, x1_, 85);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 0);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x7_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x14_, x3_);
    x_MULPS(&x13_, x4_);
    x_ADDPS(&x1_, x15_);
    x_MULPS(&x12_, x4_);
    x_ADDPS(&x0_, x14_);
    x_MULPS(&x11_, x2_);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x1_, x13_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x1_, x11_);
    x_ADDPS(&x0_, x10_);
    x_ADDPS(&x1_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDPS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDPS(&x1_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDPS(&x0_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(2)), x1_, 16);
    XST((R(2)+0x10ull), x0_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19bd2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19bd2f0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1d37e90ull, 16);
    R(0) = R(2);
    x3_ = XLD((R(8)), 16);
    x1_ = XLD((R(1)), 16);
    x5_ = x3_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_ANDPS(&x1_, x0_);
    x6_ = XLD((R(1)+0xb0ull), 16);
    x4_ = x3_;
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x_ANDPS(&x6_, x0_);
    x7_ = XLD((R(1)+0xa0ull), 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ANDPS(&x7_, x0_);
    x8_ = XLD((R(1)+0x90ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ANDPS(&x8_, x0_);
    x9_ = XLD((R(1)+0x80ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_ANDPS(&x9_, x0_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    R(11) = (R(11));
    x10_ = XLD((R(1)+0x70ull), 16);
    x15_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x10_, x0_);
    x14_ = XLD((R(1)+0x30ull), 16);
    x_ANDPS(&x15_, x0_);
    x13_ = XLD((R(1)+0x40ull), 16);
    x_ANDPS(&x14_, x0_);
    x12_ = XLD((R(1)+0x50ull), 16);
    x_ANDPS(&x13_, x0_);
    x11_ = XLD((R(1)+0x60ull), 16);
    x_ANDPS(&x12_, x0_);
    XSTS((R(4)), x1_, 16);
    x_ANDPS(&x11_, x0_);
    x1_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x1_, x0_);
    x_SHUFPS(&x5_, x3_, 0);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x4_, x3_, 85);
    x_SHUFPS(&x0_, x1_, 85);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 0);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x7_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x15_, x4_);
    x_MULPS(&x14_, x4_);
    x_MULPS(&x13_, x3_);
    x_ADDPS(&x1_, x15_);
    x_MULPS(&x12_, x3_);
    x_ADDPS(&x0_, x14_);
    x_MULPS(&x11_, x2_);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x1_, x13_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x1_, x11_);
    x_ADDPS(&x0_, x10_);
    x_ADDPS(&x1_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDPS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDPS(&x1_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDPS(&x0_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(2)), x1_, 16);
    XST((R(2)+0x10ull), x0_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19bd480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_19bd480:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(9)+0x4ull), 4);
    R(6) = R(8);
    x0_ = XLD((R(9)+0x8ull), 4);
    R(7) = R(2);
    x5_ = XLD((R(9)+0x14ull), 4);
    x4_ = XLD((R(9)+0x18ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    R(5) = LD64((R(2)+0x1b0ull));
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x_XORPS(&x1_, x3_);
    x6_ = XLD((R(9)+0x10ull), 4);
    x_XORPS(&x0_, x3_);
    x_XORPS(&x6_, x3_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_XORPS(&x5_, x3_);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x4_, x3_);
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(14));
    XST((R(0)+0x10ull), x6_, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+0x14ull), x5_, 4);
    XST((R(0)+0x18ull), x4_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd5cc; }
    goto L_19bd522;
L_19bd522:
    STS64((R(4)+0x70ull), R(3));
    goto L_19bd530;
L_19bd530:
    R(8) = LD64((R(7)+0x1c0ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(1) = (R(3)+R(3)*4);
    STS64((R(4)+0x20ull), R(10));
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x19bd57bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0))));
    R(8) = R(0);
    R(2) = (uint32_t)(LD32((R(9)+R(5)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(9)+R(5)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x19bd5c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_19bd530; }
    goto L_19bd5c7;
L_19bd5c7:
    R(3) = LDS64((R(4)+0x70ull));
    goto L_19bd5cc;
L_19bd5cc:
    R(11) = (R(4)+0x60ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_19bd5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19bd5f0:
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
    if (CC_NE(&F)) { goto L_19bd619; }
    goto L_19bd614;
L_19bd614:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_19bd620;
L_19bd619:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd641; }
    goto L_19bd620;
L_19bd620:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    R(9) = (uint32_t)(0x229ull);
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x19bd63cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1999540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_19bd643;
L_19bd641:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19bd643;
L_19bd643:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = LD64((R(3)));
    R(2) = (R(0)+R(0)*2);
    R(0) = R(7);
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
    if (CC_BE(&F)) { goto L_19bd688; }
    goto L_19bd65c;
L_19bd65c:
    goto L_19bd660;
L_19bd660:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd67b; }
    goto L_19bd665;
L_19bd665:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    goto L_19bd67b;
L_19bd67b:
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19bd686ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19bd660; }
    goto L_19bd688;
L_19bd688:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_19bd6ae; }
    goto L_19bd698;
L_19bd698:
    x0_ = XLD((R(6)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    goto L_19bd6ae;
L_19bd6ae:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19bd6ce; }
    goto L_19bd6b7;
L_19bd6b7:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd6ce; }
    goto L_19bd6bc;
L_19bd6bc:
    R(4) -= 8; STS64(R(4), 0x19bd6c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19bd6ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_19bd6ce;
L_19bd6ce:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(1)+R(1)*2);
    ST64((R(3)), R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19bd700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_19bd700:
    STS8((R(4)+0x18ull), (uint64_t)(uint8_t)R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xa9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = R(1);
    if (CC_NE(&F)) { goto L_19bd728; }
    goto L_19bd71f;
L_19bd71f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdaa7; }
    goto L_19bd728;
L_19bd728:
    R(0) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(9) = LD64((R(2)+0x1b0ull));
    R(10) = LD64((R(2)+0x1d0ull));
    STS64((R(4)+0x78ull), R(3));
    STS64((R(4)+0x60ull), R(7));
    R(7) = LD64((R(2)+0x1c8ull));
    STS64((R(4)+0x50ull), R(14));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x48ull), R(15));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19bda62; }
    goto L_19bd766;
L_19bd766:
    STS64((R(4)+0x70ull), R(5));
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    STS64((R(4)+0x68ull), R(6));
    R(11) = (uint32_t)(0x4cull);
    R(1) = (uint32_t)(0x10ull);
    STS64((R(4)+0x58ull), R(12));
    R(12) = (R(9)+0xa0ull);
    STS64((R(4)+0xa8ull), R(11));
    STS64((R(4)+0x90ull), R(1));
    R(6) = (R(10)+0x60ull);
    { uint64_t a_ = R(7), b_ = 0x9cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    goto L_19bd7b0;
L_19bd7b0:
    R(3) = LD64((R(12)));
    { uint64_t a_ = LD8((R(3)+0x10dull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bd7c6; }
    goto L_19bd7bd;
L_19bd7bd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd87e; }
    goto L_19bd7c6;
L_19bd7c6:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST16((R(7)), 0x0ull);
    R(9) = 0xfffffffffffffefeull;
    ST8((R(7)+0x3ull), 0x0ull);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+0x102ull);
    goto L_19bd7e3;
L_19bd7e3:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd813; }
    goto L_19bd7e8;
L_19bd7e8:
    R(0) = (uint32_t)(LD8((R(7))));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(9)+R(1)*2);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(7)+R(0)*4+0xffffffffffffffb4ull), 0x3f800000ull);
    { uint64_t a_ = LD8((R(2))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bd806; }
    goto L_19bd803;
L_19bd803:
    { uint64_t a_ = LD8((R(7)+0x1ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(7)+0x1ull), r_);
    }
    goto L_19bd806;
L_19bd806:
    R(0) = (uint32_t)(LD8((R(7))));
    ST8((R(0)+R(3)+0xfcull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD8((R(7))), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(7)), r_);
    }
    goto L_19bd813;
L_19bd813:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19bd81dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19bd7e3; }
    goto L_19bd81f;
L_19bd81f:
    ST8((R(7)+0x3ull), 0x0ull);
    { uint64_t a_ = LD8((R(3)+0x10eull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bd86f; }
    goto L_19bd82c;
L_19bd82c:
    { uint64_t a_ = LD8((R(7))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bd86f; }
    goto L_19bd831;
L_19bd831:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19bd836;
L_19bd836:
    { uint64_t a_ = LD8((R(2)+R(3)+0x102ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bd863; }
    goto L_19bd840;
L_19bd840:
    R(0) = (uint32_t)(LD8((R(7))));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(2)+R(1)*2);
    ST32((R(7)+R(0)*4+0xffffffffffffffb4ull), 0x3f800000ull);
    R(0) = (uint32_t)(LD8((R(7))));
    ST8((R(0)+R(3)+0xfcull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD8((R(7))), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(7)), r_);
    }
    { uint64_t a_ = LD8((R(7)+0x3ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(7)+0x3ull), r_);
    }
    goto L_19bd863;
L_19bd863:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19bd86dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19bd836; }
    goto L_19bd86f;
L_19bd86f:
    { uint64_t a_ = LD8((R(3)+0x10dull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x10dull), r_);
    }
    R(1) = LDS64((R(4)+0x90ull));
    goto L_19bd87e;
L_19bd87e:
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x250ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(7)+0xffffffffffffffb4ull);
    R(0) = LDS64((R(4)+0x98ull));
    R(9) = (uint32_t)(LDS8((R(4)+0xa0ull)));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(3);
    R(8) = LD64((R(0)+0x150ull));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19bd8b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c4100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD8((R(3)+0x10dull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd948; }
    goto L_19bd8be;
L_19bd8be:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(3)+0x102ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd8d5; }
    goto L_19bd8c8;
L_19bd8c8:
    R(0) = (uint32_t)(LD32((R(3)+0xe0ull)));
    R(2) = (uint32_t)(0x1ull);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    goto L_19bd8d5;
L_19bd8d5:
    { uint64_t a_ = LD8((R(3)+0x103ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd8eb; }
    goto L_19bd8de;
L_19bd8de:
    R(0) = (uint32_t)(LD32((R(3)+0xe4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19bd8eb;
L_19bd8eb:
    { uint64_t a_ = LD8((R(3)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd901; }
    goto L_19bd8f4;
L_19bd8f4:
    R(0) = (uint32_t)(LD32((R(3)+0xe8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19bd901;
L_19bd901:
    { uint64_t a_ = LD8((R(3)+0x105ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd917; }
    goto L_19bd90a;
L_19bd90a:
    R(0) = (uint32_t)(LD32((R(3)+0xecull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19bd917;
L_19bd917:
    { uint64_t a_ = LD8((R(3)+0x106ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd92d; }
    goto L_19bd920;
L_19bd920:
    R(0) = (uint32_t)(LD32((R(3)+0xf0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19bd92d;
L_19bd92d:
    { uint64_t a_ = LD8((R(3)+0x107ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd941; }
    goto L_19bd936;
L_19bd936:
    R(0) = (uint32_t)(LD32((R(3)+0xf4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19bd941;
L_19bd941:
    { uint64_t a_ = LD8((R(3)+0x10dull)), b_ = 0xf7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x10dull), r_);
    }
    goto L_19bd948;
L_19bd948:
    { uint64_t a_ = LD8((R(3)+0x10dull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd9e5; }
    goto L_19bd955;
L_19bd955:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(3)+0x102ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd96d; }
    goto L_19bd95f;
L_19bd95f:
    R(0) = (uint32_t)(LD32((R(3)+0xc8ull)));
    R(2) = (uint32_t)(0x1ull);
    ST32((R(6)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19bd96d;
L_19bd96d:
    { uint64_t a_ = LD8((R(3)+0x103ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd984; }
    goto L_19bd976;
L_19bd976:
    R(0) = (uint32_t)(LD32((R(3)+0xccull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19bd984;
L_19bd984:
    { uint64_t a_ = LD8((R(3)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd99b; }
    goto L_19bd98d;
L_19bd98d:
    R(0) = (uint32_t)(LD32((R(3)+0xd0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19bd99b;
L_19bd99b:
    { uint64_t a_ = LD8((R(3)+0x105ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd9b2; }
    goto L_19bd9a4;
L_19bd9a4:
    R(0) = (uint32_t)(LD32((R(3)+0xd4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19bd9b2;
L_19bd9b2:
    { uint64_t a_ = LD8((R(3)+0x106ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd9c9; }
    goto L_19bd9bb;
L_19bd9bb:
    R(0) = (uint32_t)(LD32((R(3)+0xd8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19bd9c9;
L_19bd9c9:
    { uint64_t a_ = LD8((R(3)+0x107ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bd9de; }
    goto L_19bd9d2;
L_19bd9d2:
    R(0) = (uint32_t)(LD32((R(3)+0xdcull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(6)+R(1)*4+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19bd9de;
L_19bd9de:
    { uint64_t a_ = LD8((R(3)+0x10dull)), b_ = 0xfbull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x10dull), r_);
    }
    goto L_19bd9e5;
L_19bd9e5:
    { uint64_t a_ = LD8((R(3)+0x10eull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(1) = LDS64((R(4)+0x90ull));
    R(11) = LDS64((R(4)+0xa8ull));
    R(8) = (uint32_t)(LDS8((R(4)+0xa0ull)));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(14));
    if (CC_E(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    ST32((R(7)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST8((R(3)+0x10cull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = LD8((R(7))), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x90ull), R(1));
    { uint64_t a_ = R(6), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0xa8ull), R(11));
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x30ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19bda4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19bd7b0; }
    goto L_19bda53;
L_19bda53:
    R(12) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    goto L_19bda62;
L_19bda62:
    R(7) = LDS64((R(4)+0x60ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(15) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(13)+0x28cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bda8e; }
    goto L_19bda79;
L_19bda79:
    R(1) = (R(13)+0xb0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x19bda87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(13)+0x28cull), (uint64_t)(uint32_t)R(3));
    goto L_19bda8e;
L_19bda8e:
    R(3) = LDS64((R(4)+0x78ull));
    ST8((R(13)+0x360ull), (uint64_t)(uint8_t)R(14));
    R(14) = LDS64((R(4)+0x50ull));
    ST8((R(13)+0xa9ull), 0x0ull);
    goto L_19bdaa7;
L_19bdaa7:
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_19bdac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_19bdac0:
    R(0) = LD64((R(1)+0x38ull));
    ST64((R(1)+0x260ull), R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x8cull)));
    ST32((R(1)+0x268ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdae7; }
    goto L_19bdae1;
L_19bdae1:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_19bdaeb;
L_19bdae7:
    R(0) = LD64((R(1)+0x78ull));
    goto L_19bdaeb;
L_19bdaeb:
    ST64((R(1)+0x298ull), R(0));
    R(0) = LD64((R(1)+0x48ull));
    ST64((R(1)+0x2a0ull), R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x8aull)));
    ST32((R(1)+0x2a8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x2b0ull), R(1));
    c->r[0] = r0_; TAIL F_19b5c50(c); return;
}

void F_19bdb20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_19bdb20:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffea8ull);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(9) = (R(5)+0x1b8ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(8) = (R(5)+0x1b8ull);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    R(3) = R(1);
    R(1) = LD64((R(5)+0x180ull));
    R(0) = 0x1d37fb8ull;
    ST64((R(5)+0x50ull), R(0));
    x7_ = x2_;
    R(0) = LD64((R(5)+0x1b8ull));
    x13_ = x1_;
    R(2) = (uint32_t)(LD32((R(3)+0x370ull)));
    ST64((R(5)+0x58ull), R(0));
    R(0) = (R(1)+0x2e60ull);
    ST64((R(5)+0x60ull), R(0));
    R(0) = (R(1)+0x2e30ull);
    ST64((R(5)+0x68ull), R(0));
    R(0) = (R(1)+0x2fb0ull);
    ST64((R(5)+0x70ull), R(0));
    R(0) = LD64((R(1)+0x2f80ull));
    R(1) = LD64((R(3)+0x368ull));
    ST64((R(5)+0x160ull), R(0));
    XST((R(5)+0x30ull), x0_, 16);
    ST64((R(5)+0x40ull), 0x0ull);
    ST32((R(5)+0x48ull), 0x0ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(4) -= 8; STS64(R(4), 0x19bdbddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19b31c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x370ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19be28e; }
    goto L_19bdbed;
L_19bdbed:
    R(2) = LD64((R(5)+0x1b0ull));
    R(11) = (uint32_t)((R(14)+0x8ull));
    STS64((R(4)+0x238ull), R(7));
    R(10) = (uint32_t)(0xffffull);
    STS64((R(4)+0x230ull), R(12));
    STS64((R(4)+0x220ull), R(15));
    R(15) = (uint32_t)((R(14)+0x1ull));
    XSTS((R(4)+0x210ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x1f0ull), x8_, 16);
    x8_ = XLD((R(5)+0x1a8ull), 4);
    XSTS((R(4)+0x1e0ull), x9_, 16);
    x9_ = XLD((R(5)+0x1a0ull), 4);
    XSTS((R(4)+0x1d0ull), x10_, 16);
    x10_ = XLD((R(5)+0x198ull), 4);
    XSTS((R(4)+0x1c0ull), x11_, 16);
    x11_ = XLD((R(5)+0x190ull), 4);
    XSTS((R(4)+0x1b0ull), x12_, 16);
    x12_ = XLD((R(5)+0x188ull), 4);
    STS64((R(4)+0x268ull), R(6));
    STS64((R(4)+0x228ull), R(13));
    goto L_19bdca0;
L_19bdca0:
    R(7) = LD64((R(3)+0x368ull));
    R(12) = (R(14)+R(14)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = (uint32_t)(LD16((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdccb; }
    goto L_19bdcbd;
L_19bdcbd:
    R(13) = (uint32_t)((uint64_t)(uint16_t)R(8));
    ST16((R(5)+0x1b8ull), (uint64_t)(uint16_t)R(8));
    goto L_19bdcd8;
L_19bdccb:
    R(13) = (uint32_t)(LD16((R(7)+0x12ull)));
    ST16((R(5)+0x1b8ull), (uint64_t)(uint16_t)R(13));
    goto L_19bdcd8;
L_19bdcd8:
    { uint64_t a_ = LD16((R(7)+0x1eull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bdf98; }
    goto L_19bdce3;
L_19bdce3:
    R(9) = LD64((R(5)+0x178ull));
    R(6) = LD64((R(7)+0x20ull));
    R(1) = (uint32_t)(LD32((R(6)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(13) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = LD64((R(9)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdd13; }
    goto L_19bdd0e;
L_19bdd0e:
    R(1) = R(2);
    goto L_19bdd1d;
L_19bdd13:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_19bdd1d;
L_19bdd1d:
    { uint64_t a_ = LD16((R(7)+0x12ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdd29; }
    goto L_19bdd24;
L_19bdd24:
    R(0) = R(2);
    goto L_19bdd33;
L_19bdd29:
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_19bdd33;
L_19bdd33:
    STS64((R(4)+0x78ull), R(1));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(6)+0x20ull));
    R(1) = LD64((R(6)+0x28ull));
    R(2) = (uint32_t)(LD8((R(0)+0x1cull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdd50; }
    goto L_19bdd4d;
L_19bdd4d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = LD8((R(1)+0x1cull)), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_19bdd50;
L_19bdd50:
    x0_ = XLD((R(0)), 4);
    R(1) = (R(5)+0x30ull);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(0) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    x0_ = XLD((R(1)), 4);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    R(0) = LD64((R(6)+0x18ull));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LD64((R(13)+0x10ull));
    ST64((R(5)), R(0));
    R(0) = LD64((R(7)));
    STS64((R(4)+0x68ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x60ull), R(7));
    R(0) = (uint32_t)(LD8((R(6)+0x51ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xffffffffffffffe6ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x50ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xffffffffffffffe5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(6)+0x50ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bde42; }
    goto L_19bde3c;
L_19bde3c:
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(11));
    goto L_19bde61;
L_19bde42:
    R(1) = (uint32_t)(0x400ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bde55; }
    goto L_19bde4c;
L_19bde4c:
    ST32((R(5)+0xffffffffffffffc4ull), 0x4ull);
    goto L_19bde61;
L_19bde55:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    goto L_19bde61;
L_19bde61:
    { uint64_t a_ = LD8((R(6)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bde6c; }
    goto L_19bde67;
L_19bde67:
    x1_ = x6_;
    goto L_19bde6f;
L_19bde6c:
    x_XORPS(&x1_, x1_);
    goto L_19bde6f;
L_19bde6f:
    { uint64_t a_ = LD8((R(6)+0x55ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bde7a; }
    goto L_19bde75;
L_19bde75:
    x0_ = x6_;
    goto L_19bde7d;
L_19bde7a:
    x_XORPS(&x0_, x0_);
    goto L_19bde7d;
L_19bde7d:
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(6)+0x5cull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    R(0) = LD64((R(6)+0x48ull));
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x52ull)));
    ST8((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdebb; }
    goto L_19bdeb3;
L_19bdeb3:
    XST((R(5)+0xffffffffffffffecull), x8_, 4);
    goto L_19bdec2;
L_19bdebb:
    ST32((R(5)+0xffffffffffffffecull), 0x7f7fffffull);
    goto L_19bdec2;
L_19bdec2:
    R(0) = LD64((R(5)+0x160ull));
    R(1) = (R(4)+0x50ull);
    R(8) = LD64((R(5)+0x180ull));
    x3_ = x7_;
    STS64((R(4)+0x48ull), R(0));
    R(2) = R(13);
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x9_, 4);
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    XSTS((R(4)+0x20ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x19bdf0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1992520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x19bdf18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19a2cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    ST64((R(6)+0x48ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffff8ull)));
    ST8((R(6)+0x52ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdf3a; }
    goto L_19bdf2e;
L_19bdf2e:
    R(1) = (uint32_t)(LD16((R(5)+0x1b8ull)));
    goto L_19be185;
L_19bdf3a:
    R(2) = LD64((R(3)+0x368ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19be1ff; }
    goto L_19bdf54;
L_19bdf54:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdf83; }
    goto L_19bdf59;
L_19bdf59:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x368ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    goto L_19bdf83;
L_19bdf83:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x19bdf91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_19bdf54; }
    goto L_19bdf93;
L_19bdf93:
    goto L_19be1ff;
L_19bdf98:
    R(2) = LD64((R(7)+0x20ull));
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(5)+0x28ull), R(0));
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(5)+0x20ull), R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x8ull)));
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdfc5; }
    goto L_19bdfbf;
L_19bdfbf:
    R(10) = LD64((R(0)+0x28ull));
    goto L_19bdfc9;
L_19bdfc5:
    R(10) = (R(5)+0x30ull);
    goto L_19bdfc9;
L_19bdfc9:
    R(0) = LD64((R(2)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdfd8; }
    goto L_19bdfd2;
L_19bdfd2:
    R(9) = LD64((R(0)+0x28ull));
    goto L_19bdfdc;
L_19bdfd8:
    R(9) = (R(5)+0x30ull);
    goto L_19bdfdc;
L_19bdfdc:
    R(11) = LD64((R(7)));
    R(0) = (uint32_t)(0xffffull);
    R(6) = LD64((R(7)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bdff2; }
    goto L_19bdfee;
L_19bdfee:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19bdff5;
L_19bdff2:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    goto L_19bdff5;
L_19bdff5:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x1b0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD16((R(7)+0x12ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be00f; }
    goto L_19be00b;
L_19be00b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19be012;
L_19be00f:
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    goto L_19be012;
L_19be012:
    R(8) = LD64((R(5)+0x20ull));
    x3_ = x13_;
    ST64((R(5)+0x88ull), R(8));
    R(8) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    ST32((R(5)+0x90ull), (uint64_t)(uint32_t)R(8));
    R(8) = LD64((R(5)+0x28ull));
    ST64((R(5)+0x80ull), R(8));
    R(8) = (R(5)+0x50ull);
    ST64((R(5)+0x78ull), R(2));
    STS64((R(4)+0x60ull), R(7));
    x0_ = XLD((R(10)), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(10)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x0_ = XLD((R(10)+0x8ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x1_ = XLD((R(10)+0xcull), 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x0_ = XLD((R(10)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x1_ = XLD((R(10)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x0_ = XLD((R(10)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x1_ = XLD((R(9)), 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    x0_ = XLD((R(9)+0xcull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x1_ = XLD((R(9)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x1_ = XLD((R(9)+0x18ull), 4);
    STS64((R(4)+0x78ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    STS64((R(4)+0x68ull), R(11));
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x1b0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(1));
    R(1) = (R(5)+0x78ull);
    STS64((R(4)+0x70ull), R(6));
    x0_ = XLD((R(2)), 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xbull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xaull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xfffffffffffffff1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xaull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xfffffffffffffff2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0xaull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(2)+0x4cull), 4);
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(5)+0x160ull));
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x7_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x19be17aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1a0ff40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be1a9; }
    goto L_19be181;
L_19be181:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(13));
    goto L_19be185;
L_19be185:
    R(0) = LD64((R(3)+0x230ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19be19d; }
    goto L_19be192;
L_19be192:
    R(0) = LD64((R(3)+0x240ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(14));
    goto L_19be19d;
L_19be19d:
    R(0) = LD64((R(3)+0x230ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    goto L_19be20b;
L_19be1a9:
    R(2) = LD64((R(3)+0x368ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19be1ff; }
    goto L_19be1bf;
L_19be1bf:
    goto L_19be1c0;
L_19be1c0:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be1ef; }
    goto L_19be1c5;
L_19be1c5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x368ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    goto L_19be1ef;
L_19be1ef:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x19be1fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_19be1c0; }
    goto L_19be1ff;
L_19be1ff:
    { uint64_t a_ = LD32((R(3)+0x370ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x370ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_19be20b;
L_19be20b:
    R(2) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffull);
    R(11) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x19be22bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_19bdca0; }
    goto L_19be231;
L_19be231:
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    x11_ = XLDS((R(4)+0x1c0ull), 16);
    x10_ = XLDS((R(4)+0x1d0ull), 16);
    x9_ = XLDS((R(4)+0x1e0ull), 16);
    x8_ = XLDS((R(4)+0x1f0ull), 16);
    x6_ = XLDS((R(4)+0x210ull), 16);
    R(15) = LDS64((R(4)+0x220ull));
    R(13) = LDS64((R(4)+0x228ull));
    R(12) = LDS64((R(4)+0x230ull));
    R(7) = LDS64((R(4)+0x238ull));
    R(6) = LDS64((R(4)+0x268ull));
    goto L_19be28e;
L_19be28e:
    x7_ = XLDS((R(4)+0x200ull), 16);
    x13_ = XLDS((R(4)+0x1a0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_19be2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_19be2b0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(9) = (R(5)+0x1d0ull);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(8) = (R(5)+0x1d0ull);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(3) = R(1);
    R(1) = LD64((R(5)+0x1a0ull));
    x8_ = x3_;
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x13_ = x2_;
    R(0) = 0x1d37fb8ull;
    ST64((R(5)+0x58ull), 0x0ull);
    R(2) = (uint32_t)(LD32((R(3)+0x370ull)));
    x14_ = x1_;
    ST64((R(5)+0x68ull), R(0));
    R(0) = LD64((R(5)+0x1d0ull));
    ST64((R(5)+0x70ull), R(0));
    R(0) = (R(1)+0x2e60ull);
    ST64((R(5)+0x78ull), R(0));
    R(0) = (R(1)+0x2e30ull);
    ST64((R(5)+0x80ull), R(0));
    R(0) = (R(1)+0x2fb0ull);
    R(1) = LD64((R(3)+0x368ull));
    ST64((R(5)+0x88ull), R(0));
    XST((R(5)+0x48ull), x0_, 16);
    ST32((R(5)+0x60ull), 0x0ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(4) -= 8; STS64(R(4), 0x19be36full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_19b31c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x370ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19beacd; }
    goto L_19be37f;
L_19be37f:
    R(11) = LD64((R(5)+0x1c0ull));
    R(10) = (uint32_t)(0xffffull);
    STS64((R(4)+0x280ull), R(7));
    STS64((R(4)+0x288ull), R(12));
    STS64((R(4)+0x240ull), R(15));
    R(15) = (uint32_t)((R(14)+0x1ull));
    XSTS((R(4)+0x230ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x220ull), x7_, 16);
    x7_ = XLD((R(5)+0x190ull), 4);
    XSTS((R(4)+0x200ull), x9_, 16);
    x9_ = XLD((R(5)+0x1b8ull), 4);
    XSTS((R(4)+0x1f0ull), x10_, 16);
    x10_ = XLD((R(5)+0x1b0ull), 4);
    XSTS((R(4)+0x1e0ull), x11_, 16);
    x11_ = XLD((R(5)+0x1a8ull), 4);
    XSTS((R(4)+0x1d0ull), x12_, 16);
    x12_ = XLD((R(5)+0x1e8ull), 4);
    STS64((R(4)+0x278ull), R(6));
    STS64((R(4)+0x248ull), R(13));
    goto L_19be420;
L_19be420:
    R(7) = LD64((R(3)+0x368ull));
    R(12) = (R(14)+R(14)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = (uint32_t)(LD16((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be44b; }
    goto L_19be43d;
L_19be43d:
    R(13) = (uint32_t)((uint64_t)(uint16_t)R(8));
    ST16((R(5)+0x1d0ull), (uint64_t)(uint16_t)R(8));
    goto L_19be458;
L_19be44b:
    R(13) = (uint32_t)(LD16((R(7)+0x12ull)));
    ST16((R(5)+0x1d0ull), (uint64_t)(uint16_t)R(13));
    goto L_19be458;
L_19be458:
    { uint64_t a_ = LD16((R(7)+0x1eull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19be778; }
    goto L_19be463;
L_19be463:
    R(2) = LD64((R(5)+0x198ull));
    R(6) = LD64((R(7)+0x20ull));
    R(9) = LD64((R(7)));
    R(10) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(6)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(13) = (uint32_t)(LD32((R(2)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = LD64((R(2)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(2) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be49f; }
    goto L_19be49a;
L_19be49a:
    R(1) = R(11);
    goto L_19be4ad;
L_19be49f:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_19be4ad;
L_19be4ad:
    { uint64_t a_ = LD16((R(7)+0x12ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be4b8; }
    goto L_19be4b3;
L_19be4b3:
    R(2) = R(11);
    goto L_19be4c6;
L_19be4b8:
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_19be4c6;
L_19be4c6:
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)(0x8ull);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    R(0) = LD64((R(6)+0x28ull));
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    R(0) = LD64((R(6)+0x18ull));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(13)+0x10ull));
    ST64((R(5)+0x10ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x78ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    STS64((R(4)+0x60ull), R(7));
    STS64((R(4)+0x68ull), R(9));
    STS64((R(4)+0x70ull), R(10));
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    ST64((R(5)+0xffffffffffffff90ull), R(2));
    R(0) = (uint32_t)(LD8((R(6)+0x51ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x50ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0xfffffffffffffff5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(6)+0x50ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be5dd; }
    goto L_19be5d7;
L_19be5d7:
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(8));
    goto L_19be5fe;
L_19be5dd:
    R(8) = (uint32_t)(0x400ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be5f2; }
    goto L_19be5e9;
L_19be5e9:
    ST32((R(5)+0xffffffffffffffd4ull), 0x4ull);
    goto L_19be5fe;
L_19be5f2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    goto L_19be5fe;
L_19be5fe:
    R(8) = (uint32_t)(LD16((R(6)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be617; }
    goto L_19be609;
L_19be609:
    R(0) = LD64((R(6)+0x20ull));
    x3_ = XLD((R(0)+0x80ull), 4);
    goto L_19be61c;
L_19be617:
    x3_ = XLD((R(1)+0xcull), 4);
    goto L_19be61c;
L_19be61c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be630; }
    goto L_19be622;
L_19be622:
    R(0) = LD64((R(6)+0x28ull));
    x2_ = XLD((R(0)+0x80ull), 4);
    goto L_19be635;
L_19be630:
    x2_ = XLD((R(2)+0xcull), 4);
    goto L_19be635;
L_19be635:
    { uint64_t a_ = LD8((R(6)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be640; }
    goto L_19be63b;
L_19be63b:
    x1_ = x6_;
    goto L_19be643;
L_19be640:
    x_XORPS(&x1_, x1_);
    goto L_19be643;
L_19be643:
    { uint64_t a_ = LD8((R(6)+0x55ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be64e; }
    goto L_19be649;
L_19be649:
    x0_ = x6_;
    goto L_19be651;
L_19be64e:
    x_XORPS(&x0_, x0_);
    goto L_19be651;
L_19be651:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(6)+0x5cull), 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    R(0) = LD64((R(6)+0x48ull));
    ST64((R(5)), R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x52ull)));
    ST8((R(5)+0x8ull), (uint64_t)(uint8_t)R(0));
    ST32((R(5)+0xfffffffffffffffcull), 0x7f7fffffull);
    if (CC_AE(&F)) { goto L_19be695; }
    goto L_19be68e;
L_19be68e:
    XST((R(5)+0x28ull), x3_, 4);
    goto L_19be69a;
L_19be695:
    XST((R(5)+0x28ull), x2_, 4);
    goto L_19be69a;
L_19be69a:
    x0_ = XLD((R(6)+0x70ull), 4);
    R(0) = (R(5)+0x68ull);
    R(8) = LD64((R(5)+0x1a0ull));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    x3_ = x8_;
    XSTS((R(4)+0x38ull), x11_, 4);
    R(2) = R(13);
    XST((R(5)+0x2cull), x0_, 4);
    x1_ = XLD((R(6)+0x74ull), 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    XSTS((R(4)+0x20ull), x7_, 4);
    XST((R(5)+0x30ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19be6eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a3efc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x19be6f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_19a2cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(5)));
    ST64((R(6)+0x48ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x8ull)));
    ST8((R(6)+0x52ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be71a; }
    goto L_19be70e;
L_19be70e:
    R(1) = (uint32_t)(LD16((R(5)+0x1d0ull)));
    goto L_19be9cc;
L_19be71a:
    R(2) = LD64((R(3)+0x368ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19bea45; }
    goto L_19be734;
L_19be734:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be763; }
    goto L_19be739;
L_19be739:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x368ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    goto L_19be763;
L_19be763:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19be771ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19be734; }
    goto L_19be773;
L_19be773:
    goto L_19bea45;
L_19be778:
    R(2) = LD64((R(7)+0x20ull));
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(5)+0x40ull), R(0));
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(5)+0x170ull), R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x8ull)));
    ST32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be7a8; }
    goto L_19be7a2;
L_19be7a2:
    R(11) = LD64((R(0)+0x28ull));
    goto L_19be7ac;
L_19be7a8:
    R(11) = (R(5)+0x48ull);
    goto L_19be7ac;
L_19be7ac:
    R(0) = LD64((R(2)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be7bb; }
    goto L_19be7b5;
L_19be7b5:
    R(9) = LD64((R(0)+0x28ull));
    goto L_19be7bf;
L_19be7bb:
    R(9) = (R(5)+0x48ull);
    goto L_19be7bf;
L_19be7bf:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be7c9; }
    goto L_19be7c5;
L_19be7c5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19be7cc;
L_19be7c9:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    goto L_19be7cc;
L_19be7cc:
    R(6) = (uint32_t)(LD16((R(7)+0x12ull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be7ea; }
    goto L_19be7e5;
L_19be7e5:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19be7ee;
L_19be7ea:
    R(10) = (uint32_t)(LD32((R(7)+0x18ull)));
    goto L_19be7ee;
L_19be7ee:
    R(0) = LD64((R(5)+0x170ull));
    ST64((R(5)+0xa0ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x1d0ull)));
    ST32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x40ull));
    ST64((R(5)+0x98ull), R(0));
    R(0) = LD64((R(7)));
    ST64((R(5)+0x90ull), R(2));
    STS64((R(4)+0x60ull), R(7));
    x0_ = XLD((R(11)), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x1_ = XLD((R(11)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x0_ = XLD((R(11)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x1_ = XLD((R(11)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x0_ = XLD((R(11)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x1_ = XLD((R(11)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    x0_ = XLD((R(11)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x1_ = XLD((R(9)), 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    x0_ = XLD((R(9)+0xcull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x1_ = XLD((R(9)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x1_ = XLD((R(9)+0x18ull), 4);
    STS64((R(4)+0x68ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x78ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    XST((R(5)+0xffffffffffffffccull), x1_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    R(1) = (uint32_t)(0x8ull);
    x0_ = XLD((R(2)), 4);
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1d8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xbull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xaull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xaull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0xaull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(2)+0x4cull), 4);
    XST((R(5)+0xfffffffffffffff4ull), x0_, 4);
    R(2) = (uint32_t)(0xffffull);
    XSTS((R(4)+0x38ull), x12_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    XSTS((R(4)+0x30ull), x7_, 4);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x28ull), x8_, 4);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x20ull), x13_, 4);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x50ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(5)+0x90ull);
    R(8) = (R(5)+0x68ull);
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    x3_ = x14_;
    R(4) -= 8; STS64(R(4), 0x19be9c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a3e6f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19be9f0; }
    goto L_19be9c8;
L_19be9c8:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(13));
    goto L_19be9cc;
L_19be9cc:
    R(0) = LD64((R(3)+0x230ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19be9e4; }
    goto L_19be9d9;
L_19be9d9:
    R(0) = LD64((R(3)+0x240ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(14));
    goto L_19be9e4;
L_19be9e4:
    R(0) = LD64((R(3)+0x230ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    goto L_19bea51;
L_19be9f0:
    R(2) = LD64((R(3)+0x368ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19bea45; }
    goto L_19bea06;
L_19bea06:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bea35; }
    goto L_19bea0b;
L_19bea0b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x368ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    goto L_19bea35;
L_19bea35:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19bea43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19bea06; }
    goto L_19bea45;
L_19bea45:
    { uint64_t a_ = LD32((R(3)+0x370ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x370ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_19bea51;
L_19bea51:
    R(11) = LD64((R(5)+0x1c0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19bea6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19be420; }
    goto L_19bea71;
L_19bea71:
    x12_ = XLDS((R(4)+0x1d0ull), 16);
    x11_ = XLDS((R(4)+0x1e0ull), 16);
    x10_ = XLDS((R(4)+0x1f0ull), 16);
    x9_ = XLDS((R(4)+0x200ull), 16);
    x7_ = XLDS((R(4)+0x220ull), 16);
    x6_ = XLDS((R(4)+0x230ull), 16);
    R(15) = LDS64((R(4)+0x240ull));
    R(13) = LDS64((R(4)+0x248ull));
    R(12) = LDS64((R(4)+0x288ull));
    R(7) = LDS64((R(4)+0x280ull));
    R(6) = LDS64((R(4)+0x278ull));
    goto L_19beacd;
L_19beacd:
    x8_ = XLDS((R(4)+0x210ull), 16);
    x13_ = XLDS((R(4)+0x1c0ull), 16);
    x14_ = XLDS((R(4)+0x1b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_19beb00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19beb00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(9)+0x48ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(9);
    R(9) = LDS64((R(4)+0xd0ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x7_ = x6_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x6_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x6_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x6_;
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = x6_;
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19bee1c; }
    goto L_19beb7c;
L_19beb7c:
    x8_ = XLD((R(9)+0x4ull), 4);
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    x9_ = XLD((R(9)), 4);
    R(1) = (R(2)+0x38ull);
    x14_ = XLD((R(9)+0x8ull), 4);
    R(2) = (R(7)+0x2cull);
    x15_ = XLD((R(9)+0x14ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(0)*4));
    goto L_19bebb0;
L_19bebb0:
    x2_ = XLD((R(9)+0x10ull), 4);
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(2)+0xffffffffffffffe0ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffffe4ull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffffe8ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(9)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x5_;
    x4_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffccull), 4));
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0xffffffffffffffd8ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0xffffffffffffffd0ull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x13_, x2_);
    x_ADDSS(&x12_, x5_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x6_, x1_);
    x5_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(2)+0xffffffffffffffecull), 4));
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x1_ = XLD((R(9)+0x18ull), 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, XLD((R(2)+0xfffffffffffffff4ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x5_;
    x2_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x3_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x13_, x2_);
    x2_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x12_, x5_);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x7_, x4_);
    x0_ = x8_;
    x5_ = x9_;
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(2)+0x10ull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(9)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x2_);
    x0_ = x5_;
    x4_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x20ull), 4));
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x13_, x2_);
    x2_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x12_, x5_);
    x_MULSS(&x2_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x6_, x1_);
    x5_ = x9_;
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(2)+0x28ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(9)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x2_);
    x4_ = x5_;
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x38ull), 4));
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x3cull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x40ull), 4));
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x13_, x2_);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x12_, x5_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bee16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bebb0; }
    goto L_19bee1c;
L_19bee1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19bef02; }
    goto L_19bee25;
L_19bee25:
    x8_ = XLD((R(9)+0x4ull), 4);
    R(2) = (R(6)+0x18ull);
    x9_ = XLD((R(9)), 4);
    R(1) = (R(7)+0x14ull);
    x14_ = XLD((R(9)+0x8ull), 4);
    x15_ = XLD((R(9)+0x14ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(3)+R(3)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(0)*8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_19bee5b;
L_19bee5b:
    x5_ = XLD((R(9)+0x10ull), 4);
    x0_ = x15_;
    x_MULSS(&x5_, XLD((R(1)+0xffffffffffffffecull), 4));
    x2_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x1_ = XLD((R(9)+0x18ull), 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x2_);
    x4_ = x5_;
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(2)), 4));
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffffecull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(2)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x13_, x2_);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x12_, x5_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19beefcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bee5b; }
    goto L_19bef02;
L_19bef02:
    x8_ = XLD((R(9)+0x10ull), 4);
    R(11) = (R(4)+0xa0ull);
    x1_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x8_, x7_);
    x7_ = XLD((R(9)), 4);
    x3_ = x1_;
    x5_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x7_, x6_);
    x6_ = XLD((R(9)+0x4ull), 4);
    x0_ = x5_;
    x2_ = XLD((R(8)), 4);
    x_SUBSS(&x6_, x11_);
    x9_ = XLD((R(9)+0x14ull), 4);
    R(0) = R(10);
    x4_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x9_, x10_);
    x10_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x4_, x12_);
    R(3) = LD64((R(11)+0x10ull));
    x_SUBSS(&x10_, x13_);
    R(6) = LD64((R(11)+0x18ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    XST((R(10)), x7_, 4);
    XST((R(10)+0x4ull), x6_, 4);
    XST((R(10)+0x8ull), x4_, 4);
    x_MULSS(&x0_, x6_);
    ST32((R(10)+0xcull), 0x0ull);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x5_, x0_);
    XST((R(10)+0x10ull), x3_, 4);
    x_ADDSS(&x2_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ADDSS(&x5_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(10)+0x18ull), x2_, 4);
    XST((R(10)+0x14ull), x5_, 4);
    ST32((R(10)+0x1cull), 0x0ull);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19bf010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19bf010:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LDS64((R(4)+0x190ull));
    R(11) = R(1);
    x2_ = XLDS(0x1f6da9cull, 4);
    R(12) = R(2);
    x1_ = XLDS(0x1f6dca8ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LDS64((R(4)+0x1b8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = LD64((R(1)+0x250ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = (uint32_t)(LD32((R(13)+0x48ull)));
    R(2) = LD64((R(15)+0x48ull));
    x6_ = XLD((R(5)+0x4ull), 4);
    x11_ = XLD((R(5)+0x8ull), 4);
    R(6) = (R(0)+R(1)*4);
    R(0) = LDS64((R(4)+0x1c0ull));
    x0_ = XLD((R(2)+0x2cull), 4);
    x12_ = XLD((R(5)+0xcull), 4);
    x_XORPS(&x0_, x10_);
    x8_ = XLD((R(2)+0x14ull), 4);
    x7_ = XLD((R(2)+0x18ull), 4);
    R(14) = (R(0)+R(1)*4);
    R(0) = LDS64((R(4)+0x1c8ull));
    x14_ = XLD((R(5)), 4);
    x15_ = XLD((R(2)+0x10ull), 4);
    XSTS((R(4)+0x190ull), x0_, 4);
    x0_ = XLD((R(2)+0x30ull), 4);
    R(7) = (R(0)+R(1)*4);
    R(1) = (uint32_t)(LD8((R(2)+0x10eull)));
    x_XORPS(&x0_, x10_);
    XSTS((R(4)+0x1b8ull), x0_, 4);
    x0_ = XLD((R(2)+0x34ull), 4);
    XSTS((R(4)+0x180ull), x6_, 4);
    x_XORPS(&x0_, x10_);
    XSTS((R(4)+0x1c0ull), x0_, 4);
    XSTS((R(4)+0x188ull), x11_, 4);
    XSTS((R(4)+0x170ull), x12_, 4);
    XSTS((R(4)+0x1c8ull), x8_, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bfb1b; }
    goto L_19bf174;
L_19bf174:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19bf969; }
    goto L_19bf17d;
L_19bf17d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19bf70a; }
    goto L_19bf186;
L_19bf186:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19bf6d6; }
    goto L_19bf18f;
L_19bf18f:
    R(0) = (uint32_t)(LD8((R(13)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19bf46b; }
    goto L_19bf19c;
L_19bf19c:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x48ull), x0_, 16);
    x8_ = XLDS((R(4)+0x54ull), 4);
    x11_ = XLDS((R(4)+0x50ull), 4);
    x12_ = XLDS((R(4)+0x4cull), 4);
    x13_ = XLDS((R(4)+0x48ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19bf34d; }
    goto L_19bf1d2;
L_19bf1d2:
    R(12) = LD64((R(11)+0x200ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x38ull), R(2));
    goto L_19bf1e2;
L_19bf1e2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x0_ = XLD((R(6)+R(1)*4), 4);
    R(0) = (R(1)+R(1)*2);
    x_ADDSS(&x0_, XLD((R(14)+R(1)*4), 4));
    R(3) = (R(2)+R(0)*8);
    XST((R(6)+R(1)*4), x0_, 4);
    x_MULSS(&x0_, XLDS((R(4)+0x1a0ull), 4));
    x_ADDSS(&x0_, XLD((R(7)+R(1)*4), 4));
    XST((R(7)+R(1)*4), x0_, 4);
    ST32((R(14)+R(1)*4), (uint64_t)(uint32_t)R(15));
    x6_ = XLD((R(7)+R(1)*4), 4);
    x_XORPS(&x6_, x10_);
    x_MULSS(&x6_, x2_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x19bf228ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x19bf233ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(3)+R(12)), 4));
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(3)+R(12)+0x4ull), 4));
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    x_MULSS(&x7_, XLD((R(3)+R(12)+0x8ull), 4));
    if (CC_AE(&F)) { goto L_19bf26a; }
    goto L_19bf25a;
L_19bf25a:
    x_XORPS(&x5_, x10_);
    x_XORPS(&x6_, x10_);
    x_XORPS(&x7_, x10_);
    x_XORPS(&x9_, x10_);
    goto L_19bf26a;
L_19bf26a:
    R(0) = (uint32_t)(LD8((R(13)+0x4cull)));
    x4_ = x5_;
    R(2) = LDS64((R(4)+0x38ull));
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x1_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x_MULSS(&x4_, x8_);
    x2_ = x7_;
    x_MULSS(&x2_, x8_);
    x3_ = x6_;
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x6_, x12_);
    x_SUBSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, x13_);
    x13_ = x4_;
    x_MULSS(&x0_, x12_);
    x12_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x8_, x6_);
    x11_ = x2_;
    x2_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x8_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bf336ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bf1e2; }
    goto L_19bf33c;
L_19bf33c:
    x6_ = XLDS((R(4)+0x180ull), 4);
    R(12) = LDS64((R(4)+0x178ull));
    goto L_19bf34d;
L_19bf34d:
    x2_ = XLDS((R(4)+0x170ull), 4);
    x5_ = x13_;
    x7_ = XLDS((R(4)+0x188ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x1_ = x12_;
    x_MULSS(&x5_, x2_);
    x4_ = x12_;
    x_MULSS(&x4_, x2_);
    x3_ = x11_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x1_, x7_);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x11_, x7_);
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x3_, x0_);
    x2_ = x4_;
    x0_ = x12_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x8_, x13_);
    x13_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x12_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x12_);
    x_ADDSS(&x2_, x0_);
    x1_ = x3_;
    x_SUBSS(&x8_, x11_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x1_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x13_, x0_);
    x14_ = x13_;
    x6_ = x13_;
    x_MULSS(&x14_, x5_);
    x5_ = x13_;
    x_MULSS(&x5_, x4_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x13_, x8_);
    goto L_19bf5ea;
L_19bf46b:
    x2_ = XLDS((R(4)+0x1a0ull), 4);
    R(2) = (R(4)+0x38ull);
    R(3) = LDS64((R(4)+0x198ull));
    R(1) = (R(4)+0x58ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    x6_ = XLD((R(10)+R(3)), 4);
    x8_ = XLD((R(10)+R(3)+0x4ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(10)+R(3)+0x8ull), 4);
    x_MULSS(&x0_, x2_);
    x1_ = x7_;
    x_MULSS(&x1_, x2_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x19bf4cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x1b0ull));
    R(2) = (R(4)+0x68ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x19bf4e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(4)+0x1a8ull));
    R(8) = (R(4)+0x48ull);
    R(2) = R(5);
    R(1) = (R(4)+0x68ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LDS64((R(4)+0x1d0ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19bf537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a14a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)+0x8ull), 4);
    x14_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x13_ = XLD((R(0)+0xcull), 4);
    R(0) = (uint32_t)(LD32((R(15)+0x50ull)));
    XSTS((R(4)+0x180ull), x0_, 4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_SUBSS(&x8_, XLD((R(0)+R(3)+0x4ull), 4));
    x_SUBSS(&x6_, XLD((R(0)+R(3)), 4));
    x_SUBSS(&x7_, XLD((R(0)+R(3)+0x8ull), 4));
    R(0) = LDS64((R(4)+0x1d8ull));
    x2_ = x8_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    XST((R(6)), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(6)+0x4ull), x2_, 4);
    x_MULSS(&x8_, XLD((R(0)+0x34ull), 4));
    x_MULSS(&x6_, XLD((R(0)+0x30ull), 4));
    x_MULSS(&x7_, XLD((R(0)+0x38ull), 4));
    x_ADDSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x180ull), 4);
    x_ADDSS(&x8_, x7_);
    XST((R(6)+0x8ull), x8_, 4);
    goto L_19bf5ea;
L_19bf5ea:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x3_ = x13_;
    x8_ = XLDS((R(4)+0x1c8ull), 4);
    x2_ = x5_;
    x4_ = XLDS((R(4)+0x30ull), 4);
    x12_ = x5_;
    x_MULSS(&x4_, x0_);
    x11_ = x6_;
    x_MULSS(&x15_, x0_);
    x1_ = x6_;
    x_MULSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x2_, x8_);
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x12_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, x4_);
    goto L_19bf682;
L_19bf682:
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_MULSS(&x11_, x13_);
    x9_ = x14_;
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x5_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x12_, x1_);
    x1_ = x5_;
    x_SUBSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x9_, x13_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x9_, x0_);
    goto L_19bfc14;
L_19bf6d6:
    x13_ = XLDS((R(4)+0x54ull), 4);
    x6_ = XLDS((R(4)+0x50ull), 4);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x14_ = XLDS((R(4)+0x48ull), 4);
    x9_ = XLDS((R(4)+0x40ull), 4);
    x11_ = XLDS((R(4)+0x3cull), 4);
    x12_ = XLDS((R(4)+0x38ull), 4);
    goto L_19bfc3b;
L_19bf70a:
    { uint64_t a_ = LD8((R(2)+0x149ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLD((R(14)), 4);
    x_ADDSS(&x6_, XLD((R(6)), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x1a0ull), 4));
    x_ADDSS(&x6_, XLD((R(7)), 4));
    if (CC_E(&F)) { goto L_19bf74c; }
    goto L_19bf729;
L_19bf729:
    R(0) = (uint32_t)(LD8((R(2)+0xfcull)));
    x0_ = XLD((R(2)+R(0)*8+0x38ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_19bf73e; }
    goto L_19bf73b;
L_19bf73b:
    x6_ = x0_;
    goto L_19bf73e;
L_19bf73e:
    x0_ = XLD((R(2)+R(0)*8+0x3cull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_19bf74c; }
    goto L_19bf749;
L_19bf749:
    x6_ = x0_;
    goto L_19bf74c;
L_19bf74c:
    XST((R(7)), x6_, 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(14)), 4);
    x_ADDSS(&x1_, XLD((R(6)), 4));
    x_MULSS(&x6_, XLDS(0x1f6e1a0ull, 4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    XST((R(6)), x1_, 4);
    x0_ = x6_;
    ST32((R(14)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(3), b_ = LD64((R(11)+0x200ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19bf77eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x19bf78aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x8_;
    x9_ = x8_;
    x_MULSS(&x6_, XLD((R(3)), 4));
    x13_ = x0_;
    x_MULSS(&x9_, XLD((R(3)+0x4ull), 4));
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    x_MULSS(&x8_, XLD((R(3)+0x8ull), 4));
    if (CC_AE(&F)) { goto L_19bf7bf; }
    goto L_19bf7af;
L_19bf7af:
    x_XORPS(&x6_, x10_);
    x_XORPS(&x9_, x10_);
    x_XORPS(&x8_, x10_);
    x_XORPS(&x13_, x10_);
    goto L_19bf7bf;
L_19bf7bf:
    x2_ = XLDS((R(4)+0x180ull), 4);
    x5_ = x14_;
    x_MULSS(&x5_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x3_ = x8_;
    x_MULSS(&x3_, x12_);
    x1_ = x9_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = x8_;
    x4_ = x9_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x12_, x13_);
    x1_ = x8_;
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x8_, x11_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x14_);
    x_SUBSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x13_);
    x13_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x12_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x9_, x2_);
    x2_ = x4_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x12_, x9_);
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x12_, x8_);
    x8_ = XLDS((R(4)+0x1c8ull), 4);
    x_ADDSS(&x2_, x0_);
    x1_ = x3_;
    x_MULSS(&x1_, x3_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x13_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x7_, x0_);
    x6_ = x13_;
    x_MULSS(&x6_, x3_);
    x14_ = x13_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x14_, x5_);
    x5_ = x13_;
    x_MULSS(&x13_, x12_);
    x1_ = x6_;
    x_MULSS(&x15_, x0_);
    x0_ = x14_;
    x_MULSS(&x5_, x4_);
    x3_ = x13_;
    x_MULSS(&x0_, x15_);
    x2_ = x5_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x2_, x8_);
    x12_ = x5_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x11_ = x6_;
    x_MULSS(&x11_, x15_);
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x12_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, x7_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19bf964ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19bf682;
L_19bf969:
    x9_ = XLD((R(14)), 4);
    x_ADDSS(&x9_, XLD((R(6)), 4));
    R(0) = (uint32_t)(LD8((R(2)+0xfcull)));
    { uint64_t a_ = LD8((R(2)+R(0)+0x102ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x9_, XLDS((R(4)+0x1a0ull), 4));
    x_ADDSS(&x9_, XLD((R(7)), 4));
    if (CC_NE(&F)) { goto L_19bf9a9; }
    goto L_19bf993;
L_19bf993:
    x0_ = XLD((R(2)+R(0)*8+0x38ull), 4);
    x_MAXSS(&x0_, x9_);
    x9_ = x0_;
    x_MINSS(&x9_, XLD((R(2)+R(0)*8+0x3cull), 4));
    goto L_19bf9a9;
L_19bf9a9:
    R(0) = LD64((R(11)+0x200ull));
    x4_ = x12_;
    x_MULSS(&x15_, x1_);
    x3_ = x11_;
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x8_, x1_);
    x5_ = x6_;
    x_MULSS(&x7_, x1_);
    x13_ = x12_;
    XST((R(7)), x9_, 4);
    x1_ = x11_;
    x0_ = XLD((R(14)), 4);
    x_ADDSS(&x0_, XLD((R(6)), 4));
    x_MULSS(&x4_, x12_);
    XSTS((R(4)+0x178ull), x14_, 4);
    x_MULSS(&x5_, x7_);
    XST((R(6)), x0_, 4);
    x_SUBSS(&x4_, x2_);
    x0_ = x14_;
    x_MULSS(&x1_, x7_);
    ST32((R(14)), (uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x15_);
    x2_ = x6_;
    x_MULSS(&x3_, x15_);
    XSTS((R(4)+0x180ull), x11_, 4);
    XSTS((R(4)+0x1c8ull), x6_, 4);
    x_MULSS(&x2_, x8_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x15_);
    x1_ = x14_;
    x_MULSS(&x5_, x12_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x14_;
    x_MULSS(&x14_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x1_);
    x1_ = x6_;
    x_MULSS(&x6_, x15_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x14_, x6_);
    x0_ = x4_;
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x5_, XLDS((R(4)+0x190ull), 4));
    x6_ = XLDS((R(4)+0x180ull), 4);
    x_MULSS(&x14_, x12_);
    x_MULSS(&x3_, x12_);
    x12_ = x9_;
    x_MULSS(&x12_, XLD((R(1)+R(0)+0xcull), 4));
    x_ADDSS(&x14_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x5_);
    x5_ = XLDS((R(4)+0x1c8ull), 4);
    x_ADDSS(&x14_, x11_);
    x11_ = x9_;
    x_MULSS(&x9_, XLD((R(1)+R(0)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x11_, XLD((R(1)+R(0)+0x10ull), 4));
    x_ADDSS(&x14_, XLDS((R(4)+0x1c0ull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x9_, x14_);
    x14_ = XLDS((R(4)+0x178ull), 4);
    x_ADDSS(&x3_, XLDS((R(4)+0x1b8ull), 4));
    x_ADDSS(&x11_, x3_);
    goto L_19bfc3b;
L_19bfb1b:
    x4_ = XLDS((R(4)+0x170ull), 4);
    x3_ = x12_;
    x_MULSS(&x3_, x12_);
    x13_ = x12_;
    x_MULSS(&x7_, x1_);
    x0_ = x6_;
    x_MULSS(&x15_, x1_);
    x_SUBSS(&x3_, x2_);
    XSTS((R(4)+0x180ull), x11_, 4);
    x12_ = x6_;
    x_MULSS(&x12_, x7_);
    x9_ = x8_;
    x_MULSS(&x9_, x1_);
    x2_ = x15_;
    x1_ = x11_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x1_, x7_);
    x5_ = x6_;
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x178ull), x14_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x11_, x15_);
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x12_, x4_);
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x12_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x9_, x14_);
    x1_ = x6_;
    x_MULSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x188ull), 4);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x11_, x4_);
    x_SUBSS(&x9_, x6_);
    x_MULSS(&x7_, x2_);
    x6_ = XLDS((R(4)+0x180ull), 4);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x9_, x7_);
    goto L_19bfc14;
L_19bfc14:
    x_ADDSS(&x12_, XLDS((R(4)+0x190ull), 4));
    x_ADDSS(&x9_, XLDS((R(4)+0x1c0ull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x11_, XLDS((R(4)+0x1b8ull), 4));
    goto L_19bfc3b;
L_19bfc3b:
    R(0) = LDS64((R(4)+0x1a8ull));
    x_XORPS(&x6_, x10_);
    x1_ = x6_;
    XSTS((R(4)+0x180ull), x6_, 4);
    x15_ = XLDS((R(4)+0x180ull), 4);
    x8_ = x13_;
    x7_ = x13_;
    x_XORPS(&x14_, x10_);
    x2_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x5_, x10_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x0_ = x14_;
    x3_ = XLD((R(0)), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x7_, x4_);
    x_MULSS(&x8_, x3_);
    XSTS((R(4)+0x1c8ull), x5_, 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x10_ = XLDS((R(4)+0x1c8ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x8_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x8_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x6_ = x13_;
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x6_, x5_);
    x1_ = x10_;
    x_MULSS(&x10_, x4_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x7_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x15_, x5_);
    x_ADDSS(&x6_, x0_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x13_, x14_);
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x13_, x10_);
    x_ADDSS(&x2_, x0_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x13_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x7_, x1_);
    x4_ = x13_;
    x_MULSS(&x6_, x1_);
    x_MULSS(&x4_, x13_);
    XST((R(12)), x8_, 4);
    XST((R(12)+0x4ull), x7_, 4);
    XST((R(12)+0x8ull), x6_, 4);
    XST((R(12)+0xcull), x13_, 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x9_, x0_);
    x_SUBSS(&x4_, XLDS(0x1f6da9cull, 4));
    x3_ = x11_;
    R(11) = (R(4)+0x128ull);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x0_ = x12_;
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x2_ = x12_;
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x1_ = x9_;
    x_MULSS(&x0_, x8_);
    x5_ = x9_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x6_);
    x0_ = x11_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x12_, x7_);
    x1_ = x3_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x11_, x8_);
    x1_ = x3_;
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x11_, x12_);
    x_MULSS(&x2_, x13_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_MULSS(&x4_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x_MULSS(&x3_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x11_, x4_);
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x11_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x14ull), 4));
    XST((R(12)+0x10ull), x5_, 4);
    R(0) = R(12);
    XST((R(12)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(12)+0x14ull), x2_, 4);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19bfef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19bfef0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x4ull), 4);
    R(14) = R(9);
    x1_ = XLD((R(2)), 4);
    R(5) = R(1);
    R(11) = LDS64((R(4)+0x110ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(10) = (uint32_t)(LD32((R(11)+0x48ull)));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(0) = LDS64((R(4)+0x120ull));
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    x7_ = XLD((R(0)+0x8ull), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(0)), 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x15_);
    XSTS((R(4)), x7_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x100ull), x8_, 4);
    x_MULSS(&x0_, x8_);
    x_XORPS(&x2_, x15_);
    x11_ = x2_;
    x_MULSS(&x6_, x14_);
    x_MULSS(&x11_, x7_);
    x_XORPS(&x1_, x15_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x11_, x0_);
    XSTS((R(4)+0xf8ull), x14_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x1_);
    x9_ = x11_;
    XSTS((R(4)+0x110ull), x11_, 4);
    x_ADDSS(&x6_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x9_, XLD((R(8)+0x24ull), 4));
    x_SUBSS(&x0_, x2_);
    x10_ = x11_;
    x_MULSS(&x11_, XLD((R(8)+0x2cull), 4));
    x_MULSS(&x10_, XLD((R(8)+0x28ull), 4));
    x2_ = x6_;
    x_ADDSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x38ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(8)+0x34ull), 4));
    x5_ = x0_;
    XSTS((R(4)+0xf0ull), x0_, 4);
    x_MULSS(&x5_, XLD((R(8)+0x44ull), 4));
    x_ADDSS(&x11_, x2_);
    x3_ = x0_;
    XSTS((R(4)+0x120ull), x6_, 4);
    x_MULSS(&x3_, XLD((R(8)+0x3cull), 4));
    x_ADDSS(&x10_, x1_);
    x4_ = x0_;
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x4_, XLD((R(8)+0x40ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(8)+0x30ull), 4));
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x0_);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(8)+0x1cull), 4));
    x2_ = x8_;
    x_MULSS(&x7_, XLD((R(8)+0x20ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x2_, XLD((R(8)+0x14ull), 4));
    R(0) = LDS64((R(4)+0x118ull));
    x12_ = x14_;
    x_MULSS(&x12_, XLD((R(8)), 4));
    x13_ = x14_;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x13_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x14_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x12_, x0_);
    x3_ = XLDS((R(4)+0x110ull), 4);
    x_ADDSS(&x13_, x1_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x14_, x2_);
    x2_ = XLDS((R(4)+0x120ull), 4);
    x_ADDSS(&x12_, x5_);
    x5_ = XLDS((R(4)+0xf0ull), 4);
    x_ADDSS(&x13_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x12_, x9_);
    x9_ = x2_;
    x_MULSS(&x9_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x14_, x11_);
    x10_ = x2_;
    x_MULSS(&x10_, XLD((R(8)+0x10ull), 4));
    x11_ = x2_;
    x_MULSS(&x11_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x9_, x0_);
    x2_ = XLDS((R(4)+0x100ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x12_, XLD((R(0)), 4));
    x_ADDSS(&x13_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x11_, x0_);
    x0_ = XLDS((R(4)), 4);
    x5_ = XLDS((R(4)+0xf8ull), 4);
    x6_ = x0_;
    x_MULSS(&x6_, XLD((R(8)+0x60ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(8)+0x48ull), 4));
    x_ADDSS(&x11_, x1_);
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(8)+0x50ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x4cull), 4));
    x7_ = x0_;
    x_MULSS(&x7_, XLD((R(8)+0x64ull), 4));
    x8_ = x0_;
    x_MULSS(&x8_, XLD((R(8)+0x68ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+0x58ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+0x54ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x5cull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x14_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x10_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x11_, XLD((R(0)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c03ad; }
    goto L_19c0234;
L_19c0234:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(4)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(11)+0x2cull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_19c0251;
L_19c0251:
    x3_ = x13_;
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffd8ull), 4));
    x4_ = x10_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffe4ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x3_, x15_);
    XST((R(2)+0xfffffffffffffffcull), x3_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x4_, x2_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x4_, x15_);
    XST((R(2)), x4_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x3_, x15_);
    XST((R(2)+0x4ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x2_);
    x_XORPS(&x4_, x15_);
    XST((R(2)+0x8ull), x4_, 4);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c03a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c0251; }
    goto L_19c03ad;
L_19c03ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c042c; }
    goto L_19c03b2;
L_19c03b2:
    R(2) = (R(4)+0x8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(9)+R(9)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(11)+0x14ull);
    R(2) = (R(2)+R(9)*4);
    R(1) = (R(1)+R(0)*8);
    goto L_19c03cd;
L_19c03cd:
    x0_ = x9_;
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x3_ = x10_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x2_ = x13_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_XORPS(&x3_, x15_);
    XST((R(2)), x3_, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c042aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c03cd; }
    goto L_19c042c;
L_19c042c:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x7_, x7_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_XORPS(&x8_, x8_);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x4_, x4_);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x_XORPS(&x5_, x5_);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c05bd; }
    goto L_19c046d;
L_19c046d:
    STS64((R(4)+0xd0ull), R(3));
    R(9) = (R(11)+0x14ull);
    STS64((R(4)+0xc8ull), R(6));
    R(3) = (R(14)+0x18ull);
    STS64((R(4)+0xc0ull), R(7));
    R(6) = R(10);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c0492;
L_19c0492:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c0507; }
    goto L_19c049e;
L_19c049e:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(4)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4));
    goto L_19c04c0;
L_19c04c0:
    x1_ = XLD((R(2)+0xffffffffffffffe8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x0_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x1_, x3_);
    x3_ = x1_;
    x1_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)+0xcull), 4);
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c0505ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c04c0; }
    goto L_19c0507;
L_19c0507:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c0544; }
    goto L_19c050c;
L_19c050c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(7)+R(11)*2);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(4)+0x8ull);
    R(2) = (R(2)+R(11)*4);
    R(8) = (R(14)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_19c0529;
L_19c0529:
    x0_ = XLD((R(2)), 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(8)), 4));
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ADDSS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c0542ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c0529; }
    goto L_19c0544;
L_19c0544:
    x2_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(9)+0xffffffffffffffecull), 4));
    x1_ = x3_;
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULSS(&x0_, XLD((R(9)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x9_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(9)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x3_, XLD((R(9)), 4));
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x6_, x3_);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c059full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c0492; }
    goto L_19c05a5;
L_19c05a5:
    R(7) = LDS64((R(4)+0xc0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(3) = LDS64((R(4)+0xd0ull));
    goto L_19c05bd;
L_19c05bd:
    x_ADDSS(&x6_, XLDS((R(4)+0xf0ull), 4));
    x0_ = XLDS((R(4)+0xf8ull), 4);
    R(11) = (R(4)+0xd8ull);
    x1_ = XLDS((R(4)+0x100ull), 4);
    x_ADDSS(&x0_, x7_);
    x2_ = XLDS((R(4)), 4);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x4_, XLDS((R(4)+0x110ull), 4));
    x_ADDSS(&x5_, XLDS((R(4)+0x120ull), 4));
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x2_, x9_);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(0) = R(5);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(5)), x0_, 4);
    XST((R(5)+0x4ull), x1_, 4);
    XST((R(5)+0x8ull), x2_, 4);
    ST32((R(5)+0xcull), 0x0ull);
    XST((R(5)+0x18ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(5)+0x10ull), x4_, 4);
    XST((R(5)+0x14ull), x5_, 4);
    ST32((R(5)+0x1cull), 0x0ull);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
