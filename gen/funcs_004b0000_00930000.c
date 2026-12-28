#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ccbe5c(CPU* __restrict);
void F_1cd3c4c(CPU* __restrict);
void F_1cdd7e4(CPU* __restrict);
void F_1cdd960(CPU* __restrict);
void F_1cfd03c(CPU* __restrict);
void F_4f5ca0(CPU* __restrict);
void F_4f6060(CPU* __restrict);
void F_4f6410(CPU* __restrict);
void F_60c290(CPU* __restrict);
void F_7d3200(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80d340(CPU* __restrict);
void F_80d400(CPU* __restrict);
void F_81da20(CPU* __restrict);
void F_87ac70(CPU* __restrict);
void F_908e20(CPU* __restrict);
void F_9157b0(CPU* __restrict);
void F_9284c0(CPU* __restrict);
void F_92c870(CPU* __restrict);
void F_92cb90(CPU* __restrict);
void F_92ea00(CPU* __restrict);
void F_9305c0(CPU* __restrict);
void F_930730(CPU* __restrict);
void F_9308b0(CPU* __restrict);
void F_931270(CPU* __restrict);
void F_931c30(CPU* __restrict);
void F_931cd0(CPU* __restrict);
void F_931e20(CPU* __restrict);
void F_932220(CPU* __restrict);
void F_932620(CPU* __restrict);
void F_932a10(CPU* __restrict);
void F_932e00(CPU* __restrict);
void F_932ef0(CPU* __restrict);
void F_933800(CPU* __restrict);
void F_933bd0(CPU* __restrict);
void F_9344e0(CPU* __restrict);
void F_9348b0(CPU* __restrict);
void F_9351a0(CPU* __restrict);
void F_935560(CPU* __restrict);
void F_935e50(CPU* __restrict);
void F_936210(CPU* __restrict);
void F_936270(CPU* __restrict);
void F_936280(CPU* __restrict);
void F_936440(CPU* __restrict);
void F_9364c0(CPU* __restrict);
void F_9364e0(CPU* __restrict);
void F_936510(CPU* __restrict);
void F_936520(CPU* __restrict);
void F_936530(CPU* __restrict);
void F_936540(CPU* __restrict);
void F_936550(CPU* __restrict);
void F_9365c0(CPU* __restrict);
void F_9365d0(CPU* __restrict);
void F_9365e0(CPU* __restrict);
void F_9365f0(CPU* __restrict);
void F_936600(CPU* __restrict);
void F_936660(CPU* __restrict);
void F_9366e0(CPU* __restrict);
void F_936750(CPU* __restrict);
void F_936b00(CPU* __restrict);
void F_936d40(CPU* __restrict);
void F_936fb0(CPU* __restrict);
void F_937120(CPU* __restrict);
void F_937400(CPU* __restrict);
void F_9377a0(CPU* __restrict);
void F_937d40(CPU* __restrict);
void F_959e60(CPU* __restrict);
void F_961ff0(CPU* __restrict);
void F_962310(CPU* __restrict);
void F_962550(CPU* __restrict);
void F_962600(CPU* __restrict);
void F_9629e0(CPU* __restrict);
void F_9636d0(CPU* __restrict);
void F_974160(CPU* __restrict);
void F_a2ea10(CPU* __restrict);
void F_a2edd0(CPU* __restrict);
void F_a2f040(CPU* __restrict);
void F_a36e40(CPU* __restrict);
void F_aa91a0(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b3a330(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_9305c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_9305c0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93072b; }
    goto L_9305c9;
L_9305c9:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(4)+0x440ull), R(7));
    R(1) = LD64((R(1)+0xa8ull));
    R(7) = 0x1e34eb0ull;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93064f; }
    goto L_9305ef;
L_9305ef:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_93064f; }
    goto L_9305f5;
L_9305f5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930636; }
    goto L_9305fa;
L_9305fa:
    STS64((R(4)+0x28ull), R(7));
    R(9) = 0x1e34f10ull;
    R(8) = 0x1e34f60ull;
    STS32((R(4)+0x20ull), 0x7d0ull);
    R(2) = (uint32_t)(0x200ull);
    R(1) = (R(4)+0x230ull);
    R(4) -= 8; STS64(R(4), 0x930627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_936210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(4)+0x230ull);
    R(4) -= 8; STS64(R(4), 0x930634ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd3c4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_93064f;
L_930636:
    R(0) = LD64(0x21bc028ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x93064full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_9284c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_93064f;
L_93064f:
    R(1) = LD64((R(3)+0xb8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9306b5; }
    goto L_93065b;
L_93065b:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_9306b5; }
    goto L_930661;
L_930661:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93069c; }
    goto L_930666;
L_930666:
    STS64((R(4)+0x28ull), R(7));
    R(9) = 0x1e34f10ull;
    R(8) = 0x1e34f60ull;
    STS32((R(4)+0x20ull), 0x7d0ull);
    R(2) = (uint32_t)(0x200ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x930690ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_936210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x93069aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd3c4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9306b5;
L_93069c:
    R(0) = LD64(0x21bc028ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x9306b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_9284c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9306b5;
L_9306b5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9306ff; }
    goto L_9306ba;
L_9306ba:
    STS64((R(4)+0x28ull), R(7));
    R(9) = 0x1e34f10ull;
    R(8) = 0x1e34f60ull;
    STS32((R(4)+0x20ull), 0x7d0ull);
    R(2) = (uint32_t)(0x200ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9306e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_936210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9306eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd3c4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LDS64((R(4)+0x440ull));
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_9306ff:
    R(0) = LD64(0x21bc028ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x93071bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_9284c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LDS64((R(4)+0x440ull));
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_93072b;
L_93072b:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_930730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_930730:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9308aa; }
    goto L_930739;
L_930739:
    R(0) = R(4);
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(14) = R(1);
    ST32((R(1)), 0x0ull);
    { uint64_t a_ = R(1), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    R(4) -= 8; STS64(R(4), 0x930766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x158ull);
    R(4) -= 8; STS64(R(4), 0x930772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x140ull);
    R(4) -= 8; STS64(R(4), 0x93077eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x128ull);
    R(4) -= 8; STS64(R(4), 0x93078aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(14)+0x110ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x930799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_9307b0;
L_9307b0:
    R(1) = LD64((R(3)+0xffffffffffffffd8ull));
    R(3) = (R(3)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9307c5; }
    goto L_9307c0;
L_9307c0:
    R(4) -= 8; STS64(R(4), 0x9307c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9305c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9307c5;
L_9307c5:
    R(1) = (R(3)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x9307ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x9307d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_9307b0; }
    goto L_9307d3;
L_9307d3:
    R(6) = LDS64((R(4)+0x248ull));
    R(3) = (R(14)+0xe0ull);
    goto L_9307f0;
L_9307f0:
    R(1) = LD64((R(3)+0xffffffffffffffd8ull));
    R(3) = (R(3)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930805; }
    goto L_930800;
L_930800:
    R(4) -= 8; STS64(R(4), 0x930805ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9305c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_930805;
L_930805:
    R(1) = (R(3)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x93080eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x930811ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_9307f0; }
    goto L_930813;
L_930813:
    R(1) = LD64((R(14)+0x68ull));
    R(7) = LDS64((R(4)+0x250ull));
    R(3) = LDS64((R(4)+0x240ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930831; }
    goto L_93082c;
L_93082c:
    R(4) -= 8; STS64(R(4), 0x930831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9305c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_930831;
L_930831:
    R(1) = (R(14)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x93083aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_92ea00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930885; }
    goto L_930840;
L_930840:
    R(0) = 0x1e34eb0ull;
    R(2) = (uint32_t)(0x200ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = 0x1e34f10ull;
    R(8) = 0x1e34f60ull;
    STS32((R(4)+0x20ull), 0x7d0ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x930871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_936210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x93087bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1cd3c4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_930885:
    R(0) = LD64(0x21bc028ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9308a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9284c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    goto L_9308aa;
L_9308aa:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_9308b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9308b0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff4d8ull);
    { uint64_t a_ = R(4), b_ = 0xbe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0xb80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(13) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(15) = (uint32_t)(0x6ull);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LD64((R(5)+0xb68ull));
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6e2c0ull, 16);
    STS32((R(4)+0x30ull), 0x36ull);
    R(1) = (R(0)+0xffffffffffffffffull);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLDS(0x1f6e2e0ull, 16);
    R(14) = (R(0)+0x2ull);
    if (CC_E(&F)) {
    R(14) = R(0);
    }
    STS64((R(4)+0x68ull), R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x48ull), 0xffffffffull);
    R(0) = (R(5)+0xb78ull);
    ST64((R(5)+0x40ull), R(1));
    ST64((R(5)+0x38ull), R(0));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(14)+0xfffffffffffffffeull);
    { uint64_t a_ = R(0), b_ = 0x43ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x58ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x50ull), R(1));
    ST64((R(5)+0xa0ull), R(0));
    R(9) = (uint32_t)((R(1)+0x1ull));
    ST64((R(5)+0x80ull), R(1));
    R(8) = (uint32_t)((R(1)+0x10ull));
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(14)*4);
    ST64((R(5)+0x90ull), R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xa8ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x98ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xc8ull), R(0));
    ST64((R(5)+0xd0ull), R(1));
    ST32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(14)*4);
    ST64((R(5)+0xe0ull), R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xf8ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0xe8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xf0ull), R(0));
    ST64((R(5)+0x120ull), R(1));
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(14)*8);
    ST64((R(5)+0x78ull), 0x40ull);
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x88ull), 0x8ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xd8ull), 0x18ull);
    ST64((R(5)+0x118ull), R(0));
    XST((R(5)+0x100ull), x0_, 16);
    ST64((R(5)+0x30ull), 0x10ull);
    R(2) = (R(0)+R(2)*8);
    ST64((R(5)+0x28ull), R(15));
    R(0) = 0x1dab61aull;
    ST64((R(5)+0x20ull), R(2));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x930a66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = R(0);
    R(3) = (R(5)+0x38ull);
    goto L_930a70;
L_930a70:
    R(6) = LD64((R(3)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_930a85; }
    goto L_930a80;
L_930a80:
    R(7) = LD64((R(3)));
    goto L_930a94;
L_930a85:
    R(1) = (R(2)+R(2)*4);
    R(7) = LD64((R(5)+R(1)*8+0x50ull));
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_930a94;
L_930a94:
    R(8) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930aa9; }
    goto L_930a9d;
L_930a9d:
    R(2) = LD64((R(3)+0x8ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x930aa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_930aa9;
L_930aa9:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(7)), R(6));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x930ab4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_930a70; }
    goto L_930ab6;
L_930ab6:
    R(1) = (uint32_t)(LD32((R(13)+0x11cull)));
    R(0) = LD64((R(5)+0xb78ull));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(13)+0x120ull)));
    R(0) = LD64((R(5)+0xb78ull));
    ST32((R(0)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(5)+0xb78ull));
    ST64((R(0)+0x30ull), R(14));
    R(1) = (uint32_t)(LD32((R(13)+0x124ull)));
    R(0) = LD64((R(5)+0xb78ull));
    ST32((R(0)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(5)+0xb78ull));
    R(1) = (uint32_t)(LD8((R(5)+0xb80ull)));
    ST8((R(0)+0x3cull), (uint64_t)(uint8_t)R(1));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x930b0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_92c870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0xb58ull));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(8) = LD64((R(5)+0xb48ull));
    R(1) = LD64((R(5)+0xb78ull));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x930b31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_92cb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x5_ = XLDS(0x1f6fb10ull, 16);
    R(1) = (uint32_t)(LD32((R(13)+0x128ull)));
    x2_ = x5_;
    x6_ = XLDS(0x1f6fb00ull, 16);
    x_RCPPS(&x3_, x4_);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x1_ = x6_;
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_930ba4; }
    goto L_930b9a;
L_930b9a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0xb68ull), (uint64_t)(uint8_t)R(0));
    goto L_930be1;
L_930ba4:
    R(1) = (R(14)+0xffffffffffffffffull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0xb68ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_930bbf; }
    goto L_930bb8;
L_930bb8:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_930bd6;
L_930bbf:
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
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDSS(&x0_, x0_);
    goto L_930bd6;
L_930bd6:
    x4_ = x0_;
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 16);
    goto L_930be1;
L_930be1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_930bec; }
    goto L_930be5;
L_930be5:
    x4_ = XLDS(0x1f6f970ull, 16);
    goto L_930bec;
L_930bec:
    R(1) = LD64((R(5)+0xb60ull));
    R(15) = (R(5)+0xb70ull);
    R(10) = (uint32_t)(LD8((R(5)+0xb80ull)));
    R(8) = (R(14)+0xffffffffffffffffull);
    x14_ = XLD((R(13)+0x12cull), 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    x11_ = XLDS(0x1f6db88ull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) {
    R(15) = R(1);
    }
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x14_, x4_);
    ST32((R(5)+0xb70ull), 0x3f800000ull);
    ST32((R(5)+0xb40ull), 0x0ull);
    STS64((R(4)+0x78ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_930c4c; }
    goto L_930c49;
L_930c49:
    R(8) = R(14);
    goto L_930c4c;
L_930c4c:
    STS64((R(4)+0x60ull), R(8));
    XSTS((R(4)+0xb70ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930cca; }
    goto L_930c5e;
L_930c5e:
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_XORPS(&x0_, x0_);
    if (CC_S(&F)) { goto L_930c6e; }
    goto L_930c67;
L_930c67:
    x0_.f[0] = (float)((int64_t)(int64_t)R(14));
    goto L_930c8b;
L_930c6e:
    R(0) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xb68ull)));
    x_ADDSS(&x0_, x0_);
    goto L_930c8b;
L_930c8b:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x12_ = x0_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x12_, x5_);
    x_ORPS(&x12_, x0_);
    goto L_930cce;
L_930cca:
    x_XORPS(&x12_, x12_);
    goto L_930cce;
L_930cce:
    x_XORPS(&x15_, x15_);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_931213; }
    goto L_930cde;
L_930cde:
    x0_ = XLD((R(5)+0xb88ull), 4);
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    x3_ = XLDS(0x1f6f970ull, 16);
    R(7) = R(2);
    x6_ = XLDS(0x1f70480ull, 16);
    { uint64_t ci_ = CF(&F), a_ = R(1), b_ = R(1), r_ = (a_ - b_ - ci_) & ~0ull;
    F.fcin = ci_; FL(F_SBB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(12) = LD64((R(5)+0xb50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0xba0ull), x9_, 16);
    x9_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0xb90ull), x10_, 16);
    x10_ = XLDS(0x1f6da9cull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0xb60ull), x13_, 16);
    STS64((R(4)+0x70ull), R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(4)+0xbb0ull), x8_, 16);
    goto L_930d50;
L_930d50:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930d93; }
    goto L_930d54;
L_930d54:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_930d6e; }
    goto L_930d5c;
L_930d5c:
    x0_.f[0] = (float)((int64_t)(int64_t)R(3));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    goto L_930db2;
L_930d6e:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_ADDSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    goto L_930db2;
L_930d93:
    R(0) = LD64((R(5)+0xb78ull));
    R(1) = LD64((R(0)+0x8ull));
    x0_ = XLD((R(1)+R(3)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x12_, x0_);
    x1_ = x12_;
    x_MULPS(&x1_, x7_);
    goto L_930db2;
L_930db2:
    { uint64_t a_ = LD32((R(13)+0x128ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x1_);
    x13_ = x3_;
    x_MINPS(&x13_, x0_);
    if (CC_NE(&F)) { goto L_930ea2; }
    goto L_930dce;
L_930dce:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_930e8f; }
    goto L_930dda;
L_930dda:
    x3_ = XLDS(0x1f70450ull, 16);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x1_);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_930e35; }
    goto L_930df3;
L_930df3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x930df8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, LDS64((R(4)+0x68ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(8) = LD64((R(5)+0xb58ull));
    R(0) = R(9);
    R(1) = (R(2)+R(2)*2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x930e0dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, LDS64((R(4)+0x68ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(1)*4), 8);
    x2_.q[1] = x0_.q[0];
    R(0) = (R(2)+R(2)*2);
    x4_ = XLD((R(8)+R(0)*4), 8);
    x0_ = XLD((R(8)+R(0)*4+0x8ull), 4);
    goto L_930e5d;
L_930e35:
    R(1) = LD64((R(5)+0xb58ull));
    R(0) = (R(8)+R(8)*2);
    x0_ = XLD((R(1)+R(0)*4+0x8ull), 4);
    x2_ = XLD((R(1)+R(0)*4), 8);
    R(0) = (R(9)+R(9)*2);
    x4_ = XLD((R(1)+R(0)*4), 8);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+R(0)*4+0x8ull), 4);
    goto L_930e5d;
L_930e5d:
    x4_.q[1] = x0_.q[0];
    x_SUBPS(&x4_, x2_);
    x_PSHUFD(&x2_, x1_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x4_, x4_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x2_);
    x_PSHUFD(&x1_, x3_, 57);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_ADDPS(&x15_, x0_);
    goto L_930e8f;
L_930e8f:
    x0_ = XLD((R(5)+0xb98ull), 4);
    x1_ = x15_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    goto L_930ea2;
L_930ea2:
    R(0) = (uint32_t)(LD8((R(13)+0x11aull)));
    R(8) = (R(4)+0x50ull);
    x_MULPS(&x1_, x14_);
    x0_ = x13_;
    R(2) = (R(5)+0xffffffffffffff80ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (R(13)+0x78ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_930ed7; }
    goto L_930ed0;
L_930ed0:
    R(4) -= 8; STS64(R(4), 0x930ed5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2ea10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_930ee7;
L_930ed7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_930ee2; }
    goto L_930edb;
L_930edb:
    R(4) -= 8; STS64(R(4), 0x930ee0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2edd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_930ee7;
L_930ee2:
    R(4) -= 8; STS64(R(4), 0x930ee7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2f040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_930ee7;
L_930ee7:
    { uint64_t a_ = LD8((R(5)+0xb90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x5_ = x11_;
    x4_ = x11_;
    x3_ = x11_;
    x2_ = x11_;
    x_MINSS(&x5_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x1_ = x5_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x1_, x9_);
    x_MINSS(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x5_, x10_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x1_, x10_);
    x_MINSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x4_;
    x_MINSS(&x2_, x0_);
    x_MULSS(&x4_, x9_);
    ST8((R(5)+0xb60ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x4_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MULSS(&x3_, x9_);
    ST8((R(5)+0xb61ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x10_);
    x_ADDSS(&x1_, x10_);
    R(2) = CVTT64((double)(x3_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    ST8((R(5)+0xb62ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x10_);
    x_ADDSS(&x1_, x10_);
    R(14) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xb63ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x5_).f[0]);
    if (CC_E(&F)) { goto L_9310c9; }
    goto L_930fd0;
L_930fd0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x_DIVSS(&x0_, x9_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x7_, x9_);
    x_DIVSS(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x931002ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x93100eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x931019ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f70480ull, 16);
    x_XORPS(&x1_, x1_);
    x_MAXSS(&x1_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    x3_ = x0_;
    x2_ = x11_;
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_MINSS(&x2_, x1_);
    x1_ = x11_;
    x_CVTDQ2PS(&x4_, x4_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x2_, x9_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_ADDSS(&x2_, x10_);
    x_MULSS(&x1_, x9_);
    x_DIVSS(&x4_, x9_);
    R(0) = CVTT64((double)(x2_).f[0]);
    x_ADDSS(&x1_, x10_);
    x2_ = x11_;
    ST8((R(5)+0xb60ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xb61ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x9_);
    x_MINSS(&x2_, x0_);
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x2_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x_ADDSS(&x2_, x10_);
    ST8((R(5)+0xb62ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x2_).f[0]);
    ST8((R(5)+0xb63ull), (uint64_t)(uint8_t)R(0));
    goto L_9310c9;
L_9310c9:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(13)+0x10ull);
    x1_ = x13_;
    R(4) -= 8; STS64(R(4), 0x9310d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(13)+0x8ull), 4));
    R(9) = (R(5)+0xb40ull);
    R(0) = LD64((R(5)+0xb78ull));
    R(8) = (R(5)+0xb38ull);
    x2_ = x6_;
    R(2) = (R(5)+0xb30ull);
    x_MULSS(&x0_, XLD((R(15)), 4));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(15), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xb60ull)));
    x3_ = x0_;
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD((R(7)+R(1)), 16));
    XSTS((R(4)+0x50ull), x3_, 16);
    x_MULPS(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x3_, XLD((R(7)+R(1)), 16));
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(7)+R(1)), x2_, 16);
    R(1) = R(3);
    { uint64_t a_ = LD8((R(13)+0x138ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(13)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    if (CC_E(&F)) { goto L_93118c; }
    goto L_931154;
L_931154:
    R(0) = (R(5));
    XST((R(5)), x0_, 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0xb78ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x93118aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9311c2;
L_93118c:
    R(0) = (R(5)+0x10ull);
    XST((R(5)+0x10ull), x0_, 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0xb78ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x9311c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_932220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9311c2;
L_9311c2:
    x3_ = XLDS(0x1f6f970ull, 16);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(2) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = (uint32_t)(LD8((R(5)+0xb80ull)));
    R(0) = (uint32_t)(LD8((R(5)+0xb68ull)));
    { uint64_t a_ = R(3), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9311e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_930d50; }
    goto L_9311ef;
L_9311ef:
    x13_ = XLDS((R(4)+0xb60ull), 16);
    x10_ = XLDS((R(4)+0xb90ull), 16);
    x9_ = XLDS((R(4)+0xba0ull), 16);
    x8_ = XLDS((R(4)+0xbb0ull), 16);
    goto L_931213;
L_931213:
    R(2) = LD64((R(5)+0xb78ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x93122cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0xb70ull), 16);
    R(11) = (R(4)+0xbe8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_931270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_931270:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff4d8ull);
    { uint64_t a_ = R(4), b_ = 0xbe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0xb80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(13) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(15) = (uint32_t)(0x6ull);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LD64((R(5)+0xb68ull));
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6e2c0ull, 16);
    STS32((R(4)+0x30ull), 0x36ull);
    R(1) = (R(0)+0xffffffffffffffffull);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLDS(0x1f6e2e0ull, 16);
    R(14) = (R(0)+0x2ull);
    if (CC_E(&F)) {
    R(14) = R(0);
    }
    STS64((R(4)+0x68ull), R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x48ull), 0xffffffffull);
    R(0) = (R(5)+0xb78ull);
    ST64((R(5)+0x40ull), R(1));
    ST64((R(5)+0x38ull), R(0));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(14)+0xfffffffffffffffeull);
    { uint64_t a_ = R(0), b_ = 0x43ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x58ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x50ull), R(1));
    ST64((R(5)+0xa0ull), R(0));
    R(9) = (uint32_t)((R(1)+0x1ull));
    ST64((R(5)+0x80ull), R(1));
    R(8) = (uint32_t)((R(1)+0x10ull));
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(14)*4);
    ST64((R(5)+0x90ull), R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xa8ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x98ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xc8ull), R(0));
    ST64((R(5)+0xd0ull), R(1));
    ST32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(14)*4);
    ST64((R(5)+0xe0ull), R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xf8ull), R(1));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0xe8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xf0ull), R(0));
    ST64((R(5)+0x120ull), R(1));
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(14)*8);
    ST64((R(5)+0x78ull), 0x40ull);
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x88ull), 0x8ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xd8ull), 0x18ull);
    ST64((R(5)+0x118ull), R(0));
    XST((R(5)+0x100ull), x0_, 16);
    ST64((R(5)+0x30ull), 0x10ull);
    R(2) = (R(0)+R(2)*8);
    ST64((R(5)+0x28ull), R(15));
    R(0) = 0x1dab61aull;
    ST64((R(5)+0x20ull), R(2));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x931426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = R(0);
    R(3) = (R(5)+0x38ull);
    goto L_931430;
L_931430:
    R(6) = LD64((R(3)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_931445; }
    goto L_931440;
L_931440:
    R(7) = LD64((R(3)));
    goto L_931454;
L_931445:
    R(1) = (R(2)+R(2)*4);
    R(7) = LD64((R(5)+R(1)*8+0x50ull));
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_931454;
L_931454:
    R(8) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_931469; }
    goto L_93145d;
L_93145d:
    R(2) = LD64((R(3)+0x8ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x931469ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_931469;
L_931469:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(7)), R(6));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x931474ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_931430; }
    goto L_931476;
L_931476:
    R(1) = (uint32_t)(LD32((R(13)+0x11cull)));
    R(0) = LD64((R(5)+0xb78ull));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(13)+0x120ull)));
    R(0) = LD64((R(5)+0xb78ull));
    ST32((R(0)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(5)+0xb78ull));
    ST64((R(0)+0x30ull), R(14));
    R(1) = (uint32_t)(LD32((R(13)+0x124ull)));
    R(0) = LD64((R(5)+0xb78ull));
    ST32((R(0)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(5)+0xb78ull));
    R(1) = (uint32_t)(LD8((R(5)+0xb80ull)));
    ST8((R(0)+0x3cull), (uint64_t)(uint8_t)R(1));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x9314cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_92c870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0xb58ull));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(8) = LD64((R(5)+0xb48ull));
    R(1) = LD64((R(5)+0xb78ull));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9314f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_92cb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x5_ = XLDS(0x1f6fb10ull, 16);
    R(1) = (uint32_t)(LD32((R(13)+0x128ull)));
    x2_ = x5_;
    x6_ = XLDS(0x1f6fb00ull, 16);
    x_RCPPS(&x3_, x4_);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x1_ = x6_;
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_931564; }
    goto L_93155a;
L_93155a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0xb68ull), (uint64_t)(uint8_t)R(0));
    goto L_9315a1;
L_931564:
    R(1) = (R(14)+0xffffffffffffffffull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0xb68ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_93157f; }
    goto L_931578;
L_931578:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_931596;
L_93157f:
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
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDSS(&x0_, x0_);
    goto L_931596;
L_931596:
    x4_ = x0_;
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 16);
    goto L_9315a1;
L_9315a1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9315ac; }
    goto L_9315a5;
L_9315a5:
    x4_ = XLDS(0x1f6f970ull, 16);
    goto L_9315ac;
L_9315ac:
    R(1) = LD64((R(5)+0xb60ull));
    R(15) = (R(5)+0xb70ull);
    R(10) = (uint32_t)(LD8((R(5)+0xb80ull)));
    R(8) = (R(14)+0xffffffffffffffffull);
    x14_ = XLD((R(13)+0x12cull), 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    x11_ = XLDS(0x1f6db88ull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) {
    R(15) = R(1);
    }
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x14_, x4_);
    ST32((R(5)+0xb70ull), 0x3f800000ull);
    ST32((R(5)+0xb40ull), 0x0ull);
    STS64((R(4)+0x78ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_93160c; }
    goto L_931609;
L_931609:
    R(8) = R(14);
    goto L_93160c;
L_93160c:
    STS64((R(4)+0x60ull), R(8));
    XSTS((R(4)+0xb70ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93168a; }
    goto L_93161e;
L_93161e:
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_XORPS(&x0_, x0_);
    if (CC_S(&F)) { goto L_93162e; }
    goto L_931627;
L_931627:
    x0_.f[0] = (float)((int64_t)(int64_t)R(14));
    goto L_93164b;
L_93162e:
    R(0) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xb68ull)));
    x_ADDSS(&x0_, x0_);
    goto L_93164b;
L_93164b:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x12_ = x0_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x12_, x5_);
    x_ORPS(&x12_, x0_);
    goto L_93168e;
L_93168a:
    x_XORPS(&x12_, x12_);
    goto L_93168e;
L_93168e:
    x_XORPS(&x15_, x15_);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_931bd3; }
    goto L_93169e;
L_93169e:
    x0_ = XLD((R(5)+0xb88ull), 4);
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    x3_ = XLDS(0x1f6f970ull, 16);
    R(7) = R(2);
    x6_ = XLDS(0x1f70480ull, 16);
    { uint64_t ci_ = CF(&F), a_ = R(1), b_ = R(1), r_ = (a_ - b_ - ci_) & ~0ull;
    F.fcin = ci_; FL(F_SBB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(12) = LD64((R(5)+0xb50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0xba0ull), x9_, 16);
    x9_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0xb90ull), x10_, 16);
    x10_ = XLDS(0x1f6da9cull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0xb60ull), x13_, 16);
    STS64((R(4)+0x70ull), R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(4)+0xbb0ull), x8_, 16);
    goto L_931710;
L_931710:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_931753; }
    goto L_931714;
L_931714:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_93172e; }
    goto L_93171c;
L_93171c:
    x0_.f[0] = (float)((int64_t)(int64_t)R(3));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    goto L_931772;
L_93172e:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_ADDSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    goto L_931772;
L_931753:
    R(0) = LD64((R(5)+0xb78ull));
    R(1) = LD64((R(0)+0x8ull));
    x0_ = XLD((R(1)+R(3)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x12_, x0_);
    x1_ = x12_;
    x_MULPS(&x1_, x7_);
    goto L_931772;
L_931772:
    { uint64_t a_ = LD32((R(13)+0x128ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x1_);
    x13_ = x3_;
    x_MINPS(&x13_, x0_);
    if (CC_NE(&F)) { goto L_931862; }
    goto L_93178e;
L_93178e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_93184f; }
    goto L_93179a;
L_93179a:
    x3_ = XLDS(0x1f70450ull, 16);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x1_);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9317f5; }
    goto L_9317b3;
L_9317b3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x9317b8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, LDS64((R(4)+0x68ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(8) = LD64((R(5)+0xb58ull));
    R(0) = R(9);
    R(1) = (R(2)+R(2)*2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x9317cdull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, LDS64((R(4)+0x68ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(1)*4), 8);
    x2_.q[1] = x0_.q[0];
    R(0) = (R(2)+R(2)*2);
    x4_ = XLD((R(8)+R(0)*4), 8);
    x0_ = XLD((R(8)+R(0)*4+0x8ull), 4);
    goto L_93181d;
L_9317f5:
    R(1) = LD64((R(5)+0xb58ull));
    R(0) = (R(8)+R(8)*2);
    x0_ = XLD((R(1)+R(0)*4+0x8ull), 4);
    x2_ = XLD((R(1)+R(0)*4), 8);
    R(0) = (R(9)+R(9)*2);
    x4_ = XLD((R(1)+R(0)*4), 8);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+R(0)*4+0x8ull), 4);
    goto L_93181d;
L_93181d:
    x4_.q[1] = x0_.q[0];
    x_SUBPS(&x4_, x2_);
    x_PSHUFD(&x2_, x1_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x4_, x4_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x2_);
    x_PSHUFD(&x1_, x3_, 57);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_ADDPS(&x15_, x0_);
    goto L_93184f;
L_93184f:
    x0_ = XLD((R(5)+0xb98ull), 4);
    x1_ = x15_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    goto L_931862;
L_931862:
    R(0) = (uint32_t)(LD8((R(13)+0x11aull)));
    R(8) = (R(4)+0x50ull);
    x_MULPS(&x1_, x14_);
    x0_ = x13_;
    R(2) = (R(5)+0xffffffffffffff80ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (R(13)+0x78ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_931897; }
    goto L_931890;
L_931890:
    R(4) -= 8; STS64(R(4), 0x931895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2ea10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9318a7;
L_931897:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9318a2; }
    goto L_93189b;
L_93189b:
    R(4) -= 8; STS64(R(4), 0x9318a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2edd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9318a7;
L_9318a2:
    R(4) -= 8; STS64(R(4), 0x9318a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2f040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9318a7;
L_9318a7:
    { uint64_t a_ = LD8((R(5)+0xb90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x5_ = x11_;
    x4_ = x11_;
    x3_ = x11_;
    x2_ = x11_;
    x_MINSS(&x5_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x1_ = x5_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x1_, x9_);
    x_MINSS(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x5_, x10_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x1_, x10_);
    x_MINSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x4_;
    x_MINSS(&x2_, x0_);
    x_MULSS(&x4_, x9_);
    ST8((R(5)+0xb60ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x1_, x10_);
    R(1) = CVTT64((double)(x4_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MULSS(&x3_, x9_);
    ST8((R(5)+0xb61ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x10_);
    x_ADDSS(&x1_, x10_);
    R(2) = CVTT64((double)(x3_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    ST8((R(5)+0xb62ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x10_);
    x_ADDSS(&x1_, x10_);
    R(14) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xb63ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x5_).f[0]);
    if (CC_E(&F)) { goto L_931a89; }
    goto L_931990;
L_931990:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x_DIVSS(&x0_, x9_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x7_, x9_);
    x_DIVSS(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x9319c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x9319ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9319d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f70480ull, 16);
    x_XORPS(&x1_, x1_);
    x_MAXSS(&x1_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    x3_ = x0_;
    x2_ = x11_;
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_MINSS(&x2_, x1_);
    x1_ = x11_;
    x_CVTDQ2PS(&x4_, x4_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x2_, x9_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_ADDSS(&x2_, x10_);
    x_MULSS(&x1_, x9_);
    x_DIVSS(&x4_, x9_);
    R(0) = CVTT64((double)(x2_).f[0]);
    x_ADDSS(&x1_, x10_);
    x2_ = x11_;
    ST8((R(5)+0xb60ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xb61ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x9_);
    x_MINSS(&x2_, x0_);
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x2_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x_ADDSS(&x2_, x10_);
    ST8((R(5)+0xb62ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x2_).f[0]);
    ST8((R(5)+0xb63ull), (uint64_t)(uint8_t)R(0));
    goto L_931a89;
L_931a89:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(13)+0x10ull);
    x1_ = x13_;
    R(4) -= 8; STS64(R(4), 0x931a99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(13)+0x8ull), 4));
    R(9) = (R(5)+0xb40ull);
    R(0) = LD64((R(5)+0xb78ull));
    R(8) = (R(5)+0xb38ull);
    x2_ = x6_;
    R(2) = (R(5)+0xb30ull);
    x_MULSS(&x0_, XLD((R(15)), 4));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(15), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xb60ull)));
    x3_ = x0_;
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD((R(7)+R(1)), 16));
    XSTS((R(4)+0x50ull), x3_, 16);
    x_MULPS(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x3_, XLD((R(7)+R(1)), 16));
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(7)+R(1)), x2_, 16);
    R(1) = R(3);
    { uint64_t a_ = LD8((R(13)+0x138ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(13)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    if (CC_E(&F)) { goto L_931b4c; }
    goto L_931b14;
L_931b14:
    R(0) = (R(5));
    XST((R(5)), x0_, 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0xb78ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x931b4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_932620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_931b82;
L_931b4c:
    R(0) = (R(5)+0x10ull);
    XST((R(5)+0x10ull), x0_, 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0xb78ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x931b82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_932a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_931b82;
L_931b82:
    x3_ = XLDS(0x1f6f970ull, 16);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(2) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = (uint32_t)(LD8((R(5)+0xb80ull)));
    R(0) = (uint32_t)(LD8((R(5)+0xb68ull)));
    { uint64_t a_ = R(3), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x931ba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_931710; }
    goto L_931baf;
L_931baf:
    x13_ = XLDS((R(4)+0xb60ull), 16);
    x10_ = XLDS((R(4)+0xb90ull), 16);
    x9_ = XLDS((R(4)+0xba0ull), 16);
    x8_ = XLDS((R(4)+0xbb0ull), 16);
    goto L_931bd3;
L_931bd3:
    R(2) = LD64((R(5)+0xb78ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x931becull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0xb70ull), 16);
    R(11) = (R(4)+0xbe8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_931c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_931c30:
    x3_ = XLD((R(2)+0x20ull), 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    R(10) = LD64((R(1)));
    x0_ = XLDS(0x1f6db88ull, 4);
    x4_ = XLDS(0x1f70450ull, 16);
    x_ANDNPS(&x4_, XLD((R(8)), 16));
    x_PSHUFD(&x2_, x0_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_ORPS(&x4_, x2_);
    x_PSHUFD(&x2_, x4_, 255);
    x_MULPS(&x1_, x2_);
    x2_ = XLD((R(2)+0x10ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x4_, 0);
    x_MULPS(&x1_, XLD((R(2)), 16));
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(10)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x8ull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x28ull));
    x0_ = XLD((R(0)), 16);
    { uint64_t a_ = LD64((R(1))), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    XST((R(10)+0x10ull), x0_, 4);
    XST((R(10)+0x14ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_931cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_931cd0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0x10ull), 16);
    R(10) = LD64((R(1)));
    R(0) = LDS64((R(4)+0x90ull));
    x4_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x0_, XLD((R(0)), 16));
    x_PSHUFD(&x2_, XLD((R(0)), 16), 85);
    x6_ = XLD((R(2)), 16);
    x_PSHUFD(&x3_, x0_, 0);
    x1_ = x6_;
    XSTS((R(4)+0x30ull), x7_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS(0x1f70450ull, 16);
    XSTS((R(4)+0x10ull), x9_, 16);
    x7_ = x8_;
    x_MULPS(&x1_, x2_);
    x2_ = XLD((R(2)+0x30ull), 16);
    XSTS((R(4)), x10_, 16);
    x10_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x3_, x4_, 0);
    x0_ = x8_;
    x_PSHUFD(&x9_, x4_, 0);
    x_ANDNPS(&x0_, XLD((R(8)), 16));
    x_ANDPS(&x3_, x8_);
    x_ORPS(&x3_, x0_);
    x_ANDPS(&x9_, x8_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_ANDNPS(&x7_, x1_);
    x_PSHUFD(&x0_, x3_, 255);
    x_MULPS(&x2_, x0_);
    x_ORPS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x10_;
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x5_);
    x_ADDPS(&x6_, x2_);
    XST((R(10)), x6_, 4);
    x_PSHUFD(&x0_, x6_, 85);
    XST((R(10)+0x4ull), x0_, 4);
    x_PSHUFD(&x0_, x10_, 85);
    x6_.q[0] = x6_.q[1];
    XST((R(10)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(10)+0xcull), x10_, 4);
    XST((R(10)+0x10ull), x0_, 4);
    x10_.q[0] = x10_.q[1];
    XST((R(10)+0x14ull), x10_, 4);
    x10_ = XLDS((R(4)), 16);
    XST((R(10)+0x18ull), x9_, 16);
    R(0) = (uint32_t)(LD32((R(9))));
    x9_ = XLDS((R(4)+0x10ull), 16);
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x88ull));
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x80ull));
    x0_ = XLD((R(0)), 16);
    { uint64_t a_ = LD64((R(1))), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    XST((R(10)+0x2cull), x0_, 4);
    XST((R(10)+0x30ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_931e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_931e20:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x67ull));
    R(12) = R(9);
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(6) = R(8);
    R(14) = LDS64((R(5)+0x5full));
    R(13) = R(2);
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = x2_;
    x_MULPS(&x7_, XLD((R(0)), 16));
    R(15) = R(1);
    XSTS((R(5)+0xffffffffffffffa7ull), x7_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_931ec0; }
    goto L_931e6c;
L_931e6c:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_931ec0; }
    goto L_931e78;
L_931e78:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    if (CC_LE(&F)) { goto L_931ec2; }
    goto L_931e81;
L_931e81:
    R(0) = (R(5)+0x7full);
    R(2) = R(13);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x77ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x6full));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x57ull));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x931ebbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_932ef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9321f4;
L_931ec0:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_931ec2;
L_931ec2:
    R(1) = LD64((R(14)+0x30ull));
    R(0) = (R(15)+0x1ull);
    R(8) = LDS64((R(5)+0x77ull));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x128ull), R(7));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x1_ = XLD((R(8)), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x18ull));
    x0_ = XLD((R(0)+R(1)*8), 8);
    R(1) = R(15);
    R(0) = LD64((R(14)));
    x3_ = x0_;
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, XLDS(0x1f70160ull, 16));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8), 16);
    XSTS((R(5)+0xffffffffffffff97ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932041; }
    goto L_931f32;
L_931f32:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_932041; }
    goto L_931f3d;
L_931f3d:
    R(0) = LD64((R(14)+0x20ull));
    R(9) = (R(5)+0x7full);
    R(7) = LDS64((R(5)+0x6full));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = LDS64((R(5)+0x57ull));
    x0_ = x1_;
    XSTS((R(4)+0xe0ull), x6_, 16);
    R(1) = R(13);
    x6_ = XLD((R(0)+R(15)*8+0xfffffffffffffff8ull), 8);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULPS(&x6_, x7_);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x0_, x6_);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x931f90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = LDS64((R(5)+0x57ull));
    x_SUBPS(&x1_, x6_);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(7));
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x931fcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9321e4; }
    goto L_931fea;
L_931fea:
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(LD16((R(12))));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_9321e4;
L_932041:
    R(0) = (uint32_t)(LD32((R(14)+0x2cull)));
    R(3) = LDS64((R(5)+0x6full));
    R(7) = LDS64((R(5)+0x57ull));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9320af; }
    goto L_932055;
L_932055:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9320af; }
    goto L_932059;
L_932059:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = R(13);
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(15));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x50ull), R(8));
    R(8) = R(6);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9320a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_933800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    goto L_9320af;
L_9320af:
    x_MULPS(&x7_, x3_);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    x0_ = x1_;
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(3));
    x_SUBPS(&x0_, x7_);
    R(1) = R(13);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9320eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    x_ADDPS(&x1_, x7_);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x7full);
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(3));
    R(1) = R(13);
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x932124ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932180; }
    goto L_93212e;
L_93212e:
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(LD16((R(12))));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_932180;
L_932180:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9321e4; }
    goto L_93218c;
L_93218c:
    { uint64_t a_ = LDS32((R(5)+0x67ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9321e4; }
    goto L_932192;
L_932192:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(9) = R(12);
    STS64((R(4)+0x60ull), R(0));
    R(8) = R(6);
    R(0) = LDS64((R(5)+0x77ull));
    R(2) = R(13);
    STS8((R(4)+0x58ull), 0x1ull);
    R(1) = R(15);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9321e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_933800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9321e4;
L_9321e4:
    R(3) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    goto L_9321f4;
L_9321f4:
    R(6) = LDS64((R(4)+0x130ull));
    x7_ = XLDS((R(4)+0xd0ull), 16);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_932220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_932220:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x67ull));
    R(12) = R(9);
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(6) = R(8);
    R(14) = LDS64((R(5)+0x5full));
    R(13) = R(2);
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = x2_;
    x_MULPS(&x7_, XLD((R(0)), 16));
    R(15) = R(1);
    XSTS((R(5)+0xffffffffffffffa7ull), x7_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9322c0; }
    goto L_93226c;
L_93226c:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9322c0; }
    goto L_932278;
L_932278:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    if (CC_LE(&F)) { goto L_9322c2; }
    goto L_932281;
L_932281:
    R(0) = (R(5)+0x7full);
    R(2) = R(13);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x77ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x6full));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x57ull));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9322bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_933bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9325f4;
L_9322c0:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9322c2;
L_9322c2:
    R(1) = LD64((R(14)+0x30ull));
    R(0) = (R(15)+0x1ull);
    R(8) = LDS64((R(5)+0x77ull));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x128ull), R(7));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x1_ = XLD((R(8)), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x18ull));
    x0_ = XLD((R(0)+R(1)*8), 8);
    R(1) = R(15);
    R(0) = LD64((R(14)));
    x3_ = x0_;
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, XLDS(0x1f70160ull, 16));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8), 16);
    XSTS((R(5)+0xffffffffffffff97ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932441; }
    goto L_932332;
L_932332:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_932441; }
    goto L_93233d;
L_93233d:
    R(0) = LD64((R(14)+0x20ull));
    R(9) = (R(5)+0x7full);
    R(7) = LDS64((R(5)+0x6full));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = LDS64((R(5)+0x57ull));
    x0_ = x1_;
    XSTS((R(4)+0xe0ull), x6_, 16);
    R(1) = R(13);
    x6_ = XLD((R(0)+R(15)*8+0xfffffffffffffff8ull), 8);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULPS(&x6_, x7_);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x0_, x6_);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x932390ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = LDS64((R(5)+0x57ull));
    x_SUBPS(&x1_, x6_);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(7));
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x9323cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9325e4; }
    goto L_9323ea;
L_9323ea:
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(LD16((R(12))));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_9325e4;
L_932441:
    R(0) = (uint32_t)(LD32((R(14)+0x2cull)));
    R(3) = LDS64((R(5)+0x6full));
    R(7) = LDS64((R(5)+0x57ull));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9324af; }
    goto L_932455;
L_932455:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9324af; }
    goto L_932459;
L_932459:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = R(13);
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(15));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x50ull), R(8));
    R(8) = R(6);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9324a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_9344e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    goto L_9324af;
L_9324af:
    x_MULPS(&x7_, x3_);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    x0_ = x1_;
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(3));
    x_SUBPS(&x0_, x7_);
    R(1) = R(13);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9324eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    x_ADDPS(&x1_, x7_);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x7full);
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(3));
    R(1) = R(13);
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x932524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932580; }
    goto L_93252e;
L_93252e:
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(LD16((R(12))));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_932580;
L_932580:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9325e4; }
    goto L_93258c;
L_93258c:
    { uint64_t a_ = LDS32((R(5)+0x67ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9325e4; }
    goto L_932592;
L_932592:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(9) = R(12);
    STS64((R(4)+0x60ull), R(0));
    R(8) = R(6);
    R(0) = LDS64((R(5)+0x77ull));
    R(2) = R(13);
    STS8((R(4)+0x58ull), 0x1ull);
    R(1) = R(15);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9325e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_9344e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9325e4;
L_9325e4:
    R(3) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    goto L_9325f4;
L_9325f4:
    R(6) = LDS64((R(4)+0x130ull));
    x7_ = XLDS((R(4)+0xd0ull), 16);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_932620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_932620:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x67ull));
    R(12) = R(9);
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(6) = R(8);
    R(14) = LDS64((R(5)+0x5full));
    R(13) = R(2);
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = x2_;
    x_MULPS(&x7_, XLD((R(0)), 16));
    R(15) = R(1);
    XSTS((R(5)+0xffffffffffffffa7ull), x7_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9326c0; }
    goto L_93266c;
L_93266c:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9326c0; }
    goto L_932678;
L_932678:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    if (CC_LE(&F)) { goto L_9326c2; }
    goto L_932681;
L_932681:
    R(0) = (R(5)+0x7full);
    R(2) = R(13);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x77ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x6full));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x57ull));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9326bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_9348b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9329e4;
L_9326c0:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9326c2;
L_9326c2:
    R(1) = LD64((R(14)+0x30ull));
    R(0) = (R(15)+0x1ull);
    R(8) = LDS64((R(5)+0x77ull));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x128ull), R(7));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x1_ = XLD((R(8)), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x18ull));
    x0_ = XLD((R(0)+R(1)*8), 8);
    R(1) = R(15);
    R(0) = LD64((R(14)));
    x3_ = x0_;
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, XLDS(0x1f70160ull, 16));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8), 16);
    XSTS((R(5)+0xffffffffffffff97ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932839; }
    goto L_932732;
L_932732:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_932839; }
    goto L_93273d;
L_93273d:
    R(0) = LD64((R(14)+0x20ull));
    R(9) = (R(5)+0x7full);
    R(7) = LDS64((R(5)+0x6full));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = LDS64((R(5)+0x57ull));
    x0_ = x1_;
    XSTS((R(4)+0xe0ull), x6_, 16);
    R(1) = R(13);
    x6_ = XLD((R(0)+R(15)*8+0xfffffffffffffff8ull), 8);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULPS(&x6_, x7_);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x0_, x6_);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x932790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = LDS64((R(5)+0x57ull));
    x_SUBPS(&x1_, x6_);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(7));
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x9327cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)(LD32((R(12))));
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9329d4; }
    goto L_9327ee;
L_9327ee:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = LD64((R(6)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_9329d4;
L_932839:
    R(0) = (uint32_t)(LD32((R(14)+0x2cull)));
    R(3) = LDS64((R(5)+0x6full));
    R(7) = LDS64((R(5)+0x57ull));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9328a7; }
    goto L_93284d;
L_93284d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9328a7; }
    goto L_932851;
L_932851:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = R(13);
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(15));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x50ull), R(8));
    R(8) = R(6);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x93289bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_9351a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    goto L_9328a7;
L_9328a7:
    x_MULPS(&x7_, x3_);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    x0_ = x1_;
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(3));
    x_SUBPS(&x0_, x7_);
    R(1) = R(13);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9328e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    x_ADDPS(&x1_, x7_);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x7full);
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(3));
    R(1) = R(13);
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x93291cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    R(8) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932970; }
    goto L_93292a;
L_93292a:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = LD64((R(6)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_932970;
L_932970:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9329d4; }
    goto L_93297c;
L_93297c:
    { uint64_t a_ = LDS32((R(5)+0x67ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9329d4; }
    goto L_932982;
L_932982:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(9) = R(12);
    STS64((R(4)+0x60ull), R(0));
    R(8) = R(6);
    R(0) = LDS64((R(5)+0x77ull));
    R(2) = R(13);
    STS8((R(4)+0x58ull), 0x1ull);
    R(1) = R(15);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9329d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_9351a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9329d4;
L_9329d4:
    R(3) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    goto L_9329e4;
L_9329e4:
    R(6) = LDS64((R(4)+0x130ull));
    x7_ = XLDS((R(4)+0xd0ull), 16);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_932a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_932a10:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x67ull));
    R(12) = R(9);
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(6) = R(8);
    R(14) = LDS64((R(5)+0x5full));
    R(13) = R(2);
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = x2_;
    x_MULPS(&x7_, XLD((R(0)), 16));
    R(15) = R(1);
    XSTS((R(5)+0xffffffffffffffa7ull), x7_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932ab0; }
    goto L_932a5c;
L_932a5c:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_932ab0; }
    goto L_932a68;
L_932a68:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    if (CC_LE(&F)) { goto L_932ab2; }
    goto L_932a71;
L_932a71:
    R(0) = (R(5)+0x7full);
    R(2) = R(13);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x77ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x6full));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x57ull));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x932aabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_935560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_932dd4;
L_932ab0:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_932ab2;
L_932ab2:
    R(1) = LD64((R(14)+0x30ull));
    R(0) = (R(15)+0x1ull);
    R(8) = LDS64((R(5)+0x77ull));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x128ull), R(7));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x1_ = XLD((R(8)), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x18ull));
    x0_ = XLD((R(0)+R(1)*8), 8);
    R(1) = R(15);
    R(0) = LD64((R(14)));
    x3_ = x0_;
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, XLDS(0x1f70160ull, 16));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x1_ = XLD((R(0)+R(1)*8), 16);
    XSTS((R(5)+0xffffffffffffff97ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932c29; }
    goto L_932b22;
L_932b22:
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_932c29; }
    goto L_932b2d;
L_932b2d:
    R(0) = LD64((R(14)+0x20ull));
    R(9) = (R(5)+0x7full);
    R(7) = LDS64((R(5)+0x6full));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = LDS64((R(5)+0x57ull));
    x0_ = x1_;
    XSTS((R(4)+0xe0ull), x6_, 16);
    R(1) = R(13);
    x6_ = XLD((R(0)+R(15)*8+0xfffffffffffffff8ull), 8);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULPS(&x6_, x7_);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x0_, x6_);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x932b80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = LDS64((R(5)+0x57ull));
    x_SUBPS(&x1_, x6_);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(7));
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x932bbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)(LD32((R(12))));
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_932dc4; }
    goto L_932bde;
L_932bde:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = LD64((R(6)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_932dc4;
L_932c29:
    R(0) = (uint32_t)(LD32((R(14)+0x2cull)));
    R(3) = LDS64((R(5)+0x6full));
    R(7) = LDS64((R(5)+0x57ull));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_932c97; }
    goto L_932c3d;
L_932c3d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_932c97; }
    goto L_932c41;
L_932c41:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(2) = R(13);
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(15));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x50ull), R(8));
    R(8) = R(6);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x932c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_935e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    goto L_932c97;
L_932c97:
    x_MULPS(&x7_, x3_);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x7full);
    x0_ = x1_;
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(3));
    x_SUBPS(&x0_, x7_);
    R(1) = R(13);
    x_SHUFPS(&x0_, x1_, 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x932cd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    x_ADDPS(&x1_, x7_);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x7full);
    R(8) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(3));
    R(1) = R(13);
    x_SHUFPS(&x1_, XLDS((R(5)+0xffffffffffffff97ull), 16), 164);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x932d0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(12)), r_);
    }
    R(8) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932d60; }
    goto L_932d1a;
L_932d1a:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    R(2) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(1) = LD64((R(6)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    R(0) = LD64((R(6)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)), r_);
    }
    goto L_932d60;
L_932d60:
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_932dc4; }
    goto L_932d6c;
L_932d6c:
    { uint64_t a_ = LDS32((R(5)+0x67ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_932dc4; }
    goto L_932d72;
L_932d72:
    R(0) = (R(5)+0xffffffffffffff87ull);
    R(9) = R(12);
    STS64((R(4)+0x60ull), R(0));
    R(8) = R(6);
    R(0) = LDS64((R(5)+0x77ull));
    R(2) = R(13);
    STS8((R(4)+0x58ull), 0x1ull);
    R(1) = R(15);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x932dc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_935e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_932dc4;
L_932dc4:
    R(3) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    goto L_932dd4;
L_932dd4:
    R(6) = LDS64((R(4)+0x130ull));
    x7_ = XLDS((R(4)+0xd0ull), 16);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_932e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_932e00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+0x20ull)));
    R(15) = R(8);
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932e2d; }
    goto L_932e1a;
L_932e1a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_932e3b; }
    goto L_932e20;
L_932e20:
    ST8((R(1)), 0x0ull);
    ST8((R(1)+0x18ull), 0x18ull);
    ST8((R(1)+0x20ull), 0x1ull);
    goto L_932e3b;
L_932e2d:
    R(0) = LD64((R(1)));
    ST8((R(0)), 0x0ull);
    ST64((R(1)+0x10ull), 0x0ull);
    goto L_932e3b;
L_932e3b:
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932edc; }
    goto L_932e44;
L_932e44:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x50ull), R(14));
    goto L_932e53;
L_932e53:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)(LD8((R(6))));
    if (CC_NE(&F)) { goto L_932e71; }
    goto L_932e5d;
L_932e5d:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(5) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)(0x18ull);
    goto L_932e79;
L_932e71:
    R(5) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x8ull));
    goto L_932e79;
L_932e79:
    R(7) = (R(5)+0x1ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_932e8e; }
    goto L_932e82;
L_932e82:
    R(2) = (R(7)+R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x932e8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_932e8e;
L_932e8e:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_932ea1; }
    goto L_932e94;
L_932e94:
    R(0) = (uint32_t)(0x18ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(0));
    goto L_932ea5;
L_932ea1:
    ST64((R(3)+0x10ull), R(7));
    goto L_932ea5;
L_932ea5:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = R(3);
    if (CC_E(&F)) { goto L_932eb1; }
    goto L_932eae;
L_932eae:
    R(0) = LD64((R(3)));
    goto L_932eb1;
L_932eb1:
    ST8((R(0)+R(5)), (uint64_t)(uint8_t)R(14));
    R(0) = R(3);
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_932ec1; }
    goto L_932ebe;
L_932ebe:
    R(0) = LD64((R(3)));
    goto L_932ec1;
L_932ec1:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    ST8((R(0)+R(7)), 0x0ull);
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x932ecbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_932e53; }
    goto L_932ecd;
L_932ecd:
    R(14) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_932edc;
L_932edc:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_932ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_932ef0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x3f8ull));
    R(3) = R(8);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f560ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f70110ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f4f0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(14)+0x18ull));
    x15_ = XLDS(0x1f700e0ull, 16);
    XST((R(5)+0x20ull), x8_, 16);
    x2_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x1_ = XLD((R(0)+R(1)*8), 4);
    x14_ = XLD((R(0)+R(1)*8+0x8ull), 8);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x4_ = x2_;
    x_DIVPS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_ANDPS(&x4_, x0_);
    XST((R(5)+0x10ull), x2_, 16);
    x_ANDPS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x8_, x0_, 1);
    XST((R(5)+0x30ull), x0_, 16);
    x_PAND(&x9_, x4_);
    x_RCPPS(&x3_, x4_);
    XST((R(5)), x1_, 16);
    x1_ = XLDS(0x1f6fb10ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x2_ = x1_;
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x40ull), x9_, 16);
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    XST((R(5)+0x80ull), x3_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x50ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x60ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x70ull), x2_, 16);
    x_ANDNPS(&x7_, x3_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x2_ = x6_;
    x_MULPS(&x1_, x6_);
    x4_ = x6_;
    x5_ = x6_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x4_);
    x3_ = x6_;
    x0_ = x11_;
    x_MULPS(&x3_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x6_, XLDS(0x1f6f430ull, 16));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x3_, x6_);
    x_PSHUFD(&x6_, x14_, 85);
    XST((R(5)+0xc0ull), x6_, 16);
    x_MULPS(&x7_, x3_);
    x3_ = x6_;
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_PSHUFD(&x7_, x14_, 0);
    x_ORPS(&x9_, x8_);
    x14_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x0_, x9_);
    x8_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x8_, XLDS((R(4)+0x70ull), 16));
    x_DIVPS(&x3_, x7_);
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0xd0ull), x14_, 16);
    x_ANDNPS(&x1_, x9_);
    XST((R(5)+0x90ull), x8_, 16);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0xb0ull), x7_, 16);
    x1_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x3_, x0_);
    XST((R(5)+0xa0ull), x8_, 16);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x14_, x0_, 1);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x3_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    x_RCPPS(&x2_, x3_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    { XMM t_ = x14_; x_PSRAD(&t_, immx(31)); x14_ = t_; }
    XST((R(5)+0x130ull), x2_, 16);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x100ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x110ull), x5_, 16);
    XST((R(5)+0x120ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x5_, x14_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x9_ = XLDS(0x1f70130ull, 16);
    x_MULPS(&x4_, x5_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MULPS(&x9_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, XLDS(0x1f6f810ull, 16));
    x1_ = x0_;
    x_MULPS(&x11_, x0_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x9_, x11_);
    x2_ = x1_;
    x_MULPS(&x12_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x9_, x12_);
    x3_ = x2_;
    x_MULPS(&x13_, x2_);
    x2_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x3_, x4_);
    x0_ = x2_;
    x_ADDPS(&x9_, x13_);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x9_, x15_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x9_, x3_);
    x_MULPS(&x5_, x9_);
    x9_ = XLDS(0x1f70010ull, 16);
    x3_ = x9_;
    x4_ = x9_;
    x_PAND(&x3_, x6_);
    x_SUBPS(&x1_, x5_);
    XST((R(5)+0x140ull), x3_, 16);
    x_ANDPS(&x1_, x14_);
    x_ANDNPS(&x14_, x5_);
    x_ORPS(&x1_, x14_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x7_, x1_);
    x_ORPS(&x0_, x7_);
    x_PXOR(&x3_, x0_);
    x0_ = x4_;
    x_XORPS(&x0_, x2_);
    XST((R(5)+0x150ull), x3_, 16);
    x_SUBPS(&x3_, x8_);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS(0x1f6fc00ull, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9332e3; }
    goto L_9332de;
L_9332de:
    x_ADDPS(&x3_, x0_);
    goto L_9332eb;
L_9332e3:
    XST((R(5)+0x160ull), x3_, 16);
    goto L_9332eb;
L_9332eb:
    x_CMPPS(&x2_, x3_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933308; }
    goto L_9332fc;
L_9332fc:
    x_SUBPS(&x3_, x0_);
    XST((R(5)+0x170ull), x3_, 16);
    goto L_933310;
L_933308:
    XST((R(5)+0x180ull), x3_, 16);
    goto L_933310;
L_933310:
    x0_ = XLD((R(14)+0x28ull), 4);
    x_PAND(&x9_, x3_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(2) = R(8);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x200ull), x9_, 16);
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x11_, XLD((R(0)+R(2)*8), 16), 170);
    x_XORPS(&x6_, x6_);
    R(0) = LD64((R(14)));
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x0_ = x2_;
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x190ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x1a0ull), x5_, 16);
    XST((R(5)+0x1b0ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = XLDS(0x1f70220ull, 16);
    x_PXOR(&x9_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, XLD((R(0)+R(2)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    XST((R(5)+0x1d0ull), x5_, 16);
    x_MULPS(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    XST((R(5)+0x220ull), x9_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9333f3; }
    goto L_9333ef;
L_9333ef:
    x_XORPS(&x9_, x4_);
    goto L_9333f3;
L_9333f3:
    R(0) = LD64((R(14)+0x20ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)+R(1)*8+0xfffffffffffffff8ull), 8);
    R(1) = LD64((R(5)+0x400ull));
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x2_ = XLD((R(1)), 16);
    x_MULPS(&x2_, x1_);
    x_SHUFPS(&x2_, x1_, 228);
    XSTS((R(4)+0x40ull), x2_, 16);
    R(0) = LD64((R(14)));
    x0_ = XLD((R(0)+R(2)*8), 16);
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x0_, x2_, 228);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLD((R(1)), 16));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x_MULPS(&x9_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_933468; }
    goto L_93344d;
L_93344d:
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933468; }
    goto L_933453;
L_933453:
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_933468; }
    goto L_93345b;
L_93345b:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x7_ = x3_;
    goto L_933468;
L_933468:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    x0_ = XLDS(0x1f70160ull, 16);
    R(0) = LD64((R(5)+0x410ull));
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    XST((R(5)+0x250ull), x2_, 16);
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    XST((R(5)+0x260ull), x2_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x9_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_CMPPS(&x1_, x6_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9334fb; }
    goto L_9334c4;
L_9334c4:
    R(1) = (uint32_t)(LD16((R(9))));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD16((R(9))));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_9334fb;
L_9334fb:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9337ad; }
    goto L_933508;
L_933508:
    x6_ = XLDS(0x1f6fbf0ull, 16);
    R(0) = (R(4)+0x40ull);
    x0_ = XLDS(0x1f6fd00ull, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x8_ = XLDS(0x1f6e940ull, 16);
    R(8) = (R(4)+0x40ull);
    x10_ = XLDS(0x1f6f530ull, 16);
    x12_ = XLDS(0x1f6f590ull, 16);
    x13_ = XLDS(0x1f702d0ull, 16);
    x14_ = XLDS(0x1f6fd80ull, 16);
    x15_ = XLDS(0x1f702a0ull, 16);
    R(1) = LD64((R(5)+0x3f0ull));
    STS64((R(4)+0x4d0ull), R(12));
    R(12) = (uint32_t)((uint32_t)x1_.q[0]);
    STS64((R(4)+0x4e0ull), R(13));
    R(13) = LD64((R(5)+0x418ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    if (CC_E(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    if (CC_E(&F)) {
    R(8) = R(0);
    }
    ST64((R(5)+0x400ull), R(2));
    R(0) = LD64((R(5)+0x408ull));
    ST64((R(5)+0x410ull), R(8));
    goto L_9335b0;
L_9335b0:
    x2_ = x7_;
    XST((R(5)+0x280ull), x7_, 16);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x7_, x5_);
    R(9) = R(13);
    x4_ = x12_;
    XST((R(5)+0x270ull), x8_, 16);
    x3_ = x13_;
    XST((R(5)+0x290ull), x10_, 16);
    x_ADDPS(&x2_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, x14_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    memcpy(&x3_, &x1_, 4);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = (R(4)+0x60ull);
    x6_ = XLD((R(8)), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(2));
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x1_.q[1] = x11_.q[0];
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    STS64((R(4)+0x28ull), R(2));
    R(2) = R(1);
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9336d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x3f0ull));
    R(0) = (R(4)+0x60ull);
    R(1) = LD64((R(5)+0x3d8ull));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x6_.q[1] = x11_.q[0];
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x408ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x933711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x3f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933762; }
    goto L_93371d;
L_93371d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933730; }
    goto L_933722;
L_933722:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_933730; }
    goto L_933727;
L_933727:
    R(1) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_933737;
L_933730:
    R(1) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_933737;
L_933737:
    R(0) = LD64((R(3)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = (uint32_t)(LD16((R(7))));
    R(1) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_933762;
L_933762:
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x408ull));
    R(1) = LD64((R(5)+0x3f0ull));
    R(2) = LD64((R(5)+0x400ull));
    R(8) = LD64((R(5)+0x410ull));
    R(10) = LD64((R(5)+0x3d8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x933797ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9335b0; }
    goto L_93379d;
L_93379d:
    R(13) = LDS64((R(4)+0x4e0ull));
    R(12) = LDS64((R(4)+0x4d0ull));
    goto L_9337ad;
L_9337ad:
    R(11) = (R(4)+0x4a0ull);
    R(3) = LD64((R(11)+0x48ull));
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

void F_933800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_933800:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LDS8((R(4)+0x1a8ull)));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(0) = LDS64((R(4)+0x178ull));
    R(5) = (uint32_t)(LD32((R(0)+0x2cull)));
    R(0) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x_CMPPS(&x0_, XLD((R(0)+R(1)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933878; }
    goto L_933874;
L_933874:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_933878;
L_933878:
    R(12) = LDS64((R(4)+0x1b0ull));
    x_XORPS(&x10_, x10_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 0);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    XSTS((R(4)+0x70ull), x1_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9338f6; }
    goto L_9338ea;
L_9338ea:
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x7_);
    goto L_9338f9;
L_9338f6:
    x0_ = x7_;
    goto L_9338f9;
L_9338f9:
    R(15) = (uint32_t)(LD32((R(9))));
    R(8) = (R(4)+0x50ull);
    R(0) = LDS64((R(4)+0x1a0ull));
    R(1) = R(13);
    x9_ = XLDS(0x1f6fb90ull, 16);
    R(2) = LDS64((R(4)+0x170ull));
    x_MULPS(&x9_, x0_);
    STS64((R(4)+0x30ull), R(12));
    x6_ = XLD((R(0)), 16);
    R(0) = (uint32_t)((R(15)+0x1ull));
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x8_ = x6_;
    x_MULPS(&x8_, XLDS(0x1f70160ull, 16));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x188ull));
    R(9) = LDS64((R(4)+0x190ull));
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x8_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x40ull);
    x_SHUFPS(&x0_, x0_, 164);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x933989ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_933b8f; }
    goto L_933993;
L_933993:
    x5_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x6_, x8_);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = XLDS(0x1f6e940ull, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x80ull), x15_, 16);
    x15_ = XLDS(0x1f702d0ull, 16);
    goto L_933a00;
L_933a00:
    R(0) = LDS64((R(4)+0x188ull));
    R(8) = (R(4)+0x40ull);
    R(9) = LDS64((R(4)+0x190ull));
    x2_ = x12_;
    R(2) = LDS64((R(4)+0x170ull));
    x4_ = x14_;
    x_MULPS(&x2_, x10_);
    x3_ = x15_;
    STS64((R(4)+0x30ull), R(12));
    R(1) = R(13);
    x_ADDPS(&x10_, x9_);
    x_ADDPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x5_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x3_ = x1_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(7));
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x180ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x7_);
    memcpy(&x3_, &x2_, 4);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    x_MULPS(&x0_, x6_);
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x0_, x8_);
    x_SHUFPS(&x3_, x1_, 164);
    XSTS((R(4)+0x40ull), x3_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x933b05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(14))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)), r_);
    }
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_933b51; }
    goto L_933b13;
L_933b13:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD16((R(14))));
    ST16((R(0)), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933b40; }
    goto L_933b31;
L_933b31:
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    goto L_933b4d;
L_933b40:
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    goto L_933b4d;
L_933b4d:
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_933b51;
L_933b51:
    x5_ = XLDS(0x1f702a0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x933b5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_933a00; }
    goto L_933b62;
L_933b62:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    goto L_933b8f;
L_933b8f:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_933bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_933bd0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x3f8ull));
    R(3) = R(8);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f560ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f70110ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f4f0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(14)+0x18ull));
    x15_ = XLDS(0x1f700e0ull, 16);
    XST((R(5)+0x20ull), x8_, 16);
    x2_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x1_ = XLD((R(0)+R(1)*8), 4);
    x14_ = XLD((R(0)+R(1)*8+0x8ull), 8);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x4_ = x2_;
    x_DIVPS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_ANDPS(&x4_, x0_);
    XST((R(5)+0x10ull), x2_, 16);
    x_ANDPS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x8_, x0_, 1);
    XST((R(5)+0x30ull), x0_, 16);
    x_PAND(&x9_, x4_);
    x_RCPPS(&x3_, x4_);
    XST((R(5)), x1_, 16);
    x1_ = XLDS(0x1f6fb10ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x2_ = x1_;
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x40ull), x9_, 16);
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    XST((R(5)+0x80ull), x3_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x50ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x60ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x70ull), x2_, 16);
    x_ANDNPS(&x7_, x3_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x2_ = x6_;
    x_MULPS(&x1_, x6_);
    x4_ = x6_;
    x5_ = x6_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x4_);
    x3_ = x6_;
    x0_ = x11_;
    x_MULPS(&x3_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x6_, XLDS(0x1f6f430ull, 16));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x3_, x6_);
    x_PSHUFD(&x6_, x14_, 85);
    XST((R(5)+0xc0ull), x6_, 16);
    x_MULPS(&x7_, x3_);
    x3_ = x6_;
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_PSHUFD(&x7_, x14_, 0);
    x_ORPS(&x9_, x8_);
    x14_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x0_, x9_);
    x8_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x8_, XLDS((R(4)+0x70ull), 16));
    x_DIVPS(&x3_, x7_);
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0xd0ull), x14_, 16);
    x_ANDNPS(&x1_, x9_);
    XST((R(5)+0x90ull), x8_, 16);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0xb0ull), x7_, 16);
    x1_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x3_, x0_);
    XST((R(5)+0xa0ull), x8_, 16);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x14_, x0_, 1);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x3_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    x_RCPPS(&x2_, x3_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    { XMM t_ = x14_; x_PSRAD(&t_, immx(31)); x14_ = t_; }
    XST((R(5)+0x130ull), x2_, 16);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x100ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x110ull), x5_, 16);
    XST((R(5)+0x120ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x5_, x14_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x9_ = XLDS(0x1f70130ull, 16);
    x_MULPS(&x4_, x5_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MULPS(&x9_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, XLDS(0x1f6f810ull, 16));
    x1_ = x0_;
    x_MULPS(&x11_, x0_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x9_, x11_);
    x2_ = x1_;
    x_MULPS(&x12_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x9_, x12_);
    x3_ = x2_;
    x_MULPS(&x13_, x2_);
    x2_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x3_, x4_);
    x0_ = x2_;
    x_ADDPS(&x9_, x13_);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x9_, x15_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x9_, x3_);
    x_MULPS(&x5_, x9_);
    x9_ = XLDS(0x1f70010ull, 16);
    x3_ = x9_;
    x4_ = x9_;
    x_PAND(&x3_, x6_);
    x_SUBPS(&x1_, x5_);
    XST((R(5)+0x140ull), x3_, 16);
    x_ANDPS(&x1_, x14_);
    x_ANDNPS(&x14_, x5_);
    x_ORPS(&x1_, x14_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x7_, x1_);
    x_ORPS(&x0_, x7_);
    x_PXOR(&x3_, x0_);
    x0_ = x4_;
    x_XORPS(&x0_, x2_);
    XST((R(5)+0x150ull), x3_, 16);
    x_SUBPS(&x3_, x8_);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS(0x1f6fc00ull, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933fc3; }
    goto L_933fbe;
L_933fbe:
    x_ADDPS(&x3_, x0_);
    goto L_933fcb;
L_933fc3:
    XST((R(5)+0x160ull), x3_, 16);
    goto L_933fcb;
L_933fcb:
    x_CMPPS(&x2_, x3_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_933fe8; }
    goto L_933fdc;
L_933fdc:
    x_SUBPS(&x3_, x0_);
    XST((R(5)+0x170ull), x3_, 16);
    goto L_933ff0;
L_933fe8:
    XST((R(5)+0x180ull), x3_, 16);
    goto L_933ff0;
L_933ff0:
    x0_ = XLD((R(14)+0x28ull), 4);
    x_PAND(&x9_, x3_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(2) = R(8);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x200ull), x9_, 16);
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x11_, XLD((R(0)+R(2)*8), 16), 170);
    x_XORPS(&x6_, x6_);
    R(0) = LD64((R(14)));
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x0_ = x2_;
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x190ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x1a0ull), x5_, 16);
    XST((R(5)+0x1b0ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = XLDS(0x1f70220ull, 16);
    x_PXOR(&x9_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, XLD((R(0)+R(2)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    XST((R(5)+0x1d0ull), x5_, 16);
    x_MULPS(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    XST((R(5)+0x220ull), x9_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9340d3; }
    goto L_9340cf;
L_9340cf:
    x_XORPS(&x9_, x4_);
    goto L_9340d3;
L_9340d3:
    R(0) = LD64((R(14)+0x20ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)+R(1)*8+0xfffffffffffffff8ull), 8);
    R(1) = LD64((R(5)+0x400ull));
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x2_ = XLD((R(1)), 16);
    x_MULPS(&x2_, x1_);
    x_SHUFPS(&x2_, x1_, 228);
    XSTS((R(4)+0x40ull), x2_, 16);
    R(0) = LD64((R(14)));
    x0_ = XLD((R(0)+R(2)*8), 16);
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x0_, x2_, 228);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLD((R(1)), 16));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x_MULPS(&x9_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_934148; }
    goto L_93412d;
L_93412d:
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934148; }
    goto L_934133;
L_934133:
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_934148; }
    goto L_93413b;
L_93413b:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x7_ = x3_;
    goto L_934148;
L_934148:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    x0_ = XLDS(0x1f70160ull, 16);
    R(0) = LD64((R(5)+0x410ull));
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    XST((R(5)+0x250ull), x2_, 16);
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    XST((R(5)+0x260ull), x2_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x9_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_CMPPS(&x1_, x6_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9341db; }
    goto L_9341a4;
L_9341a4:
    R(1) = (uint32_t)(LD16((R(9))));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD16((R(9))));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_9341db;
L_9341db:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_93448d; }
    goto L_9341e8;
L_9341e8:
    x6_ = XLDS(0x1f6fbf0ull, 16);
    R(0) = (R(4)+0x40ull);
    x0_ = XLDS(0x1f6fd00ull, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x8_ = XLDS(0x1f6e940ull, 16);
    R(8) = (R(4)+0x40ull);
    x10_ = XLDS(0x1f6f530ull, 16);
    x12_ = XLDS(0x1f6f590ull, 16);
    x13_ = XLDS(0x1f702d0ull, 16);
    x14_ = XLDS(0x1f6fd80ull, 16);
    x15_ = XLDS(0x1f702a0ull, 16);
    R(1) = LD64((R(5)+0x3f0ull));
    STS64((R(4)+0x4d0ull), R(12));
    R(12) = (uint32_t)((uint32_t)x1_.q[0]);
    STS64((R(4)+0x4e0ull), R(13));
    R(13) = LD64((R(5)+0x418ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    if (CC_E(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    if (CC_E(&F)) {
    R(8) = R(0);
    }
    ST64((R(5)+0x400ull), R(2));
    R(0) = LD64((R(5)+0x408ull));
    ST64((R(5)+0x410ull), R(8));
    goto L_934290;
L_934290:
    x2_ = x7_;
    XST((R(5)+0x280ull), x7_, 16);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x7_, x5_);
    R(9) = R(13);
    x4_ = x12_;
    XST((R(5)+0x270ull), x8_, 16);
    x3_ = x13_;
    XST((R(5)+0x290ull), x10_, 16);
    x_ADDPS(&x2_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, x14_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    memcpy(&x3_, &x1_, 4);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = (R(4)+0x60ull);
    x6_ = XLD((R(8)), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(2));
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x1_.q[1] = x11_.q[0];
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    STS64((R(4)+0x28ull), R(2));
    R(2) = R(1);
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9343b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x3f0ull));
    R(0) = (R(4)+0x60ull);
    R(1) = LD64((R(5)+0x3d8ull));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x6_.q[1] = x11_.q[0];
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x408ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x9343f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x3f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934442; }
    goto L_9343fd;
L_9343fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934410; }
    goto L_934402;
L_934402:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_934410; }
    goto L_934407;
L_934407:
    R(1) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_934417;
L_934410:
    R(1) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_934417;
L_934417:
    R(0) = LD64((R(3)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = (uint32_t)(LD16((R(7))));
    R(1) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_934442;
L_934442:
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x408ull));
    R(1) = LD64((R(5)+0x3f0ull));
    R(2) = LD64((R(5)+0x400ull));
    R(8) = LD64((R(5)+0x410ull));
    R(10) = LD64((R(5)+0x3d8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x934477ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_934290; }
    goto L_93447d;
L_93447d:
    R(13) = LDS64((R(4)+0x4e0ull));
    R(12) = LDS64((R(4)+0x4d0ull));
    goto L_93448d;
L_93448d:
    R(11) = (R(4)+0x4a0ull);
    R(3) = LD64((R(11)+0x48ull));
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

void F_9344e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9344e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LDS8((R(4)+0x1a8ull)));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(0) = LDS64((R(4)+0x178ull));
    R(5) = (uint32_t)(LD32((R(0)+0x2cull)));
    R(0) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x_CMPPS(&x0_, XLD((R(0)+R(1)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934558; }
    goto L_934554;
L_934554:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_934558;
L_934558:
    R(12) = LDS64((R(4)+0x1b0ull));
    x_XORPS(&x10_, x10_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 0);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    XSTS((R(4)+0x70ull), x1_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9345d6; }
    goto L_9345ca;
L_9345ca:
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x7_);
    goto L_9345d9;
L_9345d6:
    x0_ = x7_;
    goto L_9345d9;
L_9345d9:
    R(15) = (uint32_t)(LD32((R(9))));
    R(8) = (R(4)+0x50ull);
    R(0) = LDS64((R(4)+0x1a0ull));
    R(1) = R(13);
    x9_ = XLDS(0x1f6fb90ull, 16);
    R(2) = LDS64((R(4)+0x170ull));
    x_MULPS(&x9_, x0_);
    STS64((R(4)+0x30ull), R(12));
    x6_ = XLD((R(0)), 16);
    R(0) = (uint32_t)((R(15)+0x1ull));
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x8_ = x6_;
    x_MULPS(&x8_, XLDS(0x1f70160ull, 16));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x188ull));
    R(9) = LDS64((R(4)+0x190ull));
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x8_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x40ull);
    x_SHUFPS(&x0_, x0_, 164);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x934669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_93486f; }
    goto L_934673;
L_934673:
    x5_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x6_, x8_);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = XLDS(0x1f6e940ull, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x80ull), x15_, 16);
    x15_ = XLDS(0x1f702d0ull, 16);
    goto L_9346e0;
L_9346e0:
    R(0) = LDS64((R(4)+0x188ull));
    R(8) = (R(4)+0x40ull);
    R(9) = LDS64((R(4)+0x190ull));
    x2_ = x12_;
    R(2) = LDS64((R(4)+0x170ull));
    x4_ = x14_;
    x_MULPS(&x2_, x10_);
    x3_ = x15_;
    STS64((R(4)+0x30ull), R(12));
    R(1) = R(13);
    x_ADDPS(&x10_, x9_);
    x_ADDPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x5_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x3_ = x1_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(7));
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x180ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x7_);
    memcpy(&x3_, &x2_, 4);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    x_MULPS(&x0_, x6_);
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x0_, x8_);
    x_SHUFPS(&x3_, x1_, 164);
    XSTS((R(4)+0x40ull), x3_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9347e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(14))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)), r_);
    }
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_934831; }
    goto L_9347f3;
L_9347f3:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD16((R(14))));
    ST16((R(0)), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934820; }
    goto L_934811;
L_934811:
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    goto L_93482d;
L_934820:
    ST16((R(0)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    goto L_93482d;
L_93482d:
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_934831;
L_934831:
    x5_ = XLDS(0x1f702a0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x93483cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9346e0; }
    goto L_934842;
L_934842:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    goto L_93486f;
L_93486f:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9348b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9348b0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x3f8ull));
    R(3) = R(8);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f560ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f70110ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f4f0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(14)+0x18ull));
    x15_ = XLDS(0x1f700e0ull, 16);
    XST((R(5)+0x20ull), x8_, 16);
    x2_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x1_ = XLD((R(0)+R(1)*8), 4);
    x14_ = XLD((R(0)+R(1)*8+0x8ull), 8);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x4_ = x2_;
    x_DIVPS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_ANDPS(&x4_, x0_);
    XST((R(5)+0x10ull), x2_, 16);
    x_ANDPS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x8_, x0_, 1);
    XST((R(5)+0x30ull), x0_, 16);
    x_PAND(&x9_, x4_);
    x_RCPPS(&x3_, x4_);
    XST((R(5)), x1_, 16);
    x1_ = XLDS(0x1f6fb10ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x2_ = x1_;
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x40ull), x9_, 16);
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    XST((R(5)+0x80ull), x3_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x50ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x60ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x70ull), x2_, 16);
    x_ANDNPS(&x7_, x3_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x2_ = x6_;
    x_MULPS(&x1_, x6_);
    x4_ = x6_;
    x5_ = x6_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x4_);
    x3_ = x6_;
    x0_ = x11_;
    x_MULPS(&x3_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x6_, XLDS(0x1f6f430ull, 16));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x3_, x6_);
    x_PSHUFD(&x6_, x14_, 85);
    XST((R(5)+0xc0ull), x6_, 16);
    x_MULPS(&x7_, x3_);
    x3_ = x6_;
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_PSHUFD(&x7_, x14_, 0);
    x_ORPS(&x9_, x8_);
    x14_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x0_, x9_);
    x8_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x8_, XLDS((R(4)+0x70ull), 16));
    x_DIVPS(&x3_, x7_);
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0xd0ull), x14_, 16);
    x_ANDNPS(&x1_, x9_);
    XST((R(5)+0x90ull), x8_, 16);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0xb0ull), x7_, 16);
    x1_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x3_, x0_);
    XST((R(5)+0xa0ull), x8_, 16);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x14_, x0_, 1);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x3_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    x_RCPPS(&x2_, x3_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    { XMM t_ = x14_; x_PSRAD(&t_, immx(31)); x14_ = t_; }
    XST((R(5)+0x130ull), x2_, 16);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x100ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x110ull), x5_, 16);
    XST((R(5)+0x120ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x5_, x14_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x9_ = XLDS(0x1f70130ull, 16);
    x_MULPS(&x4_, x5_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MULPS(&x9_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, XLDS(0x1f6f810ull, 16));
    x1_ = x0_;
    x_MULPS(&x11_, x0_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x9_, x11_);
    x2_ = x1_;
    x_MULPS(&x12_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x9_, x12_);
    x3_ = x2_;
    x_MULPS(&x13_, x2_);
    x2_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x3_, x4_);
    x0_ = x2_;
    x_ADDPS(&x9_, x13_);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x9_, x15_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x9_, x3_);
    x_MULPS(&x5_, x9_);
    x9_ = XLDS(0x1f70010ull, 16);
    x3_ = x9_;
    x4_ = x9_;
    x_PAND(&x3_, x6_);
    x_SUBPS(&x1_, x5_);
    XST((R(5)+0x140ull), x3_, 16);
    x_ANDPS(&x1_, x14_);
    x_ANDNPS(&x14_, x5_);
    x_ORPS(&x1_, x14_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x7_, x1_);
    x_ORPS(&x0_, x7_);
    x_PXOR(&x3_, x0_);
    x0_ = x4_;
    x_XORPS(&x0_, x2_);
    XST((R(5)+0x150ull), x3_, 16);
    x_SUBPS(&x3_, x8_);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS(0x1f6fc00ull, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934ca3; }
    goto L_934c9e;
L_934c9e:
    x_ADDPS(&x3_, x0_);
    goto L_934cab;
L_934ca3:
    XST((R(5)+0x160ull), x3_, 16);
    goto L_934cab;
L_934cab:
    x_CMPPS(&x2_, x3_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934cc8; }
    goto L_934cbc;
L_934cbc:
    x_SUBPS(&x3_, x0_);
    XST((R(5)+0x170ull), x3_, 16);
    goto L_934cd0;
L_934cc8:
    XST((R(5)+0x180ull), x3_, 16);
    goto L_934cd0;
L_934cd0:
    x0_ = XLD((R(14)+0x28ull), 4);
    x_PAND(&x9_, x3_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(2) = R(8);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x200ull), x9_, 16);
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x11_, XLD((R(0)+R(2)*8), 16), 170);
    x_XORPS(&x6_, x6_);
    R(0) = LD64((R(14)));
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x0_ = x2_;
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x190ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x1a0ull), x5_, 16);
    XST((R(5)+0x1b0ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = XLDS(0x1f70220ull, 16);
    x_PXOR(&x9_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, XLD((R(0)+R(2)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    XST((R(5)+0x1d0ull), x5_, 16);
    x_MULPS(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    XST((R(5)+0x220ull), x9_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934db3; }
    goto L_934daf;
L_934daf:
    x_XORPS(&x9_, x4_);
    goto L_934db3;
L_934db3:
    R(0) = LD64((R(14)+0x20ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)+R(1)*8+0xfffffffffffffff8ull), 8);
    R(1) = LD64((R(5)+0x400ull));
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x2_ = XLD((R(1)), 16);
    x_MULPS(&x2_, x1_);
    x_SHUFPS(&x2_, x1_, 228);
    XSTS((R(4)+0x40ull), x2_, 16);
    R(0) = LD64((R(14)));
    x0_ = XLD((R(0)+R(2)*8), 16);
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x0_, x2_, 228);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLD((R(1)), 16));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x_MULPS(&x9_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_934e28; }
    goto L_934e0d;
L_934e0d:
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934e28; }
    goto L_934e13;
L_934e13:
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_934e28; }
    goto L_934e1b;
L_934e1b:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x7_ = x3_;
    goto L_934e28;
L_934e28:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    x0_ = XLDS(0x1f70160ull, 16);
    R(0) = LD64((R(5)+0x410ull));
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    XST((R(5)+0x250ull), x2_, 16);
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    XST((R(5)+0x260ull), x2_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x9_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_CMPPS(&x1_, x6_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_934eb3; }
    goto L_934e84;
L_934e84:
    R(1) = (uint32_t)(LD32((R(9))));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_934eb3;
L_934eb3:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_935150; }
    goto L_934ec0;
L_934ec0:
    x6_ = XLDS(0x1f6fbf0ull, 16);
    R(0) = (R(4)+0x40ull);
    x0_ = XLDS(0x1f6fd00ull, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x8_ = XLDS(0x1f6e940ull, 16);
    R(8) = (R(4)+0x40ull);
    x10_ = XLDS(0x1f6f530ull, 16);
    x12_ = XLDS(0x1f6f590ull, 16);
    x13_ = XLDS(0x1f702d0ull, 16);
    x14_ = XLDS(0x1f6fd80ull, 16);
    x15_ = XLDS(0x1f702a0ull, 16);
    R(1) = LD64((R(5)+0x3f0ull));
    STS64((R(4)+0x4d0ull), R(12));
    R(12) = (uint32_t)((uint32_t)x1_.q[0]);
    STS64((R(4)+0x4e0ull), R(13));
    R(13) = LD64((R(5)+0x418ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    if (CC_E(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    if (CC_E(&F)) {
    R(8) = R(0);
    }
    ST64((R(5)+0x400ull), R(2));
    R(0) = LD64((R(5)+0x408ull));
    ST64((R(5)+0x410ull), R(8));
    goto L_934f60;
L_934f60:
    x2_ = x7_;
    XST((R(5)+0x280ull), x7_, 16);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x7_, x5_);
    R(9) = R(13);
    x4_ = x12_;
    XST((R(5)+0x270ull), x8_, 16);
    x3_ = x13_;
    XST((R(5)+0x290ull), x10_, 16);
    x_ADDPS(&x2_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, x14_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    memcpy(&x3_, &x1_, 4);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = (R(4)+0x60ull);
    x6_ = XLD((R(8)), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(2));
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x1_.q[1] = x11_.q[0];
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    STS64((R(4)+0x28ull), R(2));
    R(2) = R(1);
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x935080ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x3f0ull));
    R(0) = (R(4)+0x60ull);
    R(1) = LD64((R(5)+0x3d8ull));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x6_.q[1] = x11_.q[0];
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x408ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x9350c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x3f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD32((R(7))));
    if (CC_E(&F)) { goto L_935105; }
    goto L_9350cf;
L_9350cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9350de; }
    goto L_9350d4;
L_9350d4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9350de; }
    goto L_9350d9;
L_9350d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_9350e1;
L_9350de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_9350e1;
L_9350e1:
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_935105;
L_935105:
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x408ull));
    R(1) = LD64((R(5)+0x3f0ull));
    R(2) = LD64((R(5)+0x400ull));
    R(8) = LD64((R(5)+0x410ull));
    R(10) = LD64((R(5)+0x3d8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x93513aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_934f60; }
    goto L_935140;
L_935140:
    R(13) = LDS64((R(4)+0x4e0ull));
    R(12) = LDS64((R(4)+0x4d0ull));
    goto L_935150;
L_935150:
    R(11) = (R(4)+0x4a0ull);
    R(3) = LD64((R(11)+0x48ull));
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

void F_9351a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9351a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LDS8((R(4)+0x1a8ull)));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(0) = LDS64((R(4)+0x178ull));
    R(5) = (uint32_t)(LD32((R(0)+0x2cull)));
    R(0) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x_CMPPS(&x0_, XLD((R(0)+R(1)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935218; }
    goto L_935214;
L_935214:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_935218;
L_935218:
    R(12) = LDS64((R(4)+0x1b0ull));
    x_XORPS(&x10_, x10_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 0);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    XSTS((R(4)+0x70ull), x1_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935296; }
    goto L_93528a;
L_93528a:
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x7_);
    goto L_935299;
L_935296:
    x0_ = x7_;
    goto L_935299;
L_935299:
    R(14) = (uint32_t)(LD32((R(9))));
    R(8) = (R(4)+0x50ull);
    R(0) = LDS64((R(4)+0x1a0ull));
    R(1) = R(13);
    x9_ = XLDS(0x1f6fb90ull, 16);
    R(2) = LDS64((R(4)+0x170ull));
    x_MULPS(&x9_, x0_);
    STS64((R(4)+0x30ull), R(12));
    x6_ = XLD((R(0)), 16);
    R(0) = (uint32_t)((R(14)+0x1ull));
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x8_ = x6_;
    x_MULPS(&x8_, XLDS(0x1f70160ull, 16));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x188ull));
    R(9) = LDS64((R(4)+0x190ull));
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x8_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x40ull);
    x_SHUFPS(&x0_, x0_, 164);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x935329ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_935525; }
    goto L_935333;
L_935333:
    x5_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x6_, x8_);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = XLDS(0x1f6e940ull, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x80ull), x15_, 16);
    x15_ = XLDS(0x1f702d0ull, 16);
    goto L_9353a0;
L_9353a0:
    R(0) = LDS64((R(4)+0x188ull));
    R(8) = (R(4)+0x40ull);
    R(9) = LDS64((R(4)+0x190ull));
    x2_ = x12_;
    R(2) = LDS64((R(4)+0x170ull));
    x4_ = x14_;
    x_MULPS(&x2_, x10_);
    x3_ = x15_;
    STS64((R(4)+0x30ull), R(12));
    R(1) = R(13);
    x_ADDPS(&x10_, x9_);
    x_ADDPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x5_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x3_ = x1_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x180ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x7_);
    memcpy(&x3_, &x2_, 4);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    x_MULPS(&x0_, x6_);
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x0_, x8_);
    x_SHUFPS(&x3_, x1_, 164);
    XSTS((R(4)+0x40ull), x3_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9354a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(15))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9354e7; }
    goto L_9354b6;
L_9354b6:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(0)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9354d8; }
    goto L_9354cb;
L_9354cb:
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_9354e3;
L_9354d8:
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    goto L_9354e3;
L_9354e3:
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_9354e7;
L_9354e7:
    x5_ = XLDS(0x1f702a0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9354f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9353a0; }
    goto L_9354f8;
L_9354f8:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    goto L_935525;
L_935525:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_935560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_935560:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x3f8ull));
    R(3) = R(8);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f560ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f70110ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f4f0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(14)+0x18ull));
    x15_ = XLDS(0x1f700e0ull, 16);
    XST((R(5)+0x20ull), x8_, 16);
    x2_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x1_ = XLD((R(0)+R(1)*8), 4);
    x14_ = XLD((R(0)+R(1)*8+0x8ull), 8);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x4_ = x2_;
    x_DIVPS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_ANDPS(&x4_, x0_);
    XST((R(5)+0x10ull), x2_, 16);
    x_ANDPS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x8_, x0_, 1);
    XST((R(5)+0x30ull), x0_, 16);
    x_PAND(&x9_, x4_);
    x_RCPPS(&x3_, x4_);
    XST((R(5)), x1_, 16);
    x1_ = XLDS(0x1f6fb10ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x2_ = x1_;
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x40ull), x9_, 16);
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    XST((R(5)+0x80ull), x3_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x50ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x60ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x70ull), x2_, 16);
    x_ANDNPS(&x7_, x3_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x2_ = x6_;
    x_MULPS(&x1_, x6_);
    x4_ = x6_;
    x5_ = x6_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x4_);
    x3_ = x6_;
    x0_ = x11_;
    x_MULPS(&x3_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x6_, XLDS(0x1f6f430ull, 16));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x3_, x6_);
    x_PSHUFD(&x6_, x14_, 85);
    XST((R(5)+0xc0ull), x6_, 16);
    x_MULPS(&x7_, x3_);
    x3_ = x6_;
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_PSHUFD(&x7_, x14_, 0);
    x_ORPS(&x9_, x8_);
    x14_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x0_, x9_);
    x8_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x8_, XLDS((R(4)+0x70ull), 16));
    x_DIVPS(&x3_, x7_);
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0xd0ull), x14_, 16);
    x_ANDNPS(&x1_, x9_);
    XST((R(5)+0x90ull), x8_, 16);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0xb0ull), x7_, 16);
    x1_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x3_, x0_);
    XST((R(5)+0xa0ull), x8_, 16);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x14_, x0_, 1);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x3_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    x_RCPPS(&x2_, x3_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    { XMM t_ = x14_; x_PSRAD(&t_, immx(31)); x14_ = t_; }
    XST((R(5)+0x130ull), x2_, 16);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x100ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x110ull), x5_, 16);
    XST((R(5)+0x120ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x5_, x14_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x9_ = XLDS(0x1f70130ull, 16);
    x_MULPS(&x4_, x5_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MULPS(&x9_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, XLDS(0x1f6f810ull, 16));
    x1_ = x0_;
    x_MULPS(&x11_, x0_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x9_, x11_);
    x2_ = x1_;
    x_MULPS(&x12_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x9_, x12_);
    x3_ = x2_;
    x_MULPS(&x13_, x2_);
    x2_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x3_, x4_);
    x0_ = x2_;
    x_ADDPS(&x9_, x13_);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x9_, x15_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x9_, x3_);
    x_MULPS(&x5_, x9_);
    x9_ = XLDS(0x1f70010ull, 16);
    x3_ = x9_;
    x4_ = x9_;
    x_PAND(&x3_, x6_);
    x_SUBPS(&x1_, x5_);
    XST((R(5)+0x140ull), x3_, 16);
    x_ANDPS(&x1_, x14_);
    x_ANDNPS(&x14_, x5_);
    x_ORPS(&x1_, x14_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x7_, x1_);
    x_ORPS(&x0_, x7_);
    x_PXOR(&x3_, x0_);
    x0_ = x4_;
    x_XORPS(&x0_, x2_);
    XST((R(5)+0x150ull), x3_, 16);
    x_SUBPS(&x3_, x8_);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS(0x1f6fc00ull, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935953; }
    goto L_93594e;
L_93594e:
    x_ADDPS(&x3_, x0_);
    goto L_93595b;
L_935953:
    XST((R(5)+0x160ull), x3_, 16);
    goto L_93595b;
L_93595b:
    x_CMPPS(&x2_, x3_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935978; }
    goto L_93596c;
L_93596c:
    x_SUBPS(&x3_, x0_);
    XST((R(5)+0x170ull), x3_, 16);
    goto L_935980;
L_935978:
    XST((R(5)+0x180ull), x3_, 16);
    goto L_935980;
L_935980:
    x0_ = XLD((R(14)+0x28ull), 4);
    x_PAND(&x9_, x3_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(2) = R(8);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x200ull), x9_, 16);
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x11_, XLD((R(0)+R(2)*8), 16), 170);
    x_XORPS(&x6_, x6_);
    R(0) = LD64((R(14)));
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x0_ = x2_;
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    XST((R(5)+0x190ull), x5_, 16);
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x1a0ull), x5_, 16);
    XST((R(5)+0x1b0ull), x5_, 16);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = XLDS(0x1f70220ull, 16);
    x_PXOR(&x9_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, XLD((R(0)+R(2)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    XST((R(5)+0x1d0ull), x5_, 16);
    x_MULPS(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    XST((R(5)+0x220ull), x9_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935a63; }
    goto L_935a5f;
L_935a5f:
    x_XORPS(&x9_, x4_);
    goto L_935a63;
L_935a63:
    R(0) = LD64((R(14)+0x20ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)+R(1)*8+0xfffffffffffffff8ull), 8);
    R(1) = LD64((R(5)+0x400ull));
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x2_ = XLD((R(1)), 16);
    x_MULPS(&x2_, x1_);
    x_SHUFPS(&x2_, x1_, 228);
    XSTS((R(4)+0x40ull), x2_, 16);
    R(0) = LD64((R(14)));
    x0_ = XLD((R(0)+R(2)*8), 16);
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x0_, x2_, 228);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLD((R(1)), 16));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x_MULPS(&x9_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_935ad8; }
    goto L_935abd;
L_935abd:
    { uint64_t a_ = LD8((R(14)+0x3cull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935ad8; }
    goto L_935ac3;
L_935ac3:
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_935ad8; }
    goto L_935acb;
L_935acb:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST8((R(5)+0x3f8ull), (uint64_t)(uint8_t)R(1));
    x7_ = x3_;
    goto L_935ad8;
L_935ad8:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    x0_ = XLDS(0x1f70160ull, 16);
    R(0) = LD64((R(5)+0x410ull));
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    XST((R(5)+0x250ull), x2_, 16);
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    XST((R(5)+0x260ull), x2_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x9_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_CMPPS(&x1_, x6_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935b63; }
    goto L_935b34;
L_935b34:
    R(1) = (uint32_t)(LD32((R(9))));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_935b63;
L_935b63:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_935e00; }
    goto L_935b70;
L_935b70:
    x6_ = XLDS(0x1f6fbf0ull, 16);
    R(0) = (R(4)+0x40ull);
    x0_ = XLDS(0x1f6fd00ull, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x8_ = XLDS(0x1f6e940ull, 16);
    R(8) = (R(4)+0x40ull);
    x10_ = XLDS(0x1f6f530ull, 16);
    x12_ = XLDS(0x1f6f590ull, 16);
    x13_ = XLDS(0x1f702d0ull, 16);
    x14_ = XLDS(0x1f6fd80ull, 16);
    x15_ = XLDS(0x1f702a0ull, 16);
    R(1) = LD64((R(5)+0x3f0ull));
    STS64((R(4)+0x4d0ull), R(12));
    R(12) = (uint32_t)((uint32_t)x1_.q[0]);
    STS64((R(4)+0x4e0ull), R(13));
    R(13) = LD64((R(5)+0x418ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    if (CC_E(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    if (CC_E(&F)) {
    R(8) = R(0);
    }
    ST64((R(5)+0x400ull), R(2));
    R(0) = LD64((R(5)+0x408ull));
    ST64((R(5)+0x410ull), R(8));
    goto L_935c10;
L_935c10:
    x2_ = x7_;
    XST((R(5)+0x280ull), x7_, 16);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x7_, x5_);
    R(9) = R(13);
    x4_ = x12_;
    XST((R(5)+0x270ull), x8_, 16);
    x3_ = x13_;
    XST((R(5)+0x290ull), x10_, 16);
    x_ADDPS(&x2_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, x14_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    memcpy(&x3_, &x1_, 4);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = (R(4)+0x60ull);
    x6_ = XLD((R(8)), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(2));
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x1_.q[1] = x11_.q[0];
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    STS64((R(4)+0x28ull), R(2));
    R(2) = R(1);
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x935d30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x3f0ull));
    R(0) = (R(4)+0x60ull);
    R(1) = LD64((R(5)+0x3d8ull));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x6_.q[1] = x11_.q[0];
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x408ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x935d71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x3f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD32((R(7))));
    if (CC_E(&F)) { goto L_935db5; }
    goto L_935d7f;
L_935d7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935d8e; }
    goto L_935d84;
L_935d84:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_935d8e; }
    goto L_935d89;
L_935d89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_935d91;
L_935d8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_935d91;
L_935d91:
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_935db5;
L_935db5:
    x5_ = XLDS((R(4)+0x50ull), 16);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x408ull));
    R(1) = LD64((R(5)+0x3f0ull));
    R(2) = LD64((R(5)+0x400ull));
    R(8) = LD64((R(5)+0x410ull));
    R(10) = LD64((R(5)+0x3d8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x935deaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_935c10; }
    goto L_935df0;
L_935df0:
    R(13) = LDS64((R(4)+0x4e0ull));
    R(12) = LDS64((R(4)+0x4d0ull));
    goto L_935e00;
L_935e00:
    R(11) = (R(4)+0x4a0ull);
    R(3) = LD64((R(11)+0x48ull));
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

void F_935e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_935e50:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LDS8((R(4)+0x1a8ull)));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(0) = LDS64((R(4)+0x178ull));
    R(5) = (uint32_t)(LD32((R(0)+0x2cull)));
    R(0) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x_CMPPS(&x0_, XLD((R(0)+R(1)*8), 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935ec8; }
    goto L_935ec4;
L_935ec4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_935ec8;
L_935ec8:
    R(12) = LDS64((R(4)+0x1b0ull));
    x_XORPS(&x10_, x10_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 0);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    XSTS((R(4)+0x70ull), x1_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_935f46; }
    goto L_935f3a;
L_935f3a:
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x7_);
    goto L_935f49;
L_935f46:
    x0_ = x7_;
    goto L_935f49;
L_935f49:
    R(14) = (uint32_t)(LD32((R(9))));
    R(8) = (R(4)+0x50ull);
    R(0) = LDS64((R(4)+0x1a0ull));
    R(1) = R(13);
    x9_ = XLDS(0x1f6fb90ull, 16);
    R(2) = LDS64((R(4)+0x170ull));
    x_MULPS(&x9_, x0_);
    STS64((R(4)+0x30ull), R(12));
    x6_ = XLD((R(0)), 16);
    R(0) = (uint32_t)((R(14)+0x1ull));
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x8_ = x6_;
    x_MULPS(&x8_, XLDS(0x1f70160ull, 16));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x188ull));
    R(9) = LDS64((R(4)+0x190ull));
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x8_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x40ull);
    x_SHUFPS(&x0_, x0_, 164);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x935fd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9361d5; }
    goto L_935fe3;
L_935fe3:
    x5_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x6_, x8_);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = XLDS(0x1f6e940ull, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x80ull), x15_, 16);
    x15_ = XLDS(0x1f702d0ull, 16);
    goto L_936050;
L_936050:
    R(0) = LDS64((R(4)+0x188ull));
    R(8) = (R(4)+0x40ull);
    R(9) = LDS64((R(4)+0x190ull));
    x2_ = x12_;
    R(2) = LDS64((R(4)+0x170ull));
    x4_ = x14_;
    x_MULPS(&x2_, x10_);
    x3_ = x15_;
    STS64((R(4)+0x30ull), R(12));
    R(1) = R(13);
    x_ADDPS(&x10_, x9_);
    x_ADDPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x5_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x3_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x2_, x3_, 255);
    x_PSHUFD(&x1_, x3_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x3_ = x1_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x180ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x7_);
    memcpy(&x3_, &x2_, 4);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x198ull));
    x_MULPS(&x0_, x6_);
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x0_, x8_);
    x_SHUFPS(&x3_, x1_, 164);
    XSTS((R(4)+0x40ull), x3_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x936155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_931c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(15))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_936197; }
    goto L_936166;
L_936166:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(0)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936188; }
    goto L_93617b;
L_93617b:
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_936193;
L_936188:
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    goto L_936193;
L_936193:
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_936197;
L_936197:
    x5_ = XLDS(0x1f702a0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9361a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_936050; }
    goto L_9361a8;
L_9361a8:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    goto L_9361d5;
L_9361d5:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_936210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_936210:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(5) = (R(4)+0x78ull);
    R(3) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x936235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS64((R(4)+0x28ull), R(5));
    R(9) = R(6);
    R(8) = R(3);
    STS64((R(4)+0x20ull), 0x0ull);
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x936254ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1ccbe5c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0xffffffffull);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_936270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_936270:
    R(0) = LD64(0x20d3ec0ull);
    ST8((R(0)), 0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_936280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_936280:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(14) = R(2);
    x7_ = XLDS(0x1f6e070ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)), 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    if (CC_BE(&F)) { goto L_9362d1; }
    goto L_9362c5;
L_9362c5:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_9362d5; }
    goto L_9362cb;
L_9362cb:
    x9_ = x7_;
    goto L_9362d5;
L_9362d1:
    x_XORPS(&x9_, x9_);
    goto L_9362d5;
L_9362d5:
    x8_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_9362ed; }
    goto L_9362e1;
L_9362e1:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_9362f1; }
    goto L_9362e7;
L_9362e7:
    x8_ = x7_;
    goto L_9362f1;
L_9362ed:
    x_XORPS(&x8_, x8_);
    goto L_9362f1;
L_9362f1:
    x1_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_936305; }
    goto L_9362fb;
L_9362fb:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_936308; }
    goto L_936300;
L_936300:
    x7_ = x1_;
    goto L_936308;
L_936305:
    x_XORPS(&x7_, x7_);
    goto L_936308;
L_936308:
    x0_ = XLDS(0x1f6dcb0ull, 8);
    x6_ = x9_;
    x_MAXSS(&x6_, x8_);
    x_MAXSS(&x6_, x7_);
    XSTS((R(4)+0x80ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)((R(7)+0xfffffffffffffff8ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PD(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x936350ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x10_, x10_);
    x_CVTSD2SS(&x10_, x0_);
    x_DIVSS(&x6_, x10_);
    x_CVTPS2PD(&x0_, x6_);
    x_ADDSD(&x0_, XLDS(0x1f6dc48ull, 8));
    R(4) -= 8; STS64(R(4), 0x93636eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936387; }
    goto L_93637a;
L_93637a:
    x0_ = x10_;
    x_ADDSS(&x0_, x10_);
    x10_ = x0_;
    goto L_936387;
L_936387:
    x6_ = XLDS(0x1f6da9cull, 4);
    x_DIVSS(&x7_, x10_);
    x_ADDSS(&x7_, x6_);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x9363a0ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x8_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    x_ADDSS(&x8_, x6_);
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x9363c0ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x9_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    x_ADDSS(&x9_, x6_);
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x9363e1ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(11)+0x20ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LD64((R(11)+0x28ull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(14)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_936440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_936440:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)));
    R(7) = R(1);
    R(3) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9364a6; }
    goto L_93645d;
L_93645d:
    R(0) = 0x936270ull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    R(1) = 0x21673f8ull;
    R(4) -= 8; STS64(R(4), 0x93647dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_80d340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x93648full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(7)), 0x0ull);
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_9364a6:
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    ST64((R(1)), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_9364c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_9364c0:
    R(8) = 0x9364e0ull;
    R(2) = (uint32_t)(0x1ull);
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_b3a330(c); return;
}

void F_9364e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_9364e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    ST8((R(1)), 0x1ull);
    R(1) = 0x21673f8ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x936270ull;
    R(4) -= 8; STS64(R(4), 0x936505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_80d400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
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

void F_936510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_936510:
    R(0) = 0x20c4ec0ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_936520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_936520:
    R(0) = (uint32_t)(LD32((R(1)+0x138ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_936530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_936530:
    R(0) = (uint32_t)(LD32((R(1)+0x13cull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_936540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_936540:
    R(0) = (uint32_t)(LD32((R(1)+0x140ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_936550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_936550:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x936562ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936573; }
    goto L_936567;
L_936567:
    R(0) = (uint32_t)(LD32((R(3)+0x124ull)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_936573:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x93657full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x936582ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_936567; }
    goto L_936584;
L_936584:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x936590ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x936593ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_936567; }
    goto L_936595;
L_936595:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x9365a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)(0x6ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_9365c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_9365c0:
    R(0) = (uint32_t)(LD32((R(1)+0x144ull)));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_9365d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_9365d0:
    R(0) = (uint32_t)(LD8((R(1)+0x198ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_9365e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_9365e0:
    R(0) = (uint32_t)(LD32((R(1)+0x144ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_9365f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_9365f0:
    R(0) = (uint32_t)(LD32((R(1)+0x12cull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_936600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_936600:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x12cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93664d; }
    goto L_93660e;
L_93660e:
    R(0) = (uint32_t)((R(2)+0xffffffffffffff72ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_93664d; }
    goto L_936619;
L_936619:
    R(0) = (uint32_t)(LD32((R(1)+0x144ull)));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_936646; }
    goto L_936628;
L_936628:
    R(1) = LD64(0x20daf80ull);
    R(8) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x93663aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_aa91a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_936646:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_93664d:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_936660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_936660:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(0) = 0x1e36dd0ull;
    ST64((R(1)), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64(0x21cc750ull);
    R(2) = (uint32_t)(LD32((R(3)+0x14cull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x538ull)); R(4) -= 8; STS64(R(4), 0x93668full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(2) = (uint32_t)(LD32((R(3)+0x150ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9366a9; }
    goto L_936699;
L_936699:
    R(1) = LD64(0x21cc750ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x538ull)); R(4) -= 8; STS64(R(4), 0x9366a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_9366a9;
L_9366a9:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9366b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_9157b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9366c4; }
    goto L_9366b7;
L_9366b7:
    R(2) = (uint32_t)(0x1a0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9366c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_9366c4;
L_9366c4:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_9366e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_9366e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936745; }
    goto L_9366ee;
L_9366ee:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c4ef0ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c4ef4ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_936745; }
    goto L_936702;
L_936702:
    STS64((R(4)+0x38ull), R(7));
    R(8) = (R(4)+0x30ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x936720ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_959e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(3)+0x158ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936734; }
    goto L_936729;
L_936729:
    { uint64_t a_ = LD64((R(3)+0x168ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = R(7);
    }
    goto L_936734;
L_936734:
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_936745:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_936750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_936750:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9367d4; }
    goto L_936772;
L_936772:
    R(0) = 0x1e351f8ull;
    STS32((R(5)+0xffffffffffffffafull), 0x28ull);
    goto L_936780;
L_936780:
    R(3) = 0x1dab61aull;
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    R(1) = (R(5)+0xffffffffffffff87ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    STS64((R(5)+0xffffffffffffffefull), R(3));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    STS64((R(5)+0xffffffffffffff9full), R(3));
    STS64((R(5)+0xffffffffffffff97ull), R(3));
    STS64((R(5)+0xffffffffffffff8full), R(3));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    STS8((R(5)+0xffffffffffffffcfull), 0x1ull);
    STS32((R(5)+0xffffffffffffffb3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffc7ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9367cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_936ae4;
L_9367d4:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9367e9; }
    goto L_9367d9;
L_9367d9:
    R(0) = 0x1e35108ull;
    STS32((R(5)+0xffffffffffffffafull), 0x2dull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9367e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_936780;
L_9367e9:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c4ef0ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c4ef4ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x118ull), R(6));
    if (CC_AE(&F)) { goto L_936845; }
    goto L_936805;
L_936805:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x67ull), R(7));
    R(8) = (R(5)+0x67ull);
    R(6) = R(3);
    R(2) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x93681cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_959e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(3)+0x158ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936830; }
    goto L_936825;
L_936825:
    { uint64_t a_ = LD64((R(3)+0x168ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(6) = R(7);
    }
    goto L_936830;
L_936830:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936845; }
    goto L_936835;
L_936835:
    R(0) = 0x1e350c0ull;
    STS32((R(5)+0xffffffffffffffafull), 0x34ull);
    goto L_93685f;
L_936845:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x93684dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_9366e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9368b3; }
    goto L_936851;
L_936851:
    R(0) = 0x1e351b0ull;
    STS32((R(5)+0xffffffffffffffafull), 0x39ull);
    goto L_93685f;
L_93685f:
    R(3) = 0x1dab61aull;
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    R(1) = (R(5)+0xffffffffffffff87ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    STS64((R(5)+0xffffffffffffffefull), R(3));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    STS64((R(5)+0xffffffffffffff9full), R(3));
    STS64((R(5)+0xffffffffffffff97ull), R(3));
    STS64((R(5)+0xffffffffffffff8full), R(3));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    STS8((R(5)+0xffffffffffffffcfull), 0x1ull);
    STS32((R(5)+0xffffffffffffffb3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffc7ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9368acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_936adc;
L_9368b3:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x120ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); R(4) -= 8; STS64(R(4), 0x9368c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = LD64((R(14)));
    R(1) = R(14);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x110ull)); R(4) -= 8; STS64(R(4), 0x9368d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = 0x20d4ef0ull;
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(3) = 0x1dab61aull;
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(1)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(14)+R(2)*8+0x38ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9369df; }
    goto L_93690f;
L_93690f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93692d; }
    goto L_936914;
L_936914:
    R(0) = LD64(0x20daf80ull);
    R(2) = (uint32_t)(LD8((R(0)+R(15)*4+0x160ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_9369df; }
    goto L_93692d;
L_93692d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(5)+0x1full);
    R(4) -= 8; STS64(R(4), 0x936939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_9629e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936942; }
    goto L_93693f;
L_93693f:
    R(0) = LD64((R(0)));
    goto L_936942;
L_936942:
    R(8) = R(0);
    R(2) = 0x1e35150ull;
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(4) -= 8; STS64(R(4), 0x936955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS64((R(5)+0xffffffffffffff8full), R(3));
    STS64((R(5)+0xffffffffffffff97ull), R(3));
    STS64((R(5)+0xffffffffffffff9full), R(3));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffcfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    STS64((R(5)+0xffffffffffffffefull), R(3));
    if (CC_E(&F)) { goto L_93697d; }
    goto L_93697a;
L_93697a:
    R(0) = LD64((R(0)));
    goto L_93697d;
L_93697d:
    R(1) = (R(5)+0xffffffffffffff87ull);
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    STS32((R(5)+0xffffffffffffffafull), 0x42ull);
    STS32((R(5)+0xffffffffffffffb3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), 0x200ull);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffc7ull), R(7));
    R(4) -= 8; STS64(R(4), 0x9369abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LDS8((R(5)+0x17ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9369c5; }
    goto L_9369b1;
L_9369b1:
    R(8) = (uint32_t)(LDS32((R(5)+0x1bull)));
    R(2) = LDS64((R(5)+0xfffffffffffffff7ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9369c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9369c5;
L_9369c5:
    { uint64_t a_ = LDS8((R(5)+0x3full)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9369df; }
    goto L_9369cb;
L_9369cb:
    R(8) = (uint32_t)(LDS32((R(5)+0x43ull)));
    R(2) = LDS64((R(5)+0x1full));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9369dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9369df;
L_9369df:
    R(15) = LDS64((R(4)+0x120ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(14)+R(1)*8+0x38ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936ada; }
    goto L_936a0d;
L_936a0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936a29; }
    goto L_936a11;
L_936a11:
    R(0) = LD64(0x20daf80ull);
    R(2) = (uint32_t)(LD8((R(0)+R(6)*4+0x160ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_936ada; }
    goto L_936a29;
L_936a29:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(4) -= 8; STS64(R(4), 0x936a34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_9629e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936a3d; }
    goto L_936a3a;
L_936a3a:
    R(0) = LD64((R(0)));
    goto L_936a3d;
L_936a3d:
    R(8) = R(0);
    R(2) = 0x1e35820ull;
    R(1) = (R(5)+0x1full);
    R(4) -= 8; STS64(R(4), 0x936a50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS64((R(5)+0xffffffffffffff8full), R(3));
    STS64((R(5)+0xffffffffffffff97ull), R(3));
    STS64((R(5)+0xffffffffffffff9full), R(3));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffcfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    STS64((R(5)+0xffffffffffffffefull), R(3));
    if (CC_E(&F)) { goto L_936a78; }
    goto L_936a75;
L_936a75:
    R(0) = LD64((R(0)));
    goto L_936a78;
L_936a78:
    R(1) = (R(5)+0xffffffffffffff87ull);
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    STS32((R(5)+0xffffffffffffffafull), 0x44ull);
    STS32((R(5)+0xffffffffffffffb3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), 0x200ull);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffc7ull), R(7));
    R(4) -= 8; STS64(R(4), 0x936aa6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LDS8((R(5)+0x3full)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936ac0; }
    goto L_936aac;
L_936aac:
    R(8) = (uint32_t)(LDS32((R(5)+0x43ull)));
    R(2) = LDS64((R(5)+0x1full));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x936ac0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_936ac0;
L_936ac0:
    { uint64_t a_ = LDS8((R(5)+0x17ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936ada; }
    goto L_936ac6;
L_936ac6:
    R(8) = (uint32_t)(LDS32((R(5)+0x1bull)));
    R(2) = LDS64((R(5)+0xfffffffffffffff7ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x936adaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_936ada;
L_936ada:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_936adc;
L_936adc:
    R(6) = LDS64((R(4)+0x118ull));
    goto L_936ae4;
L_936ae4:
    R(3) = LDS64((R(4)+0x128ull));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_936b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_936b00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(8);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x148ull)); R(4) -= 8; STS64(R(4), 0x936b39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(10) = LD64((R(6)));
    R(1) = R(6);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x148ull)); R(4) -= 8; STS64(R(4), 0x936b48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936ba1; }
    goto L_936b4e;
L_936b4e:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = 0x1e357b0ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x936b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_936b95; }
    goto L_936b92;
L_936b92:
    R(0) = LD64((R(0)));
    goto L_936b95;
L_936b95:
    STS32((R(5)+0xffffffffffffffbfull), 0x53ull);
    goto L_936cdc;
L_936ba1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936bb3; }
    goto L_936ba7;
L_936ba7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936bb3; }
    goto L_936bac;
L_936bac:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_936d1f;
L_936bb3:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x936bbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(14)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x936bd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_936c91; }
    goto L_936beb;
L_936beb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_936c91; }
    goto L_936bf3;
L_936bf3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936c00; }
    goto L_936bf8;
L_936bf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936c91; }
    goto L_936c00;
L_936c00:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x936c0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(6)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x936c23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_936c44; }
    goto L_936c30;
L_936c30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_936c44; }
    goto L_936c34;
L_936c34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x936c36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_936bac; }
    goto L_936c3c;
L_936c3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x936c3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_936bac; }
    goto L_936c44;
L_936c44:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1e35880ull;
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x936c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_936c88; }
    goto L_936c85;
L_936c85:
    R(0) = LD64((R(0)));
    goto L_936c88;
L_936c88:
    STS32((R(5)+0xffffffffffffffbfull), 0x6aull);
    goto L_936cdc;
L_936c91:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = 0x1e358f0ull;
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x936ca4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_936cd5; }
    goto L_936cd2;
L_936cd2:
    R(0) = LD64((R(0)));
    goto L_936cd5;
L_936cd5:
    STS32((R(5)+0xffffffffffffffbfull), 0x61ull);
    goto L_936cdc;
L_936cdc:
    STS64((R(5)+0xffffffffffffffb7ull), R(1));
    R(1) = (R(5)+0xffffffffffffff97ull);
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS32((R(5)+0xffffffffffffffc3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffc7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd7ull), R(2));
    R(4) -= 8; STS64(R(4), 0x936d03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS8((R(5)+0x27ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936d1d; }
    goto L_936d09;
L_936d09:
    R(8) = (uint32_t)(LDS32((R(5)+0x2bull)));
    R(2) = LDS64((R(5)+0x7ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x936d1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_936d1d;
L_936d1d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_936d1f;
L_936d1f:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_936d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_936d40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(12) = R(9);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); R(4) -= 8; STS64(R(4), 0x936d76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(2) = LD64((R(12)));
    R(1) = R(12);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x110ull)); R(4) -= 8; STS64(R(4), 0x936d86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(2) = LD64((R(3)));
    R(1) = R(3);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x936d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(2) = LD64((R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x936da7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(13) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x936dcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LD64((R(12)));
    R(1) = R(12);
    R(6) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x936ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(12)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x936df0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x936e0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(13) = R(0);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936f85; }
    goto L_936e1b;
L_936e1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = 0x20d4ef0ull;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(1)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(9)+R(2)*8+0x38ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(9)+R(1)*8+0x38ull)), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936f85; }
    goto L_936e6e;
L_936e6e:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x936e76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x936e84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9629e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(3) = R(0);
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936e90; }
    goto L_936e8d;
L_936e8d:
    R(3) = LD64((R(0)));
    goto L_936e90;
L_936e90:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0x936e9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9629e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936ea5; }
    goto L_936ea2;
L_936ea2:
    R(0) = LD64((R(0)));
    goto L_936ea5;
L_936ea5:
    STS64((R(4)+0x28ull), R(13));
    R(2) = 0x1e35660ull;
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(3));
    R(8) = R(0);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x936ec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x78ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x48ull), R(1));
    STS64((R(5)+0xffffffffffffff80ull), R(2));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    if (CC_E(&F)) { goto L_936efa; }
    goto L_936ef7;
L_936ef7:
    R(0) = LD64((R(0)));
    goto L_936efa;
L_936efa:
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x58ull), 0x7bull);
    STS32((R(4)+0x5cull), 0xffffffffull);
    STS32((R(4)+0x60ull), 0x1ull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x70ull), R(2));
    R(4) -= 8; STS64(R(4), 0x936f33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936f4d; }
    goto L_936f39;
L_936f39:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc4ull)));
    R(2) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x936f4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_936f4d;
L_936f4d:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936f67; }
    goto L_936f53;
L_936f53:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffecull)));
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x936f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_936f67;
L_936f67:
    { uint64_t a_ = LDS8((R(5)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_936f81; }
    goto L_936f6d;
L_936f6d:
    R(8) = (uint32_t)(LDS32((R(5)+0x14ull)));
    R(2) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x936f81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_936f81;
L_936f81:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_936f87;
L_936f85:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_936f87;
L_936f87:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_936fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_936fb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(1);
    STS64((R(4)+0xe0ull), R(14));
    R(14) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x936fd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(3) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_936ffb; }
    goto L_936fe2;
L_936fe2:
    R(7) = (uint32_t)(LD32((R(6)+0x120ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_936ffb; }
    goto L_936fec;
L_936fec:
    { uint64_t a_ = LD32((R(6)+0x144ull)), b_ = 0x900ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_936ffd;
L_936ffb:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_936ffd;
L_936ffd:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x937009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93702b; }
    goto L_93700d;
L_93700d:
    R(9) = (uint32_t)(LD32((R(14)+0x120ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_93702b; }
    goto L_93701a;
L_93701a:
    { uint64_t a_ = LD32((R(14)+0x144ull)), b_ = 0x900ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(9) = (uint32_t)R(9); }
    goto L_93702e;
L_93702b:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_93702e;
L_93702e:
    R(14) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937104; }
    goto L_93703f;
L_93703f:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x937047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1e35610ull;
    R(1) = (R(4)+0xa0ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x937060ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = 0x1dab61aull;
    STS8((R(4)+0x78ull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(2));
    STS64((R(4)+0x40ull), R(2));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x48ull), R(2));
    STS64((R(4)+0x80ull), R(1));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x90ull), R(2));
    STS64((R(4)+0x98ull), R(2));
    if (CC_E(&F)) { goto L_9370a5; }
    goto L_9370a2;
L_9370a2:
    R(0) = LD64((R(0)));
    goto L_9370a5;
L_9370a5:
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x70ull), R(1));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x50ull), R(2));
    STS32((R(4)+0x58ull), 0x8cull);
    STS32((R(4)+0x5cull), 0xffffffffull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x9370daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937100; }
    goto L_9370e4;
L_9370e4:
    R(8) = (uint32_t)(LDS32((R(4)+0xc4ull)));
    R(2) = LDS64((R(4)+0xa0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x937100ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_937100;
L_937100:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_937106;
L_937104:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_937106;
L_937106:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_937120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_937120:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(9);
    R(2) = R(9);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x937154ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_936750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9373e0; }
    goto L_93715c;
L_93715c:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x937168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_937348; }
    goto L_937174;
L_937174:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_937348; }
    goto L_93717d;
L_93717d:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x937189ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(6) = (uint32_t)(LDS32((R(5)+0x7full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9372f5; }
    goto L_937194;
L_937194:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9372f5; }
    goto L_93719c;
L_93719c:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); R(4) -= 8; STS64(R(4), 0x9371a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_93729f; }
    goto L_9371b1;
L_9371b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_93729f; }
    goto L_9371ba;
L_9371ba:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); R(4) -= 8; STS64(R(4), 0x9371c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(8) = (uint32_t)(LDS32((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_93724c; }
    goto L_9371cf;
L_9371cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_93724c; }
    goto L_9371d4;
L_9371d4:
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    { uint64_t a_ = LD32((R(3)+0x50ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937245; }
    goto L_9371dc;
L_9371dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937245; }
    goto L_9371e1;
L_9371e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937245; }
    goto L_9371e6;
L_9371e6:
    R(3) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = 0x1e35590ull;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(5)+0x7ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x937208ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_937239; }
    goto L_937236;
L_937236:
    R(0) = LD64((R(0)));
    goto L_937239;
L_937239:
    STS32((R(5)+0xffffffffffffffbfull), 0xb9ull);
    goto L_93739d;
L_937245:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9373e2;
L_93724c:
    R(3) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = 0x1e35430ull;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x937262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_937293; }
    goto L_937290;
L_937290:
    R(0) = LD64((R(0)));
    goto L_937293;
L_937293:
    STS32((R(5)+0xffffffffffffffbfull), 0xb0ull);
    goto L_93739d;
L_93729f:
    R(3) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = 0x1e354a0ull;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x7ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x9372b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_9372e9; }
    goto L_9372e6;
L_9372e6:
    R(0) = LD64((R(0)));
    goto L_9372e9;
L_9372e9:
    STS32((R(5)+0xffffffffffffffbfull), 0xaaull);
    goto L_93739d;
L_9372f5:
    R(3) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = 0x1e356f0ull;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x7ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x93730eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_93733f; }
    goto L_93733c;
L_93733c:
    R(0) = LD64((R(0)));
    goto L_93733f;
L_93733f:
    STS32((R(5)+0xffffffffffffffbfull), 0xa2ull);
    goto L_93739d;
L_937348:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x937350ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = 0x1e35750ull;
    R(1) = (R(5)+0x7ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x937365ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_937396; }
    goto L_937393;
L_937393:
    R(0) = LD64((R(0)));
    goto L_937396;
L_937396:
    STS32((R(5)+0xffffffffffffffbfull), 0x9cull);
    goto L_93739d;
L_93739d:
    STS64((R(5)+0xffffffffffffffb7ull), R(1));
    R(1) = (R(5)+0xffffffffffffff97ull);
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS32((R(5)+0xffffffffffffffc3ull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffc7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd7ull), R(2));
    R(4) -= 8; STS64(R(4), 0x9373c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS8((R(5)+0x27ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9373e0; }
    goto L_9373cc;
L_9373cc:
    R(8) = (uint32_t)(LDS32((R(5)+0x2bull)));
    R(2) = LDS64((R(5)+0x7ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9373e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9373e0;
L_9373e0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9373e2;
L_9373e2:
    R(11) = (R(4)+0xd0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_937400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_937400:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(1);
    R(1) = LD64(0x20c5214ull);
    R(6) = R(2);
    R(2) = LD64(0x20c5210ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x100ull), R(7));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937453; }
    goto L_937443;
L_937443:
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    R(13) = R(14);
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_937456; }
    goto L_937453;
L_937453:
    R(13) = R(7);
    goto L_937456;
L_937456:
    STS64((R(4)+0x108ull), R(15));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937472; }
    goto L_937463;
L_937463:
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(15) = R(6);
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_937475; }
    goto L_937472;
L_937472:
    R(15) = R(7);
    goto L_937475;
L_937475:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9374c2; }
    goto L_93747a;
L_93747a:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9374c2; }
    goto L_93747f;
L_93747f:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x937489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_908e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x100ull), R(0));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x93749bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f6410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LD64((R(13)+0x58ull));
    R(12) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9374b0; }
    goto L_9374a7;
L_9374a7:
    R(2) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9374adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(3) = R(0);
    goto L_9374b0;
L_9374b0:
    R(1) = LD64((R(15)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9374c2; }
    goto L_9374b9;
L_9374b9:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9374bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(5) = R(0);
    goto L_9374c2;
L_9374c2:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9375c1; }
    goto L_9374cb;
L_9374cb:
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c58f0ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c58f4ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9375a0; }
    goto L_9374e4;
L_9374e4:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9375a0; }
    goto L_9374ed;
L_9374ed:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9374f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f6410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LD64((R(15)+0x58ull));
    R(12) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93750e; }
    goto L_937503;
L_937503:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x937509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(5) = R(0);
    goto L_937511;
L_93750e:
    R(5) = R(7);
    goto L_937511;
L_937511:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1a0ull)); R(4) -= 8; STS64(R(4), 0x93751dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(2) = LD64((R(14)));
    R(1) = R(14);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x93752cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(13) = 0x4b0000ull;
    R(1) = R(14);
    R(3) = (uint32_t)(LD8((R(3)+R(13)+0x198b000ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x93754bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9375a0; }
    goto L_937556;
L_937556:
    R(0) = LD64((R(14)));
    R(1) = R(15);
    R(3) = LD64((R(0)+0x218ull));
    R(0) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x93756cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(9) = R(5);
    R(8) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(13)+R(1)*8+0x1c24f14ull)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x937596ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_937770;
L_9375a0:
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    R(2) = LD64(0x20c5580ull);
    R(8) = LD64(0x20c5584ull);
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9375cf; }
    goto L_9375bc;
L_9375bc:
    R(1) = R(14);
    goto L_9375d2;
L_9375c1:
    R(8) = LD64(0x20c5584ull);
    R(2) = LD64(0x20c5580ull);
    goto L_9375cf;
L_9375cf:
    R(1) = R(7);
    goto L_9375d2;
L_9375d2:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9375e7; }
    goto L_9375d7;
L_9375d7:
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = R(6);
    if (CC_B(&F)) { goto L_9375ea; }
    goto L_9375e7;
L_9375e7:
    R(0) = R(7);
    goto L_9375ea;
L_9375ea:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937612; }
    goto L_9375ef;
L_9375ef:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937612; }
    goto L_9375f4;
L_9375f4:
    R(2) = LD64((R(1)+0x128ull));
    R(12) = LD64((R(0)+0x128ull));
    R(3) = LD64((R(1)+0x130ull));
    R(5) = LD64((R(0)+0x130ull));
    goto L_93761a;
L_937612:
    R(2) = LDS64((R(4)+0x100ull));
    goto L_93761a;
L_93761a:
    R(8) = LD64(0x20c4cf4ull);
    R(9) = LD64(0x20c4cf0ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93763f; }
    goto L_93762d;
L_93762d:
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_937642; }
    goto L_93763f;
L_93763f:
    R(1) = R(7);
    goto L_937642;
L_937642:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937655; }
    goto L_937647;
L_937647:
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_937658; }
    goto L_937655;
L_937655:
    R(6) = R(7);
    goto L_937658;
L_937658:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93767e; }
    goto L_93765d;
L_93765d:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93767e; }
    goto L_937662;
L_937662:
    R(2) = LD64((R(1)+0x128ull));
    R(12) = LD64((R(6)+0x128ull));
    R(3) = LD64((R(1)+0x130ull));
    R(5) = LD64((R(6)+0x130ull));
    goto L_93767e;
L_93767e:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93776e; }
    goto L_937687;
L_937687:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93776e; }
    goto L_937690;
L_937690:
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937763; }
    goto L_937699;
L_937699:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9376a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = 0x1e352b0ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(4)+0xa0ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9376bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x78ull), 0x1ull);
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x48ull), R(1));
    STS64((R(4)+0x80ull), R(7));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x90ull), R(1));
    STS64((R(4)+0x98ull), R(1));
    if (CC_E(&F)) { goto L_937700; }
    goto L_9376fd;
L_9376fd:
    R(0) = LD64((R(0)));
    goto L_937700;
L_937700:
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x58ull), 0x11aull);
    STS32((R(4)+0x5cull), 0xffffffffull);
    STS32((R(4)+0x60ull), 0x1ull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x70ull), R(7));
    R(4) -= 8; STS64(R(4), 0x937739ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_93775f; }
    goto L_937743;
L_937743:
    R(8) = (uint32_t)(LDS32((R(4)+0xc4ull)));
    R(2) = LDS64((R(4)+0xa0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x93775full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_93775f;
L_93775f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_937770;
L_937763:
    R(8) = R(3);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x93776eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_93776e;
L_93776e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_937770;
L_937770:
    R(15) = LDS64((R(4)+0x108ull));
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x40ull));
    R(5) = LD64((R(11)+0x48ull));
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9377a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9377a0:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0x7full));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(12) = R(8);
    ST64((R(8)), R(7));
    R(6) = R(1);
    ST32((R(15)), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937cbf; }
    goto L_9377d7;
L_9377d7:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c5210ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c5214ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_937889; }
    goto L_9377ef;
L_9377ef:
    { uint64_t a_ = LD32((R(1)+0x128ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937862; }
    goto L_9377f8;
L_9377f8:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0x7ull), 0x1ull);
    R(0) = 0x1e35230ull;
    STS64((R(5)+0xffffffffffffffc7ull), R(1));
    STS64((R(5)+0xffffffffffffffcfull), R(1));
    STS64((R(5)+0xffffffffffffffd7ull), R(1));
    STS64((R(5)+0x1full), R(1));
    STS64((R(5)+0x27ull), R(1));
    STS64((R(5)+0xffffffffffffffdfull), R(1));
    R(1) = R(6);
    STS64((R(5)+0xfull), R(7));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffbfull), R(0));
    STS32((R(5)+0xffffffffffffffe7ull), 0x12cull);
    STS32((R(5)+0xffffffffffffffebull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffefull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x93784aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(5)+0xffffffffffffffbfull);
    STS32((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffffull), R(7));
    R(4) -= 8; STS64(R(4), 0x93785dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937cbf;
L_937862:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937871; }
    goto L_93786a;
L_93786a:
    R(4) -= 8; STS64(R(4), 0x93786full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f6410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937876;
L_937871:
    R(4) -= 8; STS64(R(4), 0x937876ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_908e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937876;
L_937876:
    ST64((R(12)), R(0));
    R(1) = R(6);
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); R(4) -= 8; STS64(R(4), 0x937886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_937889;
L_937889:
    STS64((R(4)+0xc0ull), R(3));
    R(10) = 0x4b0000ull;
    R(3) = (uint32_t)(LD32((R(6)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0xc8ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c5580ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c5584ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LD64(0x2163bc0ull);
    if (CC_AE(&F)) { goto L_937980; }
    goto L_9378c1;
L_9378c1:
    R(8) = (uint32_t)(LD32((R(6)+0x124ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(10)+R(1)*8+0x1c24f14ull)));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9379f1; }
    goto L_9378f2;
L_9378f2:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9379f1; }
    goto L_9378fe;
L_9378fe:
    R(2) = LD64((R(6)+0x128ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93791a; }
    goto L_93790a;
L_93790a:
    R(1) = LD64((R(6)+0x140ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_93791d;
L_93791a:
    R(1) = R(7);
    goto L_93791d;
L_93791d:
    ST64((R(12)), R(1));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937936; }
    goto L_937926;
L_937926:
    { uint64_t a_ = LD32((R(14)+0x208ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937936; }
    goto L_937930;
L_937930:
    R(9) = (uint32_t)(LD32((R(6)+0x64ull)));
    goto L_937939;
L_937936:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_937939;
L_937939:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(1)*8+0x1c24f14ull)));
    R(8) = (R(0)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4+0x1980fc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_93797d; }
    goto L_93796a;
L_93796a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93797d; }
    goto L_93796f;
L_93796f:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x937976ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_87ac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = 0x4b0000ull;
    goto L_93797d;
L_93797d:
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_937980;
L_937980:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c4cf0ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c4cf4ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_937a47; }
    goto L_937994;
L_937994:
    R(8) = (uint32_t)(LD32((R(6)+0x124ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(10)+R(1)*8+0x1c24f14ull)));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_937ab6; }
    goto L_9379c5;
L_9379c5:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_937ab6; }
    goto L_9379d1;
L_9379d1:
    R(0) = LD64((R(6)+0x128ull));
    ST64((R(12)), R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937a04; }
    goto L_9379e1;
L_9379e1:
    { uint64_t a_ = LD32((R(14)+0x208ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937a04; }
    goto L_9379eb;
L_9379eb:
    R(9) = (uint32_t)(LD32((R(6)+0x64ull)));
    goto L_937a07;
L_9379f1:
    R(0) = 0x1e353b0ull;
    STS32((R(5)+0xffffffffffffffe7ull), 0x13full);
    goto L_937bb3;
L_937a04:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_937a07;
L_937a07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(1)*8+0x1c24f14ull)));
    R(8) = (R(0)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4+0x1980fc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937a44; }
    goto L_937a38;
L_937a38:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937a44; }
    goto L_937a3d;
L_937a3d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x937a44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_87ac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937a44;
L_937a44:
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_937a47;
L_937a47:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32(0x20c4e50ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32(0x20c4e54ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_937b1d; }
    goto L_937a59;
L_937a59:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    R(3) = (uint32_t)(LD32((R(6)+0x128ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x937a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x937a74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9636d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)((R(0)+0xffffffffffffffe4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_937ba5; }
    goto L_937a80;
L_937a80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffc0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_937ba5; }
    goto L_937a8c;
L_937a8c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x937a97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f6410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(12)), R(0));
    R(0) = LD64(0x2163bc0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937ac9; }
    goto L_937aa7;
L_937aa7:
    { uint64_t a_ = LD32((R(0)+0x208ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937ac9; }
    goto L_937ab0;
L_937ab0:
    R(14) = (uint32_t)(LD32((R(6)+0x64ull)));
    goto L_937acc;
L_937ab6:
    R(0) = 0x1e35330ull;
    STS32((R(5)+0xffffffffffffffe7ull), 0x14bull);
    goto L_937bb3;
L_937ac9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_937acc;
L_937acc:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    R(3) = (uint32_t)(LD32((R(6)+0x128ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x937adeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x937ae7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9636d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x4b0000ull;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (R(1)+R(9)*2);
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4+0x1980fc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937b13; }
    goto L_937b04;
L_937b04:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937b13; }
    goto L_937b09;
L_937b09:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x937b13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_87ac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937b13;
L_937b13:
    R(14) = LD64(0x2163bc0ull);
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_937b1d;
L_937b1d:
    R(3) = (uint32_t)(LD32((R(6)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c5940ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c5944ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_937c3f; }
    goto L_937b37;
L_937b37:
    R(8) = (uint32_t)(LD32((R(6)+0x120ull)));
    R(10) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(10)+R(1)*8+0x1c24f14ull)));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_937cd7; }
    goto L_937b6f;
L_937b6f:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_937cd7; }
    goto L_937b7b;
L_937b7b:
    R(1) = (uint32_t)(LD32((R(6)+0x140ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x128ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(12)), R(1));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937bfc; }
    goto L_937b95;
L_937b95:
    { uint64_t a_ = LD32((R(14)+0x208ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937bfc; }
    goto L_937b9f;
L_937b9f:
    R(9) = (uint32_t)(LD32((R(6)+0x64ull)));
    goto L_937bff;
L_937ba5:
    R(0) = 0x1e35ea0ull;
    STS32((R(5)+0xffffffffffffffe7ull), 0x157ull);
    goto L_937bb3;
L_937bb3:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0x7ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffc7ull), R(1));
    STS64((R(5)+0xffffffffffffffcfull), R(1));
    STS64((R(5)+0xffffffffffffffd7ull), R(1));
    STS64((R(5)+0x1full), R(1));
    STS64((R(5)+0x27ull), R(1));
    STS64((R(5)+0xffffffffffffffdfull), R(1));
    R(1) = R(6);
    STS64((R(5)+0xfull), R(7));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffbfull), R(0));
    STS32((R(5)+0xffffffffffffffebull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffefull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x937bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937d24;
L_937bfc:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_937bff;
L_937bff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(1)*8+0x1c24f14ull)));
    R(8) = (R(0)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4+0x1980fc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937c3c; }
    goto L_937c30;
L_937c30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937c3c; }
    goto L_937c35;
L_937c35:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x937c3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_87ac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937c3c;
L_937c3c:
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_937c3f;
L_937c3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32(0x20c58f0ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32(0x20c58f4ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_937caf; }
    goto L_937c4d;
L_937c4d:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x937c59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    ST64((R(12)), R(0));
    R(0) = LD64(0x2163bc0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937c75; }
    goto L_937c69;
L_937c69:
    { uint64_t a_ = LD32((R(0)+0x208ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937c75; }
    goto L_937c72;
L_937c72:
    R(7) = (uint32_t)(LD32((R(6)+0x64ull)));
    goto L_937c75;
L_937c75:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1a0ull)); R(4) -= 8; STS64(R(4), 0x937c81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x4b0000ull;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(1)+R(9)*2);
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4+0x1980fc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937cac; }
    goto L_937c9e;
L_937c9e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937cac; }
    goto L_937ca2;
L_937ca2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x937cacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_87ac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_937cac;
L_937cac:
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_937caf;
L_937caf:
    R(3) = LDS64((R(4)+0xc0ull));
    R(14) = LDS64((R(4)+0xc8ull));
    goto L_937cbf;
L_937cbf:
    R(6) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_937cd7:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = 0x1dab61aull;
    R(2) = 0x1e35e10ull;
    STS64((R(5)+0xffffffffffffffc7ull), R(1));
    STS64((R(5)+0xffffffffffffffcfull), R(1));
    STS64((R(5)+0xffffffffffffffd7ull), R(1));
    STS64((R(5)+0x1full), R(1));
    STS64((R(5)+0x27ull), R(1));
    STS64((R(5)+0xffffffffffffffbfull), R(2));
    STS64((R(5)+0xffffffffffffffdfull), R(1));
    STS8((R(5)+0x7ull), 0x1ull);
    STS64((R(5)+0xfull), R(7));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(7));
    STS32((R(5)+0xffffffffffffffe7ull), 0x163ull);
    STS32((R(5)+0xffffffffffffffebull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffefull), 0x1ull);
    goto L_937d24;
L_937d24:
    R(1) = (R(5)+0xffffffffffffffbfull);
    STS32((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffffull), R(7));
    R(4) -= 8; STS64(R(4), 0x937d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x937d37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_937caf;
}

void F_937d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_937d40:
    STS64((R(4)+0x8ull), R(3));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(1);
    R(15) = R(9);
    R(1) = (R(4)+0x34ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x20ull), R(1));
    R(8) = (R(4)+0x40ull);
    R(1) = R(14);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x937d88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9377a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(0) = (R(4)+0x38ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x48ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x937da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9377a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(13) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938273; }
    goto L_937db3;
L_937db3:
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938273; }
    goto L_937dc1;
L_937dc1:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x937dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(15)));
    R(1) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x31ull), CC_E(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x120ull)); R(4) -= 8; STS64(R(4), 0x937de3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    STS8((R(4)+0x30ull), CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_937e01; }
    goto L_937df5;
L_937df5:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); R(4) -= 8; STS64(R(4), 0x937e01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_937e01;
L_937e01:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x937e0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(14)));
    R(1) = R(14);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x937e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(9) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x937e33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937e4d; }
    goto L_937e3d;
L_937e3d:
    R(0) = LD64((R(15)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); R(4) -= 8; STS64(R(4), 0x937e49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_937e52;
L_937e4d:
    R(6) = (uint32_t)(0x1ull);
    goto L_937e52;
L_937e52:
    R(0) = LD64((R(15)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x937e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(15)));
    R(1) = R(15);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x937e6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(12) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x937e87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(7));
    { uint64_t a_ = LDS8((R(4)+0x31ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937ee1; }
    goto L_937e98;
L_937e98:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); R(4) -= 8; STS64(R(4), 0x937ea4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(14)));
    R(1) = R(14);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x937eb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(14)));
    R(1) = R(14);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x937ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LDS32((R(5)+0x60ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(4) -= 8; STS64(R(4), 0x937edfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_937ee4;
L_937ee1:
    R(0) = R(6);
    goto L_937ee4;
L_937ee4:
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_937f34; }
    goto L_937eee;
L_937eee:
    R(0) = LD64((R(15)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); R(4) -= 8; STS64(R(4), 0x937efaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(15)));
    R(1) = R(15);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x937f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LD64((R(15)));
    R(1) = R(15);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x937f16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(4) -= 8; STS64(R(4), 0x937f32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_937f37;
L_937f34:
    R(0) = R(6);
    goto L_937f37;
L_937f37:
    R(7) = LDS64((R(4)+0x40ull));
    R(1) = R(14);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(14)));
    STS64((R(4)+0x40ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x937f50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x60ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x937f63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x60ull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x937f86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LD64((R(15)));
    R(1) = R(15);
    STS64((R(4)+0x48ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x937f97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(15)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x937fabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x937fccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_962310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938268; }
    goto L_937fda;
L_937fda:
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = 0x20d4ef0ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(1)*8+0x38ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938051; }
    goto L_938001;
L_938001:
    R(3) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(1) = (R(4)+0x50ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = 0x1e35fa0ull;
    R(4) -= 8; STS64(R(4), 0x938019ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffc8ull), 0x1ull);
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    if (CC_E(&F)) { goto L_938048; }
    goto L_938045;
L_938045:
    R(0) = LD64((R(0)));
    goto L_938048;
L_938048:
    STS32((R(5)+0xffffffffffffffa8ull), 0x19cull);
    goto L_9380c1;
L_938051:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(1)*8+0x38ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_93810e; }
    goto L_938073;
L_938073:
    R(3) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(2) = 0x1e35f20ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x93808bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffc8ull), 0x1ull);
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    if (CC_E(&F)) { goto L_9380ba; }
    goto L_9380b7;
L_9380b7:
    R(0) = LD64((R(0)));
    goto L_9380ba;
L_9380ba:
    STS32((R(5)+0xffffffffffffffa8ull), 0x1a1ull);
    goto L_9380c1;
L_9380c1:
    STS64((R(5)+0xffffffffffffffa0ull), R(1));
    R(1) = (R(5)+0xffffffffffffff80ull);
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    STS32((R(5)+0xffffffffffffffacull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffb0ull), 0x200ull);
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffc0ull), R(6));
    R(4) -= 8; STS64(R(4), 0x9380eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_938107; }
    goto L_9380f1;
L_9380f1:
    R(8) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(2) = LDS64((R(4)+0x50ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x938107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_938107;
L_938107:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_938275;
L_93810e:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x93811aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x60ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(14);
    if (CC_L(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x938138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x60ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(15)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x93814bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(2) = LD64((R(15)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(15);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x93816bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_L(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x93819dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_961ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    STS64((R(4)+0x60ull), R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    R(10) = 0x20d4ef0ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)(LD32((R(10)+R(1)*8+0x1cull)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938207; }
    goto L_9381f3;
L_9381f3:
    R(0) = (uint32_t)(LD8((R(10)+R(1)*8)));
    R(1) = (uint32_t)(LD8((R(10)+R(1)*8+0x1ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x938203ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    goto L_938209;
L_938207:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_938209;
L_938209:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(6) = (uint32_t)R(6); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(0)+R(0)*4);
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)), R(0));
    R(2) = (uint32_t)(LD32((R(10)+R(2)*8+0x1cull)));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938273; }
    goto L_938244;
L_938244:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938273; }
    goto L_938249;
L_938249:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x938251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_974160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_938273; }
    goto L_938255;
L_938255:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x938266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7d3200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_938273;
L_938268:
    R(2) = R(13);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x938273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_938273;
L_938273:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_938275;
L_938275:
    R(3) = LDS64((R(4)+0x150ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}
