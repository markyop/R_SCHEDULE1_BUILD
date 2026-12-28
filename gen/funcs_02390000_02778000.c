#define LIFTED 1
#include "rt.h"
void F_2393280(CPU* __restrict);
void F_2396d80(CPU* __restrict);
void F_23c4f60(CPU* __restrict);
void F_262b270(CPU* __restrict);
void F_2638770(CPU* __restrict);
void F_26b9680(CPU* __restrict);
void F_26be130(CPU* __restrict);
void F_26c0470(CPU* __restrict);
void F_26caad0(CPU* __restrict);
void F_26da6e0(CPU* __restrict);
void F_26da7c0(CPU* __restrict);
void F_26da8e0(CPU* __restrict);
void F_26dca50(CPU* __restrict);
void F_26dcc40(CPU* __restrict);
void F_26de6b0(CPU* __restrict);
void F_26def50(CPU* __restrict);
void F_2701690(CPU* __restrict);
void F_2702240(CPU* __restrict);
void F_270c1d0(CPU* __restrict);
void F_270ca50(CPU* __restrict);
void F_270d190(CPU* __restrict);
void F_270d320(CPU* __restrict);
void F_270d530(CPU* __restrict);
void F_270d760(CPU* __restrict);
void F_270eb30(CPU* __restrict);
void F_270ecb0(CPU* __restrict);
void F_270ed90(CPU* __restrict);
void F_270ee00(CPU* __restrict);
void F_270f9f0(CPU* __restrict);
void F_2710bd0(CPU* __restrict);
void F_2710cf0(CPU* __restrict);
void F_2727300(CPU* __restrict);
void F_2728170(CPU* __restrict);
void F_272bc00(CPU* __restrict);
void F_2741330(CPU* __restrict);
void F_27413a0(CPU* __restrict);
void F_274a880(CPU* __restrict);
void F_274fea0(CPU* __restrict);
void F_2750ae0(CPU* __restrict);
void F_27510d0(CPU* __restrict);
void F_2751360(CPU* __restrict);
void F_2751470(CPU* __restrict);
void F_27514d0(CPU* __restrict);
void F_2752760(CPU* __restrict);
void F_27532e0(CPU* __restrict);
void F_2753380(CPU* __restrict);
void F_275feb0(CPU* __restrict);
void F_275fec0(CPU* __restrict);
void F_275fed0(CPU* __restrict);
void F_275fee0(CPU* __restrict);
void F_27687a0(CPU* __restrict);
void F_27692d0(CPU* __restrict);
void F_2770400(CPU* __restrict);
void F_2771b50(CPU* __restrict);
void F_2771dc0(CPU* __restrict);
void F_2771e90(CPU* __restrict);
void F_2772000(CPU* __restrict);
void F_27721c0(CPU* __restrict);
void F_2772860(CPU* __restrict);
void F_27730f0(CPU* __restrict);
void F_2774430(CPU* __restrict);
void F_2777970(CPU* __restrict);
void F_2777a80(CPU* __restrict);
void F_2777c90(CPU* __restrict);
void F_27780d0(CPU* __restrict);
void F_2778110(CPU* __restrict);
void F_2778120(CPU* __restrict);
void F_2778300(CPU* __restrict);
void F_27786e0(CPU* __restrict);
void F_2778920(CPU* __restrict);
void F_2778a60(CPU* __restrict);
void F_2778b70(CPU* __restrict);
void F_2778ce0(CPU* __restrict);
void F_2778d60(CPU* __restrict);
void F_2778e20(CPU* __restrict);
void F_2778ea0(CPU* __restrict);
void F_2778ef0(CPU* __restrict);
void F_2778f50(CPU* __restrict);
void F_2778f90(CPU* __restrict);
void F_2778fa0(CPU* __restrict);
void F_2779100(CPU* __restrict);
void F_2779120(CPU* __restrict);
void F_2779180(CPU* __restrict);
void F_2779230(CPU* __restrict);
void F_2779240(CPU* __restrict);
void F_27796d0(CPU* __restrict);
void F_2779c70(CPU* __restrict);
void F_2779c80(CPU* __restrict);
void F_2779c90(CPU* __restrict);
void F_277a080(CPU* __restrict);
void F_277b8f0(CPU* __restrict);
void F_277b970(CPU* __restrict);
void F_277bc20(CPU* __restrict);
void F_277bd20(CPU* __restrict);
void F_277bdb0(CPU* __restrict);
void F_277be30(CPU* __restrict);
void F_277c090(CPU* __restrict);
void F_277c500(CPU* __restrict);
void F_277c750(CPU* __restrict);
void F_277c880(CPU* __restrict);
void F_277c980(CPU* __restrict);
void F_277c990(CPU* __restrict);
void F_277cdc0(CPU* __restrict);
void F_277ce30(CPU* __restrict);
void F_277cf50(CPU* __restrict);
void F_277d120(CPU* __restrict);
void F_277d220(CPU* __restrict);
void F_277d330(CPU* __restrict);
void F_277d5b0(CPU* __restrict);
void F_277dbb0(CPU* __restrict);
void F_277e0c0(CPU* __restrict);
void F_277e5a0(CPU* __restrict);
void F_277eb50(CPU* __restrict);
void F_277eda0(CPU* __restrict);
void F_277f1b0(CPU* __restrict);
void F_277f450(CPU* __restrict);
void F_277f4c0(CPU* __restrict);
void F_277ff70(CPU* __restrict);
void F_2780510(CPU* __restrict);
void F_2780710(CPU* __restrict);
void F_27807b0(CPU* __restrict);
void F_2792ae0(CPU* __restrict);
void F_2792b30(CPU* __restrict);
void F_27a08c0(CPU* __restrict);
void F_27a1430(CPU* __restrict);
void F_27c7360(CPU* __restrict);
void F_27c7720(CPU* __restrict);
void F_27c8160(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_27780d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_27780d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(9);
    ST32((R(2)), 0x0ull);
    R(7) = R(8);
    R(4) -= 8; STS64(R(4), 0x27780ebull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_2701690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x27780f6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_2727300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(4) -= 8; STS64(R(4), 0x27780fbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_2701690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_2727300(c); return;
}

void F_2778110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_2778110:
    R(1) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)));
    c->r[1] = r1_; TAIL F_26de6b0(c); return;
}

void F_2778120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_2778120:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS64((R(5)+0xffffffffffffffe0ull), R(15));
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 16);
    STS64((R(5)+0xfffffffffffffff8ull), R(15));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    R(1) = LD64((R(1)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x2778167ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_270ecb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(13) = 0x8000000000000000ull;
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277825d; }
    goto L_277817f;
L_277817f:
    R(15) = (uint32_t)(0x1ull);
    R(12) = 0x7fffffffffffffffull;
    goto L_2778190;
L_2778190:
    R(2) = (uint32_t)(0x50ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x277819dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_275fee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = R(0);
    R(2) = R(0);
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x27781abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_26dca50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    R(8) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2778243; }
    goto L_27781c5;
L_27781c5:
    R(7) = R(8);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(15);
    }
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2778243; }
    goto L_27781e0;
L_27781e0:
    R(1) = (R(7)*8);
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778210; }
    goto L_27781ed;
L_27781ed:
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    R(8) = (uint32_t)(0x8ull);
    R(2) = R(1);
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(4) -= 8; STS64(R(4), 0x2778203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_275fed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = R(0);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_2778247;
L_2778210:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x277821aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_275fec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = R(0);
    R(8) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(8) = (R(8)*8);
    R(2) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_2778247;
L_2778243:
    R(6) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_2778247;
L_2778247:
    ST64((R(6)+R(2)*8+0xfffffffffffffff8ull), R(14));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x2778254ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_2778190; }
    goto L_277825a;
L_277825a:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277825d;
L_277825d:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x2778266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_274a880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = R(0);
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27782b0; }
    goto L_2778272;
L_2778272:
    R(2) = LDS64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277829e; }
    goto L_2778286;
L_2778286:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_27782e1; }
    goto L_277829b;
L_277829b:
    R(1) = R(0);
    goto L_277829e;
L_277829e:
    R(4) -= 8; STS64(R(4), 0x27782a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 16);
    STS64((R(5)+0xfffffffffffffff8ull), R(15));
    goto L_27782b0;
L_27782b0:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffe0ull)), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27782c0; }
    goto L_27782b6;
L_27782b6:
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(4) -= 8; STS64(R(4), 0x27782bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_275feb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_27782c0;
L_27782c0:
    R(0) = R(3);
    R(11) = (R(4)+0x60ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_27782e1:
    STS64((R(4)+0x20ull), R(15));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x27782f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x27782f5ull, "int3"); return;
}

void F_2778300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_2778300:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(7) = R(1);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x2778326ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2638770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = R(0);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x2778333ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27692d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x277833eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x2778356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x2778362ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26def50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27783c2; }
    goto L_2778366;
L_2778366:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277860b; }
    goto L_277836e;
L_277836e:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x2778378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277856d; }
    goto L_2778388;
L_2778388:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27783b5; }
    goto L_2778399;
L_2778399:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277861b; }
    goto L_27783b2;
L_27783b2:
    R(1) = R(0);
    goto L_27783b5;
L_27783b5:
    R(4) -= 8; STS64(R(4), 0x27783baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27785c4;
L_27783c2:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778423; }
    goto L_27783c7;
L_27783c7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778634; }
    goto L_27783cf;
L_27783cf:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x27783d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277856d; }
    goto L_27783e9;
L_27783e9:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2778416; }
    goto L_27783fa;
L_27783fa:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2778649; }
    goto L_2778413;
L_2778413:
    R(1) = R(0);
    goto L_2778416;
L_2778416:
    R(4) -= 8; STS64(R(4), 0x277841bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27785c4;
L_2778423:
    R(1) = LD64((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x277842cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_23c4f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277848d; }
    goto L_2778431;
L_2778431:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778662; }
    goto L_2778439;
L_2778439:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x2778443ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277856d; }
    goto L_2778453;
L_2778453:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2778480; }
    goto L_2778464;
L_2778464:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2778677; }
    goto L_277847d;
L_277847d:
    R(1) = R(0);
    goto L_2778480;
L_2778480:
    R(4) -= 8; STS64(R(4), 0x2778485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27785c4;
L_277848d:
    R(8) = (uint32_t)(LDS8((R(5)+0xb0ull)));
    R(2) = (R(4)+0x70ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x27784a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26dcc40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778506; }
    goto L_27784aa;
L_27784aa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778690; }
    goto L_27784b2;
L_27784b2:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x27784bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277856d; }
    goto L_27784cc;
L_27784cc:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27784f9; }
    goto L_27784dd;
L_27784dd:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_27786a5; }
    goto L_27784f6;
L_27784f6:
    R(1) = R(0);
    goto L_27784f9;
L_27784f9:
    R(4) -= 8; STS64(R(4), 0x27784feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27785c4;
L_2778506:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277850eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2753380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(4)+0x70ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277851bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2752760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778571; }
    goto L_2778520;
L_2778520:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27786be; }
    goto L_2778528;
L_2778528:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x2778532ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277856d; }
    goto L_277853e;
L_277853e:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2778567; }
    goto L_277854f;
L_277854f:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_27785d9; }
    goto L_2778564;
L_2778564:
    R(1) = R(0);
    goto L_2778567;
L_2778567:
    R(4) -= 8; STS64(R(4), 0x277856cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_277856d;
L_277856d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27785c4;
L_2778571:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_270ed90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(3) = R(0);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x2778586ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_26da8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27785c1; }
    goto L_2778592;
L_2778592:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27785bb; }
    goto L_27785a3;
L_27785a3:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_27785f2; }
    goto L_27785b8;
L_27785b8:
    R(1) = R(0);
    goto L_27785bb;
L_27785bb:
    R(4) -= 8; STS64(R(4), 0x27785c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_27785c1;
L_27785c1:
    R(0) = R(3);
    goto L_27785c4;
L_27785c4:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
L_27785d9:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x27785f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_27785f2;
L_27785f2:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277860aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_277860b;
L_277860b:
    R(4) -= 8; STS64(R(4), 0x2778610ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27730f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277861aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_277861b;
L_277861b:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778633ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_2778634;
L_2778634:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x277863eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2772860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_2778649;
L_2778649:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778661ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_2778662;
L_2778662:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x277866cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2772860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_2778677;
L_2778677:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277868full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_2778690;
L_2778690:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x277869aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2772860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x27786a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_27786a5;
L_27786a5:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x27786bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_27786be;
L_27786be:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x27786c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2772860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x27786d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; rt_trap(c, 0x27786d2ull, "int3"); return;
}

void F_27786e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_27786e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    STS64((R(5)+0x58ull), R(3));
    STS64((R(5)+0x60ull), R(6));
    R(15) = R(9);
    R(7) = R(8);
    R(6) = R(2);
    R(13) = R(1);
    R(3) = LD64((R(1)+0x10ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(9)), R(14));
    { uint64_t a_ = LD8((R(3)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27787aa; }
    goto L_277871a;
L_277871a:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27787bb; }
    goto L_2778723;
L_2778723:
    R(2) = LD64((R(3)+0x20ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x277872full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_270f9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778777; }
    goto L_2778734;
L_2778734:
    R(9) = 0x5c17058ull;
    R(8) = 0x5bf8d98ull;
    goto L_2778742;
L_2778742:
    R(2) = 0x5b54e00ull;
    R(1) = LD64(0x61ba250ull);
    R(4) -= 8; STS64(R(4), 0x2778755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2770400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x2778760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2727300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2778762;
L_2778762:
    R(3) = LDS64((R(5)+0x58ull));
    R(6) = LDS64((R(5)+0x60ull));
    R(4) = (R(5)+0x20ull);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_2778777:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x2778782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_270ee00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x277878dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26c0470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27788ca; }
    goto L_2778795;
L_2778795:
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_27787aa; }
    goto L_277879f;
L_277879f:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x27787a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_262b270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    goto L_27787aa;
L_27787aa:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27787d5; }
    goto L_27787af;
L_27787af:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x27787b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2396d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_27787d8;
L_27787bb:
    R(2) = 0x5b54a54ull;
    R(1) = LD64((R(3)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x27787cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c8160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27788f3; }
    goto L_27787d3;
L_27787d3:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27787d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27787aa;
L_27787d5:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_27787d8;
L_27787d8:
    R(0) = (uint32_t)(LD8((R(3)+0x52ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27787f3; }
    goto L_27787e0;
L_27787e0:
    R(9) = 0x5c170a8ull;
    R(8) = 0x5c170c8ull;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27787eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2778742;
L_27787f3:
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = LD8((R(0)+0x132ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27788a6; }
    goto L_2778804;
L_2778804:
    R(2) = 0x5b54a54ull;
    R(1) = LD64((R(3)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x2778814ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c8160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27788a6; }
    goto L_277881c;
L_277881c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x2778824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2396d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(6)*8);
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2778842; }
    goto L_2778838;
L_2778838:
    R(0) = 0xffffffffffffff0ull;
    goto L_2778842;
L_2778842:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277884bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (R(4)+0x20ull);
    R(8) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2778876; }
    goto L_277885a;
L_277885a:
    R(2) = R(9);
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_2778860;
L_2778860:
    R(0) = LD64((R(2)+R(7)+0x20ull));
    R(1) = LD64((R(0)+0x10ull));
    ST64((R(2)), R(1));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2778874ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2778860; }
    goto L_2778876;
L_2778876:
    R(0) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)(LD8((R(0)+0x132ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778893; }
    goto L_2778885;
L_2778885:
    R(14) = R(9);
    R(1) = (uint32_t)(LD8((R(0)+0x132ull)));
    R(9) = (R(9)+R(1)*8);
    goto L_2778893;
L_2778893:
    R(8) = R(14);
    R(2) = R(9);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x27788a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2710cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27788a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2778762;
L_27788a6:
    STS64((R(5)+0x50ull), R(14));
    R(9) = (R(5)+0x50ull);
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x27788bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27413a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(5)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277890a; }
    goto L_27788c5;
L_27788c5:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27788c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2778762;
L_27788ca:
    R(2) = LD64((R(13)+0x10ull));
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x27788d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26be130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x27788e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26b9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x27788e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2771b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x27788f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_27788f3;
L_27788f3:
    R(1) = 0x5c17080ull;
    R(4) -= 8; STS64(R(4), 0x27788ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27721c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x2778909ull, "int3"); return;
L_277890a:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778911ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x2778911ull, "int3"); return;
}

void F_2778920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_2778920:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277892bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2638770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x2778938ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27692d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x2778948ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27687a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(4)+0x30ull);
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = LDS64((R(4)+0x30ull));
    }
    R(4) -= 8; STS64(R(4), 0x277895full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_274fea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778a35; }
    goto L_2778968;
L_2778968:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778970ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_270ca50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = R(0);
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27789ad; }
    goto L_277897e;
L_277897e:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27789a7; }
    goto L_277898f;
L_277898f:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2778a03; }
    goto L_27789a4;
L_27789a4:
    R(1) = R(0);
    goto L_27789a7;
L_27789a7:
    R(4) -= 8; STS64(R(4), 0x27789acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_27789ad;
L_27789ad:
    x0_ = XLDS(0x5b4f5c0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS8((R(4)+0x30ull), 0x0ull);
    R(2) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27789fa; }
    goto L_27789cb;
L_27789cb:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27789f4; }
    goto L_27789dc;
L_27789dc:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2778a1c; }
    goto L_27789f1;
L_27789f1:
    R(1) = R(0);
    goto L_27789f4;
L_27789f4:
    R(4) -= 8; STS64(R(4), 0x27789f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_27789fa;
L_27789fa:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_2778a03:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778a1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_2778a1c;
L_2778a1c:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778a34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_2778a35;
L_2778a35:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x2778a3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_26b9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778a47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2771dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_trap(c, 0x2778a51ull, "int3"); return;
}

void F_2778a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_2778a60:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    STS64((R(5)+0x30ull), R(3));
    STS64((R(5)+0x38ull), R(6));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(5)+0x48ull), R(14));
    R(3) = R(2);
    R(14) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD8((R(14)+0x53ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778b47; }
    goto L_2778a8d;
L_2778a8d:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x2778a95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2396d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2778ab0; }
    goto L_2778aa6;
L_2778aa6:
    R(0) = 0xffffffffffffff0ull;
    goto L_2778ab0;
L_2778ab0:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x2778ab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(4)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778ae6; }
    goto L_2778ac5;
L_2778ac5:
    R(2) = R(6);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(9) = R(7);
    goto L_2778ad0;
L_2778ad0:
    R(0) = LD64((R(2)+R(3)+0x20ull));
    R(1) = LD64((R(0)+0x10ull));
    ST64((R(2)), R(1));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x2778ae4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_2778ad0; }
    goto L_2778ae6;
L_2778ae6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x2778af4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2750ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778b19; }
    goto L_2778af9;
L_2778af9:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778b03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_270d760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(5)+0x30ull));
    R(6) = LDS64((R(5)+0x38ull));
    R(7) = LDS64((R(5)+0x40ull));
    R(14) = LDS64((R(5)+0x48ull));
    R(4) = (R(5)+0x20ull);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_2778b19:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    R(2) = R(14);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x2778b2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2777a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778b34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_26b9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778b3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2772000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778b46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_2778b47;
L_2778b47:
    R(2) = R(14);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x2778b53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2777c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778b5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_26b9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2771e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778b6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x2778b6eull, "int3"); return;
}

void F_2778b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_2778b70:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61bae48ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(2)+0x10ull));
    R(7) = R(8);
    R(6) = LD64((R(1)+0x10ull));
    R(5) = LD64((R(0)));
    R(0) = 0x5c16fd0ull;
    ST64((R(11)+0xffffffffffffffc8ull), R(0));
    R(0) = LD64((R(1)));
    ST64((R(11)+0xffffffffffffffd0ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    ST64((R(11)+0xffffffffffffffd8ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    ST64((R(11)+0xffffffffffffffe0ull), R(0));
    STS32((R(4)+0x70ull), 0x0ull);
    if (CC_NE(&F)) { goto L_2778c88; }
    goto L_2778bd8;
L_2778bd8:
    R(0) = LD64(0x61ba330ull);
    R(2) = 0x5b54a54ull;
    R(1) = LD64(0x61ba418ull);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(11)+0xffffffffffffffa8ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64(0x61ba260ull);
    R(8) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(11)+0xffffffffffffffb0ull), R(0));
    R(0) = (R(11)+0xffffffffffffffa8ull);
    ST64((R(11)+0xffffffffffffff98ull), R(0));
    R(4) -= 8; STS64(R(4), 0x2778c1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2751360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LD64(0x61ba420ull);
    R(2) = 0x5b54a54ull;
    ST64(0x61bae48ull, R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64(0x61ba370ull);
    R(8) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64(0x61ba418ull);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x2778c67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2751360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LD64(0x61bae48ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64(0x61bae50ull, R(0));
    if (CC_E(&F)) { goto L_2778c7d; }
    goto L_2778c78;
L_2778c78:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778c88; }
    goto L_2778c7d;
L_2778c7d:
    ST64(0x61bae48ull, 0x0ull);
    goto L_2778c88;
L_2778c88:
    R(0) = (R(4)+0xb0ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(0) = (R(4)+0x50ull);
    R(2) = R(6);
    R(1) = R(5);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x2778cb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_272bc00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2778cd6; }
    goto L_2778cbd;
L_2778cbd:
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
L_2778cd6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2778cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_2774430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; rt_trap(c, 0x2778cddull, "int3"); return;
}

void F_2778ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_2778ce0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(3) = R(8);
    R(1) = LD64((R(8)));
    R(7) = R(2);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x2778d04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_270ed90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(3)+0x8ull);
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778d27; }
    goto L_2778d1d;
L_2778d1d:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778d25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_270c1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_2778d2a;
L_2778d27:
    R(0) = LD64((R(2)));
    goto L_2778d2a;
L_2778d2a:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x20ull);
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x2778d42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_2741330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_2778d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_2778d60:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    STS64((R(5)+0x20ull), R(3));
    R(15) = R(1);
    R(1) = LD64(0x61ba418ull);
    R(14) = R(2);
    STS64((R(5)+0x28ull), R(6));
    STS64((R(5)+0x30ull), R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x2778d90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_27510d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(0)+0xfull);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2778da9; }
    goto L_2778d9f;
L_2778d9f:
    R(9) = 0xffffffffffffff0ull;
    goto L_2778da9;
L_2778da9:
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = R(9);
    R(4) -= 8; STS64(R(4), 0x2778db5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (R(4)+0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x2778dcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x61bae48ull);
    R(8) = R(14);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x2778ddcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_2778ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(15)+0x10ull));
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(3) = (R(1)+R(6)*8);
    R(1) = LD64(0x61ba418ull);
    R(4) -= 8; STS64(R(4), 0x2778df6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_270c1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x20ull);
    ST64((R(3)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x2778e03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_2728170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(5)+0x20ull));
    R(6) = LDS64((R(5)+0x28ull));
    R(7) = LDS64((R(5)+0x30ull));
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_2778e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_2778e20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x10ull));
    R(6) = R(1);
    R(1) = LD64(0x61ba260ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x2778e50ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2710bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = LD64((R(6)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x2778e5cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2728170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x61ba420ull);
    R(2) = (uint32_t)((R(14)+R(7)));
    R(3) = LD64((R(6)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x2778e70ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2710bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = LD64((R(6)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x2778e7cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2728170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x40ull));
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
}

void F_2778ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_2778ea0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    R(2) = LD64((R(2)+0x10ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x2778ec5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_270d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(3)), 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(4)+0x20ull);
    R(8) = R(0);
    R(1) = R(6);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x2778ee0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2777970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_2778ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_2778ef0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(7) = R(2);
    R(2) = LD64((R(2)+0x10ull));
    R(6) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x2778f18ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_270eb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(7)), 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x20ull);
    R(8) = R(0);
    R(1) = R(6);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x2778f33ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2777970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_2778f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2778f50:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x53ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778f65; }
    goto L_2778f5e;
L_2778f5e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
L_2778f65:
    { uint64_t a_ = LD8((R(0)+0x53ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778f7f; }
    goto L_2778f6b;
L_2778f6b:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2778f73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; F_2751470(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2778f7f; }
    goto L_2778f78;
L_2778f78:
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; rt_loop_tick(c, 0x2778f7dull); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  } goto L_2778f5e; }
    goto L_2778f7f;
L_2778f7f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_2778f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2778f90:
    R(0) = LD64((R(1)+0x10ull));
    R(0) = (uint32_t)(LD8((R(0)+0x53ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_2778fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_2778fa0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x10ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(15) = R(1);
    R(3) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27790e4; }
    goto L_2778fce;
L_2778fce:
    { uint64_t a_ = LD8((R(6)+0x4cull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27790e4; }
    goto L_2778fd8;
L_2778fd8:
    { uint64_t a_ = LD8((R(3)+0x118ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27790e4; }
    goto L_2778fe5;
L_2778fe5:
    { uint64_t a_ = LD8((R(3)+0x2aull)), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27790e4; }
    goto L_2778fef;
L_2778fef:
    { uint64_t a_ = LD8((R(3)+0x2aull)), b_ = 0x1eull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27790e4; }
    goto L_2778ff9;
L_2778ff9:
    R(0) = (uint32_t)(0x100ull);
    { uint64_t a_ = LD16((R(6)+0x4cull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27790e4; }
    goto L_2779008;
L_2779008:
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2779010;
L_2779010:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779039; }
    goto L_2779015;
L_2779015:
    R(0) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779047; }
    goto L_277901e;
L_277901e:
    R(1) = (uint32_t)(LD16((R(6)+0x50ull)));
    goto L_2779022;
L_2779022:
    { uint64_t a_ = LD16((R(0)+0x12aull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2779047; }
    goto L_277902b;
L_277902b:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779035ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779022; }
    goto L_2779037;
L_2779037:
    goto L_2779047;
L_2779039:
    { uint64_t a_ = LD64((R(3)+0x58ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27790e4; }
    goto L_2779043;
L_2779043:
    R(3) = LD64((R(3)+0x58ull));
    goto L_2779047;
L_2779047:
    { uint64_t a_ = R(3), b_ = LD64((R(6)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27790e4; }
    goto L_2779051;
L_2779051:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2779059ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2753380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD16((R(3)+0x12aull)));
    { uint64_t a_ = LD16((R(6)+0x50ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_27790e4; }
    goto L_2779066;
L_2779066:
    R(0) = (uint32_t)(LD16((R(6)+0x50ull)));
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = LD64((R(3)+R(0)*8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779098; }
    goto L_277907a;
L_277907a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x2779082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_26c0470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2779098; }
    goto L_2779086;
L_2779086:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779089ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779010; }
    goto L_277908b;
L_277908b:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x2779096ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_270d760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_27790e7;
L_2779098:
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(12));
    R(1) = R(3);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x27790adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_27514d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27790b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779010; }
    goto L_27790b9;
L_27790b9:
    goto L_27790c0;
L_27790c0:
    R(1) = (uint32_t)(LD16((R(6)+0x50ull)));
    { uint64_t a_ = LD16((R(7)+0x50ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27790c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277908b; }
    goto L_27790ca;
L_27790ca:
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x27790d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_27514d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27790ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27790c0; }
    goto L_27790df;
L_27790df:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27790dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779010;
L_27790e4:
    R(0) = R(15);
    goto L_27790e7;
L_27790e7:
    R(3) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_2779100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2779100:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x277910dull); c->r[1] = r1_; c->r[4] = r4_; F_2393280(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[1] = r1_; c->r[4] = r4_; TAIL F_2702240(c); return;
}

void F_2779120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_2779120:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277914b; }
    goto L_2779132;
L_2779132:
    R(7) = LD64((R(1)+0x10ull));
    goto L_2779136;
L_2779136:
    R(2) = R(3);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_270d190(c); return;
L_277914b:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x2779153ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26caad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x277915aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_2779136; }
    goto L_277915c;
L_277915c:
    R(2) = LD64((R(3)+0x10ull));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2779168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_27532e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x277916aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_2779136; }
    goto L_277916c;
L_277916c:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_2779180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_2779180:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (R(1)+0x14ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x2779194ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27692d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277919f; }
    goto L_277919c;
L_277919c:
    R(0) = LD64((R(0)));
    goto L_277919f;
L_277919f:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x27791a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_270d530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = R(0);
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27791e4; }
    goto L_27791b5;
L_27791b5:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27791de; }
    goto L_27791c6;
L_27791c6:
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2779212; }
    goto L_27791db;
L_27791db:
    R(1) = R(0);
    goto L_27791de;
L_27791de:
    R(4) -= 8; STS64(R(4), 0x27791e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2792b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_27791e4;
L_27791e4:
    x0_ = XLDS(0x5b4f5c0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS8((R(4)+0x30ull), 0x0ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277920a; }
    goto L_27791fc;
L_27791fc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2779204ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_270ca50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_277920a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_2779212:
    STS64((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277922aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27a08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_trap(c, 0x277922aull, "int3"); return;
}

void F_2779230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r8_ = c->r[8];
L_2779230:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    c->r[8] = r8_; TAIL F_2779240(c); return;
}

void F_2779240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_2779240:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(8);
    R(6) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277925b; }
    goto L_2779252;
L_2779252:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277925b:
    R(9) = 0x2390000ull;
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    { uint64_t a_ = R(8), b_ = 0x17ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27795bf; }
    goto L_277926e;
L_277926e:
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x10ull), R(13));
    STS64((R(4)+0x8ull), R(14));
    STS64((R(4)), R(15));
    goto L_2779281;
L_2779281:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27792a6; }
    goto L_2779287;
L_2779287:
    R(2) = (uint32_t)(LD8((R(6))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27792a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779281; }
    goto L_27792a6;
L_27792a6:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0xcccccccccccccccdull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(5), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (R(2)+R(2)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = (R(2)+0xffffffffffffffffull);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779472; }
    goto L_27792db;
L_27792db:
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x38ull), R(7));
    goto L_27792f0;
L_27792f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(6)+0x10ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(6)+0x4ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(6)+0x8ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6))), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(6)+0xcull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = 0x2390000ull;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(LD32((R(14)+R(2)*4+0x3887e40ull)));
    { unsigned n_ = (unsigned)(0x18ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+R(1)*4+0x3887a40ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+R(0)*4+0x3888240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(9) = 0x2390000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+R(0)*4+0x3887640ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x18ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(14) = (uint32_t)(LD32((R(9)+R(8)*4+0x3887e40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(9)+R(2)*4+0x3887a40ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(9)+R(0)*4+0x3888240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(9)+R(0)*4+0x3887640ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(15) = (uint32_t)(LD32((R(9)+R(8)*4+0x3887e40ull)));
    { unsigned n_ = (unsigned)(0x18ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(9)+R(2)*4+0x3887a40ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(9)+R(0)*4+0x3888240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(9)+R(0)*4+0x3887640ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(12) = (uint32_t)(LD32((R(9)+R(8)*4+0x3887e40ull)));
    { unsigned n_ = (unsigned)(0x18ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(9)+R(2)*4+0x3887a40ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(9)+R(0)*4+0x3888240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(9)+R(0)*4+0x3887640ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x18ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)(LD32((R(9)+R(8)*4+0x3887e40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+R(2)*4+0x3887a40ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+R(0)*4+0x3888240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+R(0)*4+0x3887640ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779462ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27792f0; }
    goto L_2779468;
L_2779468:
    R(7) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_2779472;
L_2779472:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6))), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(13) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x4ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(14) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x8ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(15) = LDS64((R(4)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0xcull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(12) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x10ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_27795bf;
L_27795bf:
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277969b; }
    goto L_27795c9;
L_27795c9:
    R(8) = R(5);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xfffffffffffffff8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_27795e0;
L_27795e0:
    R(2) = (uint32_t)(LD8((R(6))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(6)+0x1ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(1)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(1)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(1)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(1)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x6ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(1)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x7ull)));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(1)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+R(1)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779695ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27795e0; }
    goto L_277969b;
L_277969b:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27796c0; }
    goto L_27796a0;
L_27796a0:
    R(2) = (uint32_t)(LD8((R(6))));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(0)*4+0x3887240ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27796beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27796a0; }
    goto L_27796c0;
L_27796c0:
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_27796d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_27796d0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x10ull), R(2));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xffffffffffffff98ull), R(10));
    R(3) = R(9);
    STS64((R(5)+0xffffffffffffffa0ull), R(10));
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(10));
    STS64((R(5)+0xffffffffffffffa8ull), R(10));
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(10));
    STS64((R(5)+0xffffffffffffffb0ull), R(10));
    R(15) = (uint32_t)((uint64_t)(uint16_t)R(10));
    R(12) = (uint32_t)((uint64_t)(uint16_t)R(10));
    R(13) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277975b; }
    goto L_2779723;
L_2779723:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_2779730;
L_2779730:
    R(1) = (uint32_t)(LD16((R(2))));
    R(2) = (R(2)+0x2ull);
    { uint64_t a_ = LD16((R(5)+R(1)*2+0xffffffffffffff98ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+R(1)*2+0xffffffffffffff98ull), r_);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779740ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779730; }
    goto L_2779742;
L_2779742:
    R(13) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa2ull)));
    R(12) = (uint32_t)(LDS16((R(5)+0xffffffffffffffa0ull)));
    R(15) = (uint32_t)(LDS16((R(5)+0xffffffffffffff9eull)));
    R(14) = (uint32_t)(LDS16((R(5)+0xffffffffffffff9cull)));
    R(11) = (uint32_t)(LDS16((R(5)+0xffffffffffffff9aull)));
    goto L_277975b;
L_277975b:
    R(9) = LDS64((R(5)+0x68ull));
    R(7) = (uint32_t)(0xfull);
    R(2) = (uint32_t)(0xdull);
    R(8) = (uint32_t)(LD32((R(9))));
    goto L_2779770;
L_2779770:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffff98ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27797c3; }
    goto L_277977a;
L_277977a:
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffff98ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27797c1; }
    goto L_2779785;
L_2779785:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffff98ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27797bc; }
    goto L_277978f;
L_277978f:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffff98ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27797b7; }
    goto L_277979a;
L_277979a:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffff98ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27797b2; }
    goto L_27797a5;
L_27797a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27797aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779770; }
    goto L_27797b0;
L_27797b0:
    goto L_27797c3;
L_27797b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_27797c3;
L_27797b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_27797c3;
L_27797bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_27797c3;
L_27797c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_27797c3;
L_27797c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27797fa; }
    goto L_27797d0;
L_27797d0:
    R(1) = LD64((R(3)));
    STS32((R(5)+0x58ull), 0x140ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(1) = LD64((R(3)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(9)), 0x1ull);
    goto L_2779c59;
L_27797fa:
    R(10) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2779822; }
    goto L_2779805;
L_2779805:
    R(0) = (R(5)+0xffffffffffffff9aull);
    goto L_2779810;
L_2779810:
    { uint64_t a_ = LD16((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2779822; }
    goto L_2779816;
L_2779816:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779820ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779810; }
    goto L_2779822;
L_2779822:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(0x1ull);
    if (CC_AE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(9));
    goto L_2779840;
L_2779840:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffff98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_S(&F)) { goto L_2779c54; }
    goto L_2779853;
L_2779853:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779858ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779840; }
    goto L_277985a;
L_277985a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2779872; }
    goto L_277985f;
L_277985f:
    { uint64_t a_ = LDS32((R(5)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779c54; }
    goto L_2779869;
L_2779869:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2779c54; }
    goto L_2779872;
L_2779872:
    STS16((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint16_t)R(11));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffd2ull), (uint64_t)(uint16_t)R(1));
    STS16((R(5)+0xffffffffffffffd6ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffdaull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffdcull), (uint64_t)(uint16_t)R(11));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffa4ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS16((R(5)+0xffffffffffffffdeull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffa6ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffa8ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffe2ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffaaull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffacull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffe6ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffaeull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffb0ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffeaull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffb2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LDS16((R(5)+0xffffffffffffffb4ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277993b; }
    goto L_2779905;
L_2779905:
    R(2) = LDS64((R(5)+0x50ull));
    R(3) = LDS64((R(5)+0x70ull));
    goto L_2779910;
L_2779910:
    { uint64_t a_ = LD16((R(2))), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277992b; }
    goto L_2779916;
L_2779916:
    R(0) = (uint32_t)(LD16((R(2))));
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffffd0ull)));
    ST16((R(3)+R(1)*2), (uint64_t)(uint16_t)R(8));
    R(1) = (uint32_t)(LD16((R(2))));
    { uint64_t a_ = LD16((R(5)+R(1)*2+0xffffffffffffffd0ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+R(1)*2+0xffffffffffffffd0ull), r_);
    }
    goto L_277992b;
L_277992b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779935ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779910; }
    goto L_2779937;
L_2779937:
    R(3) = LDS64((R(5)+0x60ull));
    goto L_277993b;
L_277993b:
    R(1) = (uint32_t)(LDS32((R(5)+0x48ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(14) = LD64((R(3)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = (uint32_t)(0x1ull);
    R(13) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779a3d; }
    goto L_277995e;
L_277995e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779a00; }
    goto L_2779967;
L_2779967:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    R(0) = 0x5c18700ull;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(8) = 0x5c186c0ull;
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffc0ull), R(8));
    STS64((R(5)+0xfffffffffffffff0ull), R(8));
    R(1) = (uint32_t)((R(15)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = 0x5c18700ull;
    STS64((R(5)+0xffffffffffffffc8ull), R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS32((R(5)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_2779a2e; }
    goto L_27799ae;
L_27799ae:
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS32((R(5)+0x48ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffc0ull), R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x58ull)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    if (CC_NE(&F)) { goto L_2779a60; }
    goto L_27799d6;
L_27799d6:
    R(8) = LDS64((R(5)+0xfffffffffffffff0ull));
    STS64((R(5)+0xffffffffffffffc0ull), R(8));
    R(8) = LDS64((R(5)+0xffffffffffffffc8ull));
    STS64((R(5)+0xffffffffffffffb8ull), R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x250ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2779a60; }
    goto L_27799f6;
L_27799f6:
    R(0) = (uint32_t)(0x1ull);
    goto L_2779c59;
L_2779a00:
    R(1) = (uint32_t)(0x101ull);
    R(0) = 0x5c18640ull;
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = 0x5c18680ull;
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    goto L_2779a2e;
L_2779a2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x354ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779a35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27799f6; }
    goto L_2779a37;
L_2779a37:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    goto L_2779a60;
L_2779a3d:
    R(0) = LDS64((R(5)+0x70ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(8) = (uint32_t)(0x14ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    goto L_2779a60;
L_2779a60:
    R(2) = LDS64((R(5)+0x70ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(5)+0x59ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2779a87; }
    goto L_2779a7d;
L_2779a7d:
    STS8((R(5)+0x58ull), 0x0ull);
    STS16((R(5)+0x5aull), (uint64_t)(uint16_t)R(1));
    goto L_2779abe;
L_2779a87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2779ab4; }
    goto L_2779a8c;
L_2779a8c:
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(1)+R(0)*2)));
    STS8((R(5)+0x58ull), (uint64_t)(uint8_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(1) = (uint32_t)(LD16((R(1)+R(2)*2)));
    STS16((R(5)+0x5aull), (uint64_t)(uint16_t)R(1));
    goto L_2779abe;
L_2779ab4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0x58ull), 0x60ull);
    STS16((R(5)+0x5aull), (uint64_t)(uint16_t)R(0));
    goto L_2779abe;
L_2779abe:
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(2) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(2));
    goto L_2779ae5;
L_2779ae5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(14)+R(8)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779aeeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779ae5; }
    goto L_2779af0;
L_2779af0:
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779b07; }
    goto L_2779b00;
L_2779b00:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779b05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779b00; }
    goto L_2779b07;
L_2779b07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779b18; }
    goto L_2779b0b;
L_2779b0b:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2779b1d;
L_2779b18:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_2779b1d;
L_2779b1d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffff98ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(5)+R(0)*2+0xffffffffffffff98ull), (uint64_t)(uint16_t)R(1));
    if (CC_NE(&F)) { goto L_2779b51; }
    goto L_2779b36;
L_2779b36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779c22; }
    goto L_2779b3f;
L_2779b3f:
    R(1) = LDS64((R(5)+0x70ull));
    R(0) = LDS64((R(5)+0x50ull));
    R(1) = (uint32_t)(LD16((R(1)+R(12)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    goto L_2779b51;
L_2779b51:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779b5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779a60; }
    goto L_2779b61;
L_2779b61:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779b6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779a60; }
    goto L_2779b72;
L_2779b72:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(14) = (R(14)+R(0)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2779bbe; }
    goto L_2779b93;
L_2779b93:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_2779ba0;
L_2779ba0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(LD16((R(5)+R(1)*2+0xffffffffffffff98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2779bbb; }
    goto L_2779bae;
L_2779bae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779bb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779ba0; }
    goto L_2779bbb;
L_2779bbb:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    goto L_2779bbe;
L_2779bbe:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2779bdc; }
    goto L_2779bd3;
L_2779bd3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x354ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_2779be8;
L_2779bdc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2779bee; }
    goto L_2779be1;
L_2779be1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x250ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_2779be8;
L_2779be8:
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779be8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27799f6; }
    goto L_2779bee;
L_2779bee:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)));
    ST8((R(0)+R(13)*4), (uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(3)));
    ST8((R(0)+R(13)*4+0x1ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST16((R(0)+R(13)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779c1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779a60;
L_2779c22:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779c39; }
    goto L_2779c27;
L_2779c27:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS8((R(5)+0x58ull), 0x40ull);
    STS16((R(5)+0x5aull), (uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    ST32((R(14)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_2779c39;
L_2779c39:
    R(1) = LDS64((R(5)+0x60ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD64((R(1))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    R(1) = LDS64((R(5)+0x68ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2779c59;
L_2779c54:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_2779c59;
L_2779c59:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_2779c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_2779c70:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; TAIL F_27a1430(c); return;
}

void F_2779c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r8_ = c->r[8];
L_2779c80:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    c->r[8] = r8_; TAIL F_2779c90(c); return;
}

void F_2779c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_2779c90:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(9) = R(2);
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2779ce6; }
    goto L_2779cb3;
L_2779cb3:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((R(1)+0xffffffffffff000full));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffff000full));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_2779ce6:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2779cf5; }
    goto L_2779ceb;
L_2779ceb:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_2779cf5:
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2779d41; }
    goto L_2779cfb;
L_2779cfb:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2779d14; }
    goto L_2779d00;
L_2779d00:
    R(0) = (uint32_t)(LD8((R(9))));
    R(9) = (R(9)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779d12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779d00; }
    goto L_2779d14;
L_2779d14:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(8)+0xffffffffffff000full));
    R(0) = (uint32_t)(0x80078071ull);
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(10); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xfull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_2779d41:
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(13));
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(15));
    { uint64_t a_ = R(11), b_ = 0x15b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2779ef9; }
    goto L_2779d76;
L_2779d76:
    R(0) = 0x79baa6bb6398b6f7ull;
    R(1) = R(11);
    { uint64_t hi_, lo_ = MULU64(R(0), R(11), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xffffffffffffea50ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x10ull), R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x8ull), R(0));
    goto L_2779db0;
L_2779db0:
    STS32((R(4)+0x80ull), 0x15bull);
    goto L_2779dc0;
L_2779dc0:
    R(0) = (uint32_t)(LD8((R(9)+0x1ull)));
    R(1) = (uint32_t)(LD8((R(9))));
    R(13) = (uint32_t)(LD8((R(9)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD8((R(9)+0x3ull)));
    R(15) = (uint32_t)(LD8((R(9)+0x4ull)));
    R(14) = (uint32_t)(LD8((R(9)+0x5ull)));
    R(5) = (uint32_t)(LD8((R(9)+0x6ull)));
    R(6) = (uint32_t)(LD8((R(9)+0x7ull)));
    R(7) = (uint32_t)(LD8((R(9)+0x8ull)));
    R(3) = (uint32_t)(LD8((R(9)+0x9ull)));
    R(11) = (uint32_t)(LD8((R(9)+0xaull)));
    R(10) = (uint32_t)(LD8((R(9)+0xbull)));
    R(8) = (uint32_t)(LD8((R(9)+0xcull)));
    R(2) = (uint32_t)(LD8((R(9)+0xdull)));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(9)+0xfull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(9)+0xeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x80ull)), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(4)+0x80ull), r_);
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779e92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779dc0; }
    goto L_2779e98;
L_2779e98:
    R(0) = (uint32_t)(0x80078071ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xffff000full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x80078071ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(10); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xffff000full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x10ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x10ull), r_);
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779eceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779db0; }
    goto L_2779ed4;
L_2779ed4:
    R(11) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a03c; }
    goto L_2779ee2;
L_2779ee2:
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277a000; }
    goto L_2779ef9;
L_2779ef9:
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x10ull), R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xfffffffffffffff0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x8ull), R(0));
    goto L_2779f11;
L_2779f11:
    R(0) = (uint32_t)(LD8((R(9)+0x1ull)));
    R(1) = (uint32_t)(LD8((R(9))));
    R(12) = (uint32_t)(LD8((R(9)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD8((R(9)+0x3ull)));
    R(6) = (uint32_t)(LD8((R(9)+0x4ull)));
    R(3) = (uint32_t)(LD8((R(9)+0x5ull)));
    R(10) = (uint32_t)(LD8((R(9)+0x6ull)));
    R(2) = (uint32_t)(LD8((R(9)+0x7ull)));
    R(13) = (uint32_t)(LD8((R(9)+0x9ull)));
    R(15) = (uint32_t)(LD8((R(9)+0xaull)));
    R(5) = (uint32_t)(LD8((R(9)+0xbull)));
    R(7) = (uint32_t)(LD8((R(9)+0xcull)));
    R(11) = (uint32_t)(LD8((R(9)+0xdull)));
    R(8) = (uint32_t)(LD8((R(9)+0xeull)));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(9)+0xfull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(9)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x80ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x10ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x10ull), r_);
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2779febull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2779f11; }
    goto L_2779ff1;
L_2779ff1:
    R(11) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a014; }
    goto L_2779ffb;
L_2779ffb:
    goto L_277a000;
L_277a000:
    R(0) = (uint32_t)(LD8((R(9))));
    R(9) = (R(9)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a012ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a000; }
    goto L_277a014;
L_277a014:
    R(0) = (uint32_t)(0x80078071ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(0) = (uint32_t)(0x80078071ull);
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xffff000full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(10); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xffff000full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_277a03c;
L_277a03c:
    R(15) = LDS64((R(4)+0x28ull));
    R(14) = LDS64((R(4)+0x30ull));
    R(13) = LDS64((R(4)+0x38ull));
    R(12) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x60ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277a080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_277a080:
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b84f; }
    goto L_277a0a3;
L_277a0a3:
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b84f; }
    goto L_277a0ae;
L_277a0ae:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b84f; }
    goto L_277a0b9;
L_277a0b9:
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b84f; }
    goto L_277a0c6;
L_277a0c6:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b84f; }
    goto L_277a0cf;
L_277a0cf:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f34ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277b84f; }
    goto L_277a0dc;
L_277a0dc:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277b84f; }
    goto L_277a0e9;
L_277a0e9:
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b84f; }
    goto L_277a0f4;
L_277a0f4:
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a104; }
    goto L_277a0fa;
L_277a0fa:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b84f; }
    goto L_277a104;
L_277a104:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = R(0);
    if (CC_NE(&F)) { goto L_277a117; }
    goto L_277a110;
L_277a110:
    ST32((R(0)+0x8ull), 0x3f40ull);
    goto L_277a117;
L_277a117:
    R(10) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(LD32((R(0)+0x48ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(9) = LD64((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f34ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(6) = LD64((R(1)));
    STS64((R(4)+0x40ull), R(9));
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277b84f; }
    goto L_277a163;
L_277a163:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = 0x2390000ull;
    R(2) = (R(14)+0x74ull);
    R(11) = (R(14)+0x70ull);
    R(1) = (uint32_t)(LD32((R(1)+R(0)*4+0x3eb868ull)));
    R(0) = 0x2390000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x277a187ull: goto L_277a187;
    case 0x277a310ull: goto L_277a310;
    case 0x277a3b8ull: goto L_277a3b8;
    case 0x277a444ull: goto L_277a444;
    case 0x277a4d0ull: goto L_277a4d0;
    case 0x277a565ull: goto L_277a565;
    case 0x277a612ull: goto L_277a612;
    case 0x277a6c6ull: goto L_277a6c6;
    case 0x277a77full: goto L_277a77f;
    case 0x277a821ull: goto L_277a821;
    case 0x277a85cull: goto L_277a85c;
    case 0x277a898ull: goto L_277a898;
    case 0x277a8a5ull: goto L_277a8a5;
    case 0x277aa0aull: goto L_277aa0a;
    case 0x277aa27ull: goto L_277aa27;
    case 0x277aa8cull: goto L_277aa8c;
    case 0x277aa94ull: goto L_277aa94;
    case 0x277ab06ull: goto L_277ab06;
    case 0x277ab87ull: goto L_277ab87;
    case 0x277acc1ull: goto L_277acc1;
    case 0x277b034ull: goto L_277b034;
    case 0x277b03cull: goto L_277b03c;
    case 0x277b27bull: goto L_277b27b;
    case 0x277b2ebull: goto L_277b2eb;
    case 0x277b474ull: goto L_277b474;
    case 0x277b4d1ull: goto L_277b4d1;
    case 0x277b58cull: goto L_277b58c;
    case 0x277b5bdull: goto L_277b5bd;
    case 0x277b688ull: goto L_277b688;
    case 0x277b750ull: goto L_277b750;
    case 0x277b763ull: goto L_277b763;
    case 0x277b84full: goto L_277b84f;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_277a187:
    { uint64_t a_ = LD32((R(14)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a19b; }
    goto L_277a18e;
L_277a18e:
    ST32((R(14)+0x8ull), 0x3f40ull);
    goto L_277b6ee;
L_277a19b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a1be; }
    goto L_277a1a0;
L_277a1a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a1a8;
L_277a1a8:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a1bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a1a0; }
    goto L_277a1be;
L_277a1be:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a22b; }
    goto L_277a1c5;
L_277a1c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8b1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a22b; }
    goto L_277a1cd;
L_277a1cd:
    { uint64_t a_ = LD32((R(14)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a1dc; }
    goto L_277a1d4;
L_277a1d4:
    ST32((R(14)+0x30ull), 0xfull);
    goto L_277a1dc;
L_277a1dc:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277a1e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    STS16((R(4)+0x30ull), 0x8b1full);
    R(8) = (uint32_t)(0x2ull);
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(4) -= 8; STS64(R(4), 0x277a207ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LDS64((R(4)+0x40ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(14)+0x8ull), 0x3f35ull);
    goto L_277b6ee;
L_277a22b:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a23d; }
    goto L_277a232;
L_277a232:
    R(0) = LD64((R(14)+0x28ull));
    ST32((R(0)+0x40ull), 0xffffffffull);
    goto L_277a23d;
L_277a23d:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a304; }
    goto L_277a248;
L_277a248:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x8421085ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x1full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a304; }
    goto L_277a273;
L_277a273:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a287; }
    goto L_277a27b;
L_277a27b:
    R(0) = 0x5c190e0ull;
    goto L_277b6e2;
L_277a287:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(14)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a2a0; }
    goto L_277a29c;
L_277a29c:
    ST32((R(14)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_277a2a0;
L_277a2a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277a2f8; }
    goto L_277a2a5;
L_277a2a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(14)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277a2f8; }
    goto L_277a2ab;
L_277a2ab:
    R(0) = (uint32_t)(0x1ull);
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(14)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277a2c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LDS64((R(4)+0x40ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(5) = (uint32_t)((~(uint64_t)(uint32_t)R(5)) & 0xFFFFFFFFull);
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x3f3dull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277b6ee;
L_277a2f8:
    R(0) = 0x5c19100ull;
    goto L_277b6e2;
L_277a304:
    R(0) = 0x5c190c8ull;
    goto L_277b6e2;
L_277a310:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a333; }
    goto L_277a315;
L_277a315:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a31d;
L_277a31d:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a331ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a315; }
    goto L_277a333;
L_277a333:
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a349; }
    goto L_277a33d;
L_277a33d:
    R(0) = 0x5c190e0ull;
    goto L_277b6e2;
L_277a349:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xe000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a35d; }
    goto L_277a351;
L_277a351:
    R(0) = 0x5c19118ull;
    goto L_277b6e2;
L_277a35d:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a372; }
    goto L_277a364;
L_277a364:
    R(0) = LD64((R(14)+0x28ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_277a372;
L_277a372:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a3a8; }
    goto L_277a37c;
L_277a37c:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a3a8; }
    goto L_277a383;
L_277a383:
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(5));
    R(2) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(8) = (uint32_t)(0x2ull);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(5));
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(4) -= 8; STS64(R(4), 0x277a3a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_277a3a8;
L_277a3a8:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f36ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277a3c0;
L_277a3b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a3de; }
    goto L_277a3bd;
L_277a3bd:
    goto L_277a3c0;
L_277a3c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a3c8;
L_277a3c8:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a3dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a3c0; }
    goto L_277a3de;
L_277a3de:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a3ec; }
    goto L_277a3e5;
L_277a3e5:
    R(0) = LD64((R(14)+0x28ull));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(5));
    goto L_277a3ec;
L_277a3ec:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a434; }
    goto L_277a3f6;
L_277a3f6:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a434; }
    goto L_277a3fd;
L_277a3fd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(5));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(4)+0x30ull);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    R(8) = (uint32_t)(0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(5));
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(4) -= 8; STS64(R(4), 0x277a430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_277a434;
L_277a434:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f37ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277a450;
L_277a444:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a46e; }
    goto L_277a449;
L_277a449:
    goto L_277a450;
L_277a450:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a458;
L_277a458:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a46cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a450; }
    goto L_277a46e;
L_277a46e:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a48c; }
    goto L_277a475;
L_277a475:
    R(0) = LD64((R(14)+0x28ull));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(14)+0x28ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    goto L_277a48c;
L_277a48c:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a4c2; }
    goto L_277a496;
L_277a496:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a4c2; }
    goto L_277a49d;
L_277a49d:
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(5));
    R(2) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(8) = (uint32_t)(0x2ull);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(5));
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(4) -= 8; STS64(R(4), 0x277a4beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_277a4c2;
L_277a4c2:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f38ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277a4d0;
L_277a4d0:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x400ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a54e; }
    goto L_277a4da;
L_277a4da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a4fe; }
    goto L_277a4df;
L_277a4df:
    goto L_277a4e0;
L_277a4e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a4e8;
L_277a4e8:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a4fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a4e0; }
    goto L_277a4fe;
L_277a4fe:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(5));
    if (CC_E(&F)) { goto L_277a510; }
    goto L_277a509;
L_277a509:
    R(0) = LD64((R(14)+0x28ull));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(5));
    goto L_277a510;
L_277a510:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a546; }
    goto L_277a51a;
L_277a51a:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a546; }
    goto L_277a521;
L_277a521:
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(5));
    R(2) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(8) = (uint32_t)(0x2ull);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(5));
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(4) -= 8; STS64(R(4), 0x277a542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_277a546;
L_277a546:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277a55d;
L_277a54e:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a55d; }
    goto L_277a555;
L_277a555:
    R(0) = LD64((R(14)+0x28ull));
    ST64((R(0)+0x10ull), R(12));
    goto L_277a55d;
L_277a55d:
    ST32((R(14)+0x8ull), 0x3f39ull);
    goto L_277a565;
L_277a565:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x400ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a606; }
    goto L_277a573;
L_277a573:
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_BE(&F)) {
    R(15) = (uint32_t)(LD32((R(14)+0x50ull)));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a5fb; }
    goto L_277a584;
L_277a584:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a5ca; }
    goto L_277a58b;
L_277a58b:
    R(0) = LD64((R(14)+0x28ull));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a5ca; }
    goto L_277a596;
L_277a596:
    R(2) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a5ca; }
    goto L_277a5a2;
L_277a5a2:
    R(1) = (uint32_t)((R(15)+R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277a5b2; }
    goto L_277a5ab;
L_277a5ab:
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_277a5b5;
L_277a5b2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_277a5b5;
L_277a5b5:
    R(0) = LD64((R(14)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277a5caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277a5ca;
L_277a5ca:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a5ee; }
    goto L_277a5d4;
L_277a5d4:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a5ee; }
    goto L_277a5db;
L_277a5db:
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x277a5eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_277a5ee;
L_277a5ee:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(14)+0x50ull), r_);
    }
    goto L_277a5fb;
L_277a5fb:
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a97a; }
    goto L_277a606;
L_277a606:
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f3aull);
    goto L_277a612;
L_277a612:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x800ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a6ab; }
    goto L_277a620;
L_277a620:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a628;
L_277a628:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277a630;
L_277a630:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = (uint32_t)(LD8((R(0)+R(6))));
    if (CC_E(&F)) { goto L_277a666; }
    goto L_277a642;
L_277a642:
    R(0) = LD64((R(14)+0x28ull));
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a666; }
    goto L_277a64d;
L_277a64d:
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a666; }
    goto L_277a656;
L_277a656:
    R(2) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = LD64((R(0)+0x20ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = LD32((R(14)+0x50ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x50ull), r_);
    }
    goto L_277a666;
L_277a666:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a670; }
    goto L_277a66b;
L_277a66b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a66eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a630; }
    goto L_277a670;
L_277a670:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a694; }
    goto L_277a67a;
L_277a67a:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a694; }
    goto L_277a681;
L_277a681:
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x277a690ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_277a694;
L_277a694:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a97a; }
    goto L_277a6a6;
L_277a6a6:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277a6ba;
L_277a6ab:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a6ba; }
    goto L_277a6b2;
L_277a6b2:
    R(0) = LD64((R(14)+0x28ull));
    ST64((R(0)+0x20ull), R(12));
    goto L_277a6ba;
L_277a6ba:
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f3bull);
    goto L_277a6c6;
L_277a6c6:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x1000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a75b; }
    goto L_277a6d4;
L_277a6d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a6dc;
L_277a6dc:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277a6e0;
L_277a6e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = (uint32_t)(LD8((R(0)+R(6))));
    if (CC_E(&F)) { goto L_277a716; }
    goto L_277a6f2;
L_277a6f2:
    R(0) = LD64((R(14)+0x28ull));
    { uint64_t a_ = LD64((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a716; }
    goto L_277a6fd;
L_277a6fd:
    R(1) = (uint32_t)(LD32((R(0)+0x38ull)));
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a716; }
    goto L_277a706;
L_277a706:
    R(2) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = LD64((R(0)+0x30ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = LD32((R(14)+0x50ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x50ull), r_);
    }
    goto L_277a716;
L_277a716:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a720; }
    goto L_277a71b;
L_277a71b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a71eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a6e0; }
    goto L_277a720;
L_277a720:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a744; }
    goto L_277a72a;
L_277a72a:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a744; }
    goto L_277a731;
L_277a731:
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x277a740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_277a744;
L_277a744:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277a97a; }
    goto L_277a756;
L_277a756:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277a76a;
L_277a75b:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a76a; }
    goto L_277a762;
L_277a762:
    R(0) = LD64((R(14)+0x28ull));
    ST64((R(0)+0x30ull), R(12));
    goto L_277a76a;
L_277a76a:
    R(9) = LDS64((R(4)+0x40ull));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    ST32((R(14)+0x8ull), 0x3f3cull);
    goto L_277a77f;
L_277a77f:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a7d0; }
    goto L_277a789;
L_277a789:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a7ae; }
    goto L_277a78e;
L_277a78e:
    goto L_277a790;
L_277a790:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a798;
L_277a798:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a7acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a790; }
    goto L_277a7ae;
L_277a7ae:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a7ca; }
    goto L_277a7b5;
L_277a7b5:
    R(0) = (uint32_t)(LD16((R(14)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a7ca; }
    goto L_277a7be;
L_277a7be:
    R(0) = 0x5c19138ull;
    goto L_277b6e2;
L_277a7ca:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277a7d0;
L_277a7d0:
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a7f3; }
    goto L_277a7d7;
L_277a7d7:
    R(1) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(0) = LD64((R(14)+0x28ull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(14)+0x28ull));
    ST32((R(0)+0x40ull), 0x1ull);
    goto L_277a7f3;
L_277a7f3:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277a7ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277a807;
L_277a807:
    R(9) = LDS64((R(4)+0x40ull));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    ST32((R(14)+0x8ull), 0x3f3full);
    goto L_277b6ee;
L_277a821:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a844; }
    goto L_277a826;
L_277a826:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a82e;
L_277a82e:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a842ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a826; }
    goto L_277a844;
L_277a844:
    R(5) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(5)));
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f3eull);
    goto L_277a85c;
L_277a85c:
    { uint64_t a_ = LD32((R(14)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b715; }
    goto L_277a867;
L_277a867:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277a873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LDS64((R(4)+0x40ull));
    R(11) = (R(14)+0x70ull);
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(2) = (R(14)+0x74ull);
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(0));
    ST32((R(14)+0x8ull), 0x3f3full);
    goto L_277a898;
L_277a898:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffbull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277a97a; }
    goto L_277a8a5;
L_277a8a5:
    { uint64_t a_ = LD32((R(14)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a8c2; }
    goto L_277a8ac;
L_277a8ac:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(14)+0x8ull), 0x3f4eull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_277b6ee;
L_277a8c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277a8e5; }
    goto L_277a8c7;
L_277a8c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277a97a; }
    goto L_277a8cf;
L_277a8cf:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277a8e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a8c7; }
    goto L_277a8e5;
L_277a8e5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_277aa14; }
    goto L_277a8fb;
L_277a8fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_277a93f; }
    goto L_277a900;
L_277a900:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_277a92c; }
    goto L_277a905;
L_277a905:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277aa1c; }
    goto L_277a90e;
L_277a90e:
    R(0) = 0x5c170e8ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(13)+0x20ull), R(0));
    ST32((R(14)+0x8ull), 0x3f51ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    goto L_277b6ee;
L_277a92c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(14)+0x8ull), 0x3f44ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    goto L_277b6ee;
L_277a93f:
    ST32((R(11)), 0x9ull);
    R(0) = 0x5c18820ull;
    ST64((R(14)+0x60ull), R(0));
    R(0) = 0x5c19020ull;
    ST64((R(14)+0x68ull), R(0));
    ST32((R(2)), 0x5ull);
    ST32((R(14)+0x8ull), 0x3f47ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277aa1c; }
    goto L_277a974;
L_277a974:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    goto L_277a97a;
L_277a97a:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    goto L_277a982;
L_277a982:
    R(12) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    goto L_277a98a;
L_277a98a:
    R(0) = LDS64((R(4)+0x40ull));
    ST64((R(13)+0x10ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    ST32((R(13)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(13)), R(6));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(14)+0x34ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(14)+0x4cull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    ST32((R(14)+0x48ull), (uint64_t)(uint32_t)R(5));
    if (CC_NE(&F)) { goto L_277a9e7; }
    goto L_277a9bc;
L_277a9bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b786; }
    goto L_277a9c6;
L_277a9c6:
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x3f51ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277b786; }
    goto L_277a9d4;
L_277a9d4:
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x3f4eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277a9e7; }
    goto L_277a9de;
L_277a9de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b786; }
    goto L_277a9e7;
L_277a9e7:
    R(2) = LD64((R(13)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(13)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x277a9faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277bc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b786; }
    goto L_277aa02;
L_277aa02:
    ST32((R(14)+0x8ull), 0x3f52ull);
    goto L_277aa0a;
L_277aa0a:
    R(0) = (uint32_t)(0xfffffffcull);
    goto L_277b854;
L_277aa14:
    ST32((R(14)+0x8ull), 0x3f41ull);
    goto L_277aa1c;
L_277aa1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    goto L_277b6ee;
L_277aa27:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277aa53; }
    goto L_277aa35;
L_277aa35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277aa37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277aa3d;
L_277aa3d:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277aa51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277aa35; }
    goto L_277aa53;
L_277aa53:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(5));
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277aa6d; }
    goto L_277aa61;
L_277aa61:
    R(0) = 0x5c17100ull;
    goto L_277b6e2;
L_277aa6d:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f42ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277aa86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277aa8c;
L_277aa8c:
    ST32((R(14)+0x8ull), 0x3f43ull);
    goto L_277aa94;
L_277aa94:
    R(1) = (uint32_t)(LD32((R(14)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277aaf9; }
    goto L_277aa9c;
L_277aa9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277aab0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277aab6;
L_277aab6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(6);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x277aac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(9) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(14)+0x50ull), r_);
    }
    STS64((R(4)+0x40ull), R(9));
    goto L_277b6ee;
L_277aaf9:
    ST32((R(14)+0x8ull), 0x3f3full);
    goto L_277b6ee;
L_277ab06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277ab2e; }
    goto L_277ab0b;
L_277ab0b:
    goto L_277ab10;
L_277ab10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ab12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277ab18;
L_277ab18:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ab2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ab10; }
    goto L_277ab2e;
L_277ab2e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffff2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x101ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST32((R(14)+0x7cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(14)+0x80ull), (uint64_t)(uint32_t)R(2));
    ST32((R(14)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x11eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277aca2; }
    goto L_277ab6f;
L_277ab6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277aca2; }
    goto L_277ab78;
L_277ab78:
    ST32((R(14)+0x84ull), (uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f45ull);
    goto L_277ab87;
L_277ab87:
    R(0) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(2) = 0x2390000ull;
    { uint64_t a_ = LD32((R(14)+0x84ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277abfc; }
    goto L_277ab9b;
L_277ab9b:
    goto L_277aba0;
L_277aba0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277abc3; }
    goto L_277aba5;
L_277aba5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277aba7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277abad;
L_277abad:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277abc1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277aba5; }
    goto L_277abc3;
L_277abc3:
    R(0) = (uint32_t)(LD32((R(14)+0x84ull)));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(2)+R(0)*2+0x38890a0ull)));
    ST16((R(14)+R(0)*2+0x90ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD32((R(14)+0x84ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x84ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x78ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277abfaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277aba0; }
    goto L_277abfc;
L_277abfc:
    { uint64_t a_ = LD32((R(14)+0x84ull)), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277ac39; }
    goto L_277ac06;
L_277ac06:
    goto L_277ac10;
L_277ac10:
    R(0) = (uint32_t)(LD32((R(14)+0x84ull)));
    R(0) = (uint32_t)(LD16((R(2)+R(0)*2+0x38890a0ull)));
    ST16((R(14)+R(0)*2+0x90ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = LD32((R(14)+0x84ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x84ull), r_);
    }
    { uint64_t a_ = LD32((R(14)+0x84ull)), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ac37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ac10; }
    goto L_277ac39;
L_277ac39:
    R(0) = (R(14)+0x550ull);
    ST32((R(11)), 0x7ull);
    ST64((R(14)+0x88ull), R(0));
    R(9) = (R(14)+0x88ull);
    ST64((R(14)+0x60ull), R(0));
    R(2) = (R(14)+0x90ull);
    R(0) = (R(14)+0x310ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)(0x13ull);
    STS64((R(4)+0x20ull), R(11));
    R(4) -= 8; STS64(R(4), 0x277ac7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LDS64((R(4)+0x40ull));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277acae; }
    goto L_277ac96;
L_277ac96:
    R(0) = 0x5c17148ull;
    goto L_277b6e2;
L_277aca2:
    R(0) = 0x5c17120ull;
    goto L_277b6e2;
L_277acae:
    ST32((R(14)+0x84ull), (uint64_t)(uint32_t)R(12));
    R(11) = (R(14)+0x70ull);
    ST32((R(14)+0x8ull), 0x3f46ull);
    goto L_277acc1;
L_277acc1:
    R(0) = (uint32_t)(LD32((R(14)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x7cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(14)+0x84ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277af0b; }
    goto L_277acd9;
L_277acd9:
    goto L_277ace0;
L_277ace0:
    R(1) = (uint32_t)(LD32((R(11))));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+0x60ull));
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277ad53; }
    goto L_277ad09;
L_277ad09:
    goto L_277ad10;
L_277ad10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ad12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277ad18;
L_277ad18:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(14)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ad51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ad10; }
    goto L_277ad53;
L_277ad53:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_AE(&F)) { goto L_277ad95; }
    goto L_277ad60;
L_277ad60:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(14)+0x84ull)));
    ST16((R(14)+R(1)*2+0x90ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD32((R(14)+0x84ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x84ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x84ull)));
    goto L_277aee3;
L_277ad95:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ae09; }
    goto L_277ad9e;
L_277ad9e:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277adcd; }
    goto L_277adab;
L_277adab:
    goto L_277adb0;
L_277adb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277adb2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277adb8;
L_277adb8:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277adcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277adb0; }
    goto L_277adcd;
L_277adcd:
    R(1) = (uint32_t)(LDS8((R(4)+0x35ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(14)+0x84ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277aef8; }
    goto L_277ade4;
L_277ade4:
    R(0) = (uint32_t)(LD32((R(14)+0x84ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD16((R(14)+R(0)*2+0x90ull)));
    goto L_277ae9f;
L_277ae09:
    { uint64_t a_ = LDS16((R(4)+0x36ull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(8) = (uint32_t)(LDS8((R(4)+0x35ull)));
    if (CC_NE(&F)) { goto L_277ae5b; }
    goto L_277ae17;
L_277ae17:
    R(2) = (uint32_t)((R(8)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277ae3d; }
    goto L_277ae1f;
L_277ae1f:
    goto L_277ae20;
L_277ae20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ae22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277ae28;
L_277ae28:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ae3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ae20; }
    goto L_277ae3d;
L_277ae3d:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(1) = (uint32_t)(0xfffffffdull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277ae9d;
L_277ae5b:
    R(2) = (uint32_t)((R(8)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277ae80; }
    goto L_277ae63;
L_277ae63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ae65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277ae6b;
L_277ae6b:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ae7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ae63; }
    goto L_277ae80;
L_277ae80:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(1) = (uint32_t)(0xfffffff9ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(12));
    goto L_277ae9d;
L_277ae9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_277ae9f;
L_277ae9f:
    R(1) = (uint32_t)(LD32((R(14)+0x84ull)));
    R(0) = (uint32_t)(LD32((R(14)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x7cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277aef8; }
    goto L_277aeb7;
L_277aeb7:
    goto L_277aec0;
L_277aec0:
    R(0) = (uint32_t)(LD32((R(14)+0x84ull)));
    ST16((R(14)+R(0)*2+0x90ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = LD32((R(14)+0x84ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x84ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277aee1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277aec0; }
    goto L_277aee3;
L_277aee3:
    R(0) = (uint32_t)(LD32((R(14)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x7cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277aef0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ace0; }
    goto L_277aef6;
L_277aef6:
    goto L_277af0b;
L_277aef8:
    R(0) = 0x5c17168ull;
    ST64((R(13)+0x20ull), R(0));
    ST32((R(14)+0x8ull), 0x3f51ull);
    goto L_277af0b;
L_277af0b:
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x3f51ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b6ee; }
    goto L_277af19;
L_277af19:
    { uint64_t a_ = LD16((R(14)+0x290ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277af30; }
    goto L_277af24;
L_277af24:
    R(0) = 0x5c17188ull;
    goto L_277b6e2;
L_277af30:
    R(8) = (uint32_t)(LD32((R(14)+0x7cull)));
    R(0) = (R(14)+0x550ull);
    ST64((R(14)+0x88ull), R(0));
    R(9) = (R(14)+0x88ull);
    ST64((R(14)+0x60ull), R(0));
    R(2) = (R(14)+0x90ull);
    R(0) = (R(14)+0x310ull);
    ST32((R(11)), 0x9ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (uint32_t)(0x1ull);
    STS64((R(4)+0x20ull), R(11));
    R(4) -= 8; STS64(R(4), 0x277af76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277af9a; }
    goto L_277af81;
L_277af81:
    R(9) = LDS64((R(4)+0x40ull));
    R(0) = 0x5c171b0ull;
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    goto L_277b6e2;
L_277af9a:
    R(0) = LD64((R(14)+0x88ull));
    R(8) = (R(14)+0x74ull);
    ST64((R(14)+0x68ull), R(0));
    R(1) = (R(14)+0x310ull);
    R(0) = (uint32_t)(LD32((R(14)+0x7cull)));
    R(9) = (R(14)+0x88ull);
    STS64((R(4)+0x28ull), R(1));
    { uint64_t a_ = R(0), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(8)), 0x6ull);
    R(1) = (uint32_t)(0x2ull);
    STS64((R(4)+0x20ull), R(8));
    R(8) = (uint32_t)(LD32((R(14)+0x80ull)));
    R(2) = (R(14)+R(0)*2);
    R(4) -= 8; STS64(R(4), 0x277afe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b009; }
    goto L_277aff0;
L_277aff0:
    R(9) = LDS64((R(4)+0x40ull));
    R(0) = 0x5c171d0ull;
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    goto L_277b6e2;
L_277b009:
    ST32((R(14)+0x8ull), 0x3f47ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b776; }
    goto L_277b01b;
L_277b01b:
    R(9) = LDS64((R(4)+0x40ull));
    R(11) = (R(14)+0x70ull);
    R(8) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    goto L_277b034;
L_277b034:
    ST32((R(14)+0x8ull), 0x3f48ull);
    goto L_277b03c;
L_277b03c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277b0b0; }
    goto L_277b041;
L_277b041:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x102ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277b0b0; }
    goto L_277b04a;
L_277b04a:
    ST64((R(13)+0x10ull), R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(13)+0x18ull), (uint64_t)(uint32_t)R(10));
    R(1) = R(13);
    ST64((R(13)), R(6));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(7));
    ST32((R(14)+0x48ull), (uint64_t)(uint32_t)R(5));
    ST32((R(14)+0x4cull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x277b06dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27807b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x3f3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = LD64((R(13)+0x10ull));
    R(10) = (uint32_t)(LD32((R(13)+0x18ull)));
    R(6) = LD64((R(13)));
    R(7) = (uint32_t)(LD32((R(13)+0x8ull)));
    R(5) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(3) = (uint32_t)(LD32((R(14)+0x4cull)));
    STS64((R(4)+0x40ull), R(9));
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { goto L_277b6ee; }
    goto L_277b0a0;
L_277b0a0:
    ST32((R(14)+0x1be4ull), 0xffffffffull);
    goto L_277b6ee;
L_277b0b0:
    R(1) = (uint32_t)(LD32((R(11))));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(14)+0x1be4ull), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+0x60ull));
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b11f; }
    goto L_277b0dc;
L_277b0dc:
    goto L_277b0e0;
L_277b0e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b0e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b0e8;
L_277b0e8:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(14)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b11dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b0e0; }
    goto L_277b11f;
L_277b11f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b1f1; }
    goto L_277b127;
L_277b127:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b1f1; }
    goto L_277b12f;
L_277b12f:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(LDS8((R(4)+0x35ull)));
    R(8) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = LD64((R(14)+0x60ull));
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b1e1; }
    goto L_277b185;
L_277b185:
    R(10) = (uint32_t)(LDS16((R(4)+0x36ull)));
    goto L_277b190;
L_277b190:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b192ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b198;
L_277b198:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(14)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b1dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b190; }
    goto L_277b1e1;
L_277b1e1:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    ST32((R(14)+0x1be4ull), (uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_277b1f1;
L_277b1f1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(14)+0x1be4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x1be4ull), r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b238; }
    goto L_277b21e;
L_277b21e:
    R(9) = LDS64((R(4)+0x40ull));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    ST32((R(14)+0x8ull), 0x3f4dull);
    goto L_277b6ee;
L_277b238:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b24c; }
    goto L_277b23c;
L_277b23c:
    ST32((R(14)+0x1be4ull), 0xffffffffull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b247ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a807;
L_277b24c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b269; }
    goto L_277b250;
L_277b250:
    R(9) = LDS64((R(4)+0x40ull));
    R(0) = 0x5c171e8ull;
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    goto L_277b6e2;
L_277b269:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x8ull), 0x3f49ull);
    ST32((R(14)+0x58ull), (uint64_t)(uint32_t)R(1));
    goto L_277b27b;
L_277b27b:
    { uint64_t a_ = LD32((R(14)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b2d4; }
    goto L_277b282;
L_277b282:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0x58ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277b2ad; }
    goto L_277b288;
L_277b288:
    R(2) = (uint32_t)(LD32((R(14)+0x58ull)));
    goto L_277b290;
L_277b290:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b292ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b298;
L_277b298:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b2abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b290; }
    goto L_277b2ad;
L_277b2ad:
    R(1) = (uint32_t)(LD32((R(14)+0x58ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x50ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+0x1be4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x1be4ull), (uint64_t)(uint32_t)R(0));
    goto L_277b2d4;
L_277b2d4:
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(2) = (R(14)+0x74ull);
    ST32((R(14)+0x1be8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(14)+0x8ull), 0x3f4aull);
    goto L_277b2eb;
L_277b2eb:
    R(1) = (uint32_t)(LD32((R(2))));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+0x68ull));
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b34f; }
    goto L_277b30f;
L_277b30f:
    goto L_277b310;
L_277b310:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b312ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b318;
L_277b318:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(14)+0x68ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b34dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b310; }
    goto L_277b34f;
L_277b34f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b414; }
    goto L_277b357;
L_277b357:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(LDS8((R(4)+0x35ull)));
    R(8) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = LD64((R(14)+0x68ull));
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b404; }
    goto L_277b3ad;
L_277b3ad:
    R(10) = (uint32_t)(LDS16((R(4)+0x36ull)));
    goto L_277b3b3;
L_277b3b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b3b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b3bb;
L_277b3bb:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(14)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b402ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b3b3; }
    goto L_277b404;
L_277b404:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = LD32((R(14)+0x1be4ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x1be4ull), r_);
    }
    goto L_277b414;
L_277b414:
    R(9) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(14)+0x1be4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x1be4ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b451; }
    goto L_277b445;
L_277b445:
    R(0) = 0x5c17208ull;
    goto L_277b6e2;
L_277b451:
    R(8) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST32((R(14)+0x54ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x8ull), 0x3f4bull);
    ST32((R(14)+0x58ull), (uint64_t)(uint32_t)R(1));
    goto L_277b474;
L_277b474:
    { uint64_t a_ = LD32((R(14)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b4c9; }
    goto L_277b47b;
L_277b47b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0x58ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277b4a2; }
    goto L_277b481;
L_277b481:
    R(2) = (uint32_t)(LD32((R(14)+0x58ull)));
    goto L_277b485;
L_277b485:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b487ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b48d;
L_277b48d:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b4a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b485; }
    goto L_277b4a2;
L_277b4a2:
    R(1) = (uint32_t)(LD32((R(14)+0x58ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = LD32((R(14)+0x54ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x54ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+0x1be4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x1be4ull), (uint64_t)(uint32_t)R(0));
    goto L_277b4c9;
L_277b4c9:
    ST32((R(14)+0x8ull), 0x3f4cull);
    goto L_277b4d1;
L_277b4d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b4d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b4da;
L_277b4da:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(14)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(14)+0x54ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b52d; }
    goto L_277b4ea;
L_277b4ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b509; }
    goto L_277b4f3;
L_277b4f3:
    { uint64_t a_ = LD32((R(14)+0x1be0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b509; }
    goto L_277b4fd;
L_277b4fd:
    R(0) = 0x5c17220ull;
    goto L_277b6e2;
L_277b509:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = LD64((R(14)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b51d; }
    goto L_277b516;
L_277b516:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+0x34ull)));
    goto L_277b51d;
L_277b51d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277b537; }
    goto L_277b52b;
L_277b52b:
    goto L_277b533;
L_277b52d:
    R(2) = R(9);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277b533;
L_277b533:
    R(8) = (uint32_t)(LD32((R(14)+0x50ull)));
    goto L_277b537;
L_277b537:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(14)+0x50ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277b560;
L_277b560:
    R(0) = (uint32_t)(LD8((R(2)+R(9))));
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b56eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b560; }
    goto L_277b570;
L_277b570:
    STS64((R(4)+0x40ull), R(9));
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b6ee; }
    goto L_277b57f;
L_277b57f:
    ST32((R(14)+0x8ull), 0x3f48ull);
    goto L_277b6ee;
L_277b58c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b58full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b595;
L_277b595:
    R(0) = (uint32_t)(LD8((R(14)+0x50ull)));
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(9));
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(10));
    ST32((R(14)+0x8ull), 0x3f48ull);
    goto L_277b6ee;
L_277b5bd:
    { uint64_t a_ = LD32((R(14)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b676; }
    goto L_277b5c8;
L_277b5c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277b5ee; }
    goto L_277b5cd;
L_277b5cd:
    goto L_277b5d0;
L_277b5d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b5d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a97a; }
    goto L_277b5d8;
L_277b5d8:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b5ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b5d0; }
    goto L_277b5ee;
L_277b5ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(13)+0x1cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(13)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(14)+0x24ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x24ull), r_);
    }
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b63a; }
    goto L_277b600;
L_277b600:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b63a; }
    goto L_277b605;
L_277b605:
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(2) = R(9);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b620; }
    goto L_277b619;
L_277b619:
    R(4) -= 8; STS64(R(4), 0x277b61eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277b625;
L_277b620:
    R(4) -= 8; STS64(R(4), 0x277b625ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277b625;
L_277b625:
    R(9) = LDS64((R(4)+0x40ull));
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277b63a;
L_277b63a:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(10));
    if (CC_E(&F)) { goto L_277b666; }
    goto L_277b64c;
L_277b64c:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (CC_NE(&F)) { goto L_277b657; }
    goto L_277b655;
L_277b655:
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    goto L_277b657;
L_277b657:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b666; }
    goto L_277b65d;
L_277b65d:
    R(0) = 0x5c19150ull;
    goto L_277b6e2;
L_277b666:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(14)+0x8ull), 0x3f4full);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277b690;
L_277b676:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    ST32((R(14)+0x8ull), 0x3f4full);
    goto L_277b690;
L_277b688:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    goto L_277b690;
L_277b690:
    { uint64_t a_ = LD32((R(14)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b73d; }
    goto L_277b69b;
L_277b69b:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b73d; }
    goto L_277b6a6;
L_277b6a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277b6ce; }
    goto L_277b6ab;
L_277b6ab:
    goto L_277b6b0;
L_277b6b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b6b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a982; }
    goto L_277b6b8;
L_277b6b8:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b6ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277b6b0; }
    goto L_277b6ce;
L_277b6ce:
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b737; }
    goto L_277b6d5;
L_277b6d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(14)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b737; }
    goto L_277b6db;
L_277b6db:
    R(0) = 0x5c19168ull;
    goto L_277b6e2;
L_277b6e2:
    ST64((R(13)+0x20ull), R(0));
    ST32((R(14)+0x8ull), 0x3f51ull);
    goto L_277b6ee;
L_277b6ee:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f34ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277b84f; }
    goto L_277b700;
L_277b700:
    R(8) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(15) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b710ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a163;
L_277b715:
    ST64((R(13)+0x10ull), R(9));
    R(0) = (uint32_t)(0x2ull);
    ST32((R(13)+0x18ull), (uint64_t)(uint32_t)R(10));
    ST64((R(13)), R(6));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(7));
    ST32((R(14)+0x48ull), (uint64_t)(uint32_t)R(5));
    ST32((R(14)+0x4cull), (uint64_t)(uint32_t)R(3));
    goto L_277b854;
L_277b737:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277b73d;
L_277b73d:
    ST32((R(14)+0x8ull), 0x3f50ull);
    R(12) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b74bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a98a;
L_277b750:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(12) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b75eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a98a;
L_277b763:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(12) = (uint32_t)(0xfffffffdull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b771ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a98a;
L_277b776:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277b781ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277a98a;
L_277b786:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(13)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(13)+0xcull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(13)+0xcull), r_);
    }
    { uint64_t a_ = LD32((R(13)+0x1cull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(13)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(14)+0x24ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x24ull), r_);
    }
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(9));
    if (CC_E(&F)) { goto L_277b7e1; }
    goto L_277b7ab;
L_277b7ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b7e1; }
    goto L_277b7b0;
L_277b7b0:
    R(2) = LD64((R(13)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b7cf; }
    goto L_277b7c8;
L_277b7c8:
    R(4) -= 8; STS64(R(4), 0x277b7cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277b7d4;
L_277b7cf:
    R(4) -= 8; STS64(R(4), 0x277b7d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2779c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277b7d4;
L_277b7d4:
    R(9) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277b7e1;
L_277b7e1:
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x3f47ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b7fd; }
    goto L_277b7eb;
L_277b7eb:
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x3f42ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b7fd; }
    goto L_277b7f5;
L_277b7f5:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_277b805;
L_277b7fd:
    R(2) = (uint32_t)(0x100ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277b805;
L_277b805:
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = 0x3f3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x80ull);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x4cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b839; }
    goto L_277b834;
L_277b834:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b83e; }
    goto L_277b839;
L_277b839:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b84a; }
    goto L_277b83e;
L_277b83e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0xfffffffbull);
    if (CC_E(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_277b84a;
L_277b84a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_277b854;
L_277b84f:
    R(0) = (uint32_t)(0xfffffffeull);
    goto L_277b854;
L_277b854:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277b8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_277b8f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b962; }
    goto L_277b8fe;
L_277b8fe:
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b962; }
    goto L_277b905;
L_277b905:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b962; }
    goto L_277b90c;
L_277b90c:
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277b962; }
    goto L_277b915;
L_277b915:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b962; }
    goto L_277b91a;
L_277b91a:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f34ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277b962; }
    goto L_277b923;
L_277b923:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277b962; }
    goto L_277b92c;
L_277b92c:
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(0);
    if (CC_E(&F)) { goto L_277b944; }
    goto L_277b936;
L_277b936:
    R(0) = LD64((R(1)+0x38ull));
    R(1) = LD64((R(1)+0x40ull));
    R(2) = LD64((R(2)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x277b944ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_277b944;
L_277b944:
    R(0) = LD64((R(3)+0x38ull));
    R(2) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x277b952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x28ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_277b962:
    R(0) = (uint32_t)(0xfffffffeull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_277b970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_277b970:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bc08; }
    goto L_277b985;
L_277b985:
    { uint64_t a_ = LD8((R(8))), b_ = 0x31ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bc08; }
    goto L_277b98f;
L_277b98f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x58ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bc08; }
    goto L_277b999;
L_277b999:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b9aa; }
    goto L_277b99e;
L_277b99e:
    R(0) = (uint32_t)(0xfffffffeull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277b9aa:
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x20ull), R(15));
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b9d0; }
    goto L_277b9c1;
L_277b9c1:
    R(0) = 0x2779c70ull;
    ST64((R(1)+0x40ull), R(15));
    ST64((R(1)+0x30ull), R(0));
    goto L_277b9d0;
L_277b9d0:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277b9e1; }
    goto L_277b9d6;
L_277b9d6:
    R(0) = 0x26c49f0ull;
    ST64((R(1)+0x38ull), R(0));
    goto L_277b9e1;
L_277b9e1:
    R(0) = LD64((R(1)+0x30ull));
    R(2) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x40ull));
    R(8) = (uint32_t)(0x1bf0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x277b9f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ba14; }
    goto L_277b9fe;
L_277b9fe:
    R(14) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)(0xfffffffcull);
    R(15) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277ba14:
    ST64((R(3)+0x28ull), R(14));
    ST64((R(0)), R(3));
    ST64((R(0)+0x40ull), R(15));
    ST32((R(0)+0x8ull), 0x3f34ull);
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x48ull), R(6));
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbd4; }
    goto L_277ba3a;
L_277ba3a:
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbd4; }
    goto L_277ba44;
L_277ba44:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbd4; }
    goto L_277ba51;
L_277ba51:
    { uint64_t a_ = LD64((R(0))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bbd4; }
    goto L_277ba5a;
L_277ba5a:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f34ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277bbd4; }
    goto L_277ba67;
L_277ba67:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277bbd4; }
    goto L_277ba74;
L_277ba74:
    R(6) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_277ba8b; }
    goto L_277ba7b;
L_277ba7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277bbd4; }
    goto L_277ba84;
L_277ba84:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_277ba9b;
L_277ba8b:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277ba9b; }
    goto L_277ba98;
L_277ba98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_277ba9b;
L_277ba9b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277baab; }
    goto L_277ba9f;
L_277ba9f:
    R(0) = (uint32_t)((R(7)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277bbd4; }
    goto L_277baab;
L_277baab:
    { uint64_t a_ = LD64((R(6)+0x40ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bac8; }
    goto L_277bab1;
L_277bab1:
    { uint64_t a_ = LD32((R(6)+0x30ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bac8; }
    goto L_277bab6;
L_277bab6:
    R(0) = LD64((R(3)+0x38ull));
    R(2) = LD64((R(6)+0x40ull));
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x277bac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(6)+0x40ull), R(15));
    goto L_277bac8;
L_277bac8:
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(5));
    ST32((R(6)+0x30ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbd4; }
    goto L_277bad8;
L_277bad8:
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbd4; }
    goto L_277bae2;
L_277bae2:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbd4; }
    goto L_277baef;
L_277baef:
    { uint64_t a_ = LD64((R(0))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bbd4; }
    goto L_277baf8;
L_277baf8:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f34ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277bbd4; }
    goto L_277bb05;
L_277bb05:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277bbd4; }
    goto L_277bb12;
L_277bb12:
    ST64((R(0)+0x34ull), R(15));
    ST32((R(0)+0x3cull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbc9; }
    goto L_277bb24;
L_277bb24:
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbc9; }
    goto L_277bb2e;
L_277bb2e:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbc9; }
    goto L_277bb3b;
L_277bb3b:
    { uint64_t a_ = LD64((R(0))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bbc9; }
    goto L_277bb44;
L_277bb44:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f34ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277bbc9; }
    goto L_277bb4d;
L_277bb4d:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3f53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277bbc9; }
    goto L_277bb56;
L_277bb56:
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(0);
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(15));
    ST64((R(3)+0x20ull), R(15));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bb78; }
    goto L_277bb6f;
L_277bb6f:
    R(0) = (uint32_t)(LD32((R(0)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277bb78;
L_277bb78:
    R(0) = (R(1)+0x550ull);
    ST64((R(1)+0x8ull), 0x3f34ull);
    ST64((R(1)+0x88ull), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST64((R(1)+0x68ull), R(0));
    ST64((R(1)+0x60ull), R(0));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x18ull), 0xffffffffull);
    ST32((R(1)+0x1cull), 0x8000ull);
    ST64((R(1)+0x28ull), R(15));
    ST64((R(1)+0x48ull), R(15));
    ST32((R(1)+0x1be0ull), 0x1ull);
    ST32((R(1)+0x1be4ull), 0xffffffffull);
    goto L_277bbce;
L_277bbc9:
    R(7) = (uint32_t)(0xfffffffeull);
    goto L_277bbce;
L_277bbce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bbeb; }
    goto L_277bbd2;
L_277bbd2:
    goto L_277bbd9;
L_277bbd4:
    R(7) = (uint32_t)(0xfffffffeull);
    goto L_277bbd9;
L_277bbd9:
    R(8) = LD64((R(3)+0x38ull));
    R(2) = R(14);
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x277bbe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(3)+0x28ull), R(15));
    goto L_277bbeb;
L_277bbeb:
    R(6) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(5) = LDS64((R(4)+0x40ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277bc08:
    R(0) = (uint32_t)(0xfffffffaull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277bc20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_277bc20:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x28ull));
    R(6) = R(2);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = R(1);
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD64((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bc71; }
    goto L_277bc45;
L_277bc45:
    R(1) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(9)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = LD64((R(9)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x277bc59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(3)+0x40ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bc71; }
    goto L_277bc62;
L_277bc62:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_277bc71:
    STS64((R(4)+0x48ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x34ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bc8b; }
    goto L_277bc7f;
L_277bc7f:
    R(1) = (uint32_t)(LD32((R(3)+0x30ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x38ull), R(14));
    goto L_277bc8b;
L_277bc8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277bcaf; }
    goto L_277bc90;
L_277bc90:
    R(8) = (uint32_t)(LD32((R(3)+0x34ull)));
    R(1) = LD64((R(3)+0x40ull));
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x277bca3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_277bd0c;
L_277bcaf:
    R(7) = (uint32_t)(LD32((R(3)+0x34ull)));
    R(2) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277bccfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_277bcf0; }
    goto L_277bcd3;
L_277bcd3:
    R(1) = LD64((R(3)+0x40ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x277bce5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(5));
    goto L_277bd0c;
L_277bcf0:
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277bd01; }
    goto L_277bcfd;
L_277bcfd:
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_277bd01;
L_277bd01:
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277bd0c; }
    goto L_277bd09;
L_277bd09:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x38ull), r_);
    }
    goto L_277bd0c;
L_277bd0c:
    R(14) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_277bd20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_277bd20:
    { uint64_t a_ = LD32((R(1)+0x1710ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(1);
    if (CC_NE(&F)) { goto L_277bd6c; }
    goto L_277bd2c;
L_277bd2c:
    R(8) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(1)+0x170cull)));
    R(2) = LD64((R(1)+0x10ull));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(2) = LD64((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(1)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x28ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST32((R(1)+0x1710ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_277bd6c:
    { uint64_t a_ = LD32((R(1)+0x1710ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277bda3; }
    goto L_277bd75;
L_277bd75:
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(9)+0x170cull)));
    R(1) = LD64((R(1)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(9)+0x170dull)));
    { uint64_t a_ = LD32((R(9)+0x1710ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(9)+0x1710ull), r_);
    }
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    goto L_277bda3;
L_277bda3:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_277bdb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_277bdb0:
    { uint64_t a_ = LD32((R(1)+0x1710ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(1);
    if (CC_LE(&F)) { goto L_277bdfc; }
    goto L_277bdbc;
L_277bdbc:
    R(8) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(1)+0x170cull)));
    R(2) = LD64((R(1)+0x10ull));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(2) = LD64((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(1)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x28ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST32((R(1)+0x1710ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_277bdfc:
    { uint64_t a_ = LD32((R(1)+0x1710ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277be1b; }
    goto L_277be05;
L_277be05:
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(1) = LD64((R(1)+0x10ull));
    R(0) = (uint32_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(9)+0x28ull), r_);
    }
    goto L_277be1b;
L_277be1b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_277be30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_277be30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x10ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LD64((R(2)));
    R(15) = R(2);
    R(3) = R(1);
    R(6) = (uint32_t)(0xffffffffull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x14ull)));
    R(10) = LD64((R(0)));
    ST32((R(1)+0x149cull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+0x14a0ull), 0x23dull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277bec2; }
    goto L_277be82;
L_277be82:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_277be85;
L_277be85:
    { uint64_t a_ = LD16((R(14)+R(2)*4)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277beb1; }
    goto L_277be8c;
L_277be8c:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x149cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0x149cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*4+0xbacull), (uint64_t)(uint32_t)R(8));
    ST8((R(2)+R(3)+0x14a4ull), (uint64_t)(uint8_t)R(11));
    goto L_277beb7;
L_277beb1:
    ST16((R(14)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    goto L_277beb7;
L_277beb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277bec0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277be85; }
    goto L_277bec2;
L_277bec2:
    { uint64_t a_ = LD32((R(3)+0x149cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (uint32_t)(0x1ull);
    if (CC_GE(&F)) { goto L_277bf31; }
    goto L_277bed1;
L_277bed1:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    goto L_277bed4;
L_277bed4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277bee6; }
    goto L_277bed9;
L_277bed9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = R(9);
    goto L_277beec;
L_277bee6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = R(11);
    goto L_277beec;
L_277beec:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x149cull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0x149cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*4+0xbacull), (uint64_t)(uint32_t)R(8));
    ST16((R(14)+R(2)*4), (uint64_t)(uint16_t)R(12));
    ST8((R(2)+R(3)+0x14a4ull), (uint64_t)(uint8_t)R(11));
    { uint64_t a_ = LD32((R(3)+0x16fcull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x16fcull), r_);
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277bf28; }
    goto L_277bf1c;
L_277bf1c:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*4+0x2ull)));
    { uint64_t a_ = LD32((R(3)+0x1700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1700ull), r_);
    }
    goto L_277bf28;
L_277bf28:
    { uint64_t a_ = LD32((R(3)+0x149cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277bf2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277bed4; }
    goto L_277bf31;
L_277bf31:
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0x149cull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277bf65; }
    goto L_277bf47;
L_277bf47:
    goto L_277bf50;
L_277bf50:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277bf5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277d120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277bf63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277bf50; }
    goto L_277bf65;
L_277bf65:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x149cull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xbacull)));
    R(2) = R(14);
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4+0xba8ull)));
    ST32((R(3)+0xbacull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    { uint64_t a_ = LD32((R(3)+0x149cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x149cull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x277bf94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277d120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xbacull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14a0ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(3)+0x14a0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*4+0xba4ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14a0ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(3)+0x14a0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+R(1)*4+0xba4ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(LD16((R(14)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(14)+R(7)*4)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    ST16((R(14)+R(0)*4), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD8((R(8)+R(3)+0x14a4ull)));
    { uint64_t a_ = LD8((R(7)+R(3)+0x14a4ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(14);
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x14a4ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(0)+R(3)+0x14a4ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(3);
    ST16((R(14)+R(8)*4+0x2ull), (uint64_t)(uint16_t)R(5));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST16((R(14)+R(7)*4+0x2ull), (uint64_t)(uint16_t)R(5));
    ST32((R(3)+0xbacull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x277c02bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277d120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x149cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277c032ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277bf65; }
    goto L_277c038;
L_277c038:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14a0ull)));
    R(2) = R(15);
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    ST32((R(3)+0x14a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xbacull)));
    ST32((R(3)+R(8)*4+0xba4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277c05full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277c500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (R(3)+0xb88ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(14);
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_277c750(c); return;
}

void F_277c090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_277c090:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(0) = R(1);
    STS64((R(4)+0x8ull), R(14));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(2);
    STS64((R(4)), R(15));
    R(15) = R(8);
    R(3) = (uint32_t)(0x10ull);
    { uint64_t a_ = LD32((R(1)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c43e; }
    goto L_277c0c0;
L_277c0c0:
    STS64((R(4)+0x38ull), R(12));
    R(12) = 0x2390000ull;
    STS64((R(4)+0x20ull), R(5));
    STS64((R(4)+0x28ull), R(6));
    goto L_277c0e0;
L_277c0e0:
    R(1) = LD64((R(0)+0x16e8ull));
    R(8) = (uint32_t)(LD16((R(0)+0x170cull)));
    R(9) = (uint32_t)(LD8((R(7)+R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(7)+R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(11) = (uint32_t)(LD8((R(7)+R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) { goto L_277c1a7; }
    goto L_277c114;
L_277c114:
    R(10) = (uint32_t)(LD16((R(14)+R(1)*4+0x2ull)));
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD16((R(14)+R(11)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c186; }
    goto L_277c12c;
L_277c12c:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(10)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    goto L_277c195;
L_277c186:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_277c195;
L_277c195:
    R(2) = (uint32_t)(0x170cull);
    R(1) = R(0);
    ST16((R(0)+R(2)), (uint64_t)(uint16_t)R(9));
    goto L_277c423;
L_277c1a7:
    R(6) = (uint32_t)(LD8((R(1)+R(12)+0x3889180ull)));
    R(1) = (uint32_t)((R(6)+0x101ull));
    R(5) = (uint32_t)(LD16((R(14)+R(1)*4+0x2ull)));
    R(1) = (uint32_t)((R(6)+0x101ull));
    R(10) = (uint32_t)(LD16((R(14)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c22c; }
    goto L_277c1d3;
L_277c1d3:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    goto L_277c23a;
L_277c22c:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_277c23a;
L_277c23a:
    R(2) = (uint32_t)(0x170cull);
    R(1) = R(0);
    ST16((R(2)+R(0)), (uint64_t)(uint16_t)R(10));
    R(10) = (uint32_t)(LD32((R(12)+R(6)*4+0x3889480ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c2d9; }
    goto L_277c258;
L_277c258:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(12)+R(6)*4+0x3889af0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(0)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD16((R(0)+0x170cull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x170cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c2d2; }
    goto L_277c282;
L_277c282:
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    R(2) = LD64((R(0)+0x10ull));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(10)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(11));
    goto L_277c2d9;
L_277c2d2:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    goto L_277c2d9;
L_277c2d9:
    R(8) = (uint32_t)(LD16((R(0)+0x170cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x100ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    R(11) = (uint32_t)(LD8((R(1)+R(12)+0x3889280ull)));
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    R(6) = (uint32_t)(LD16((R(15)+R(11)*4+0x2ull)));
    R(10) = (uint32_t)(LD16((R(15)+R(11)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c376; }
    goto L_277c31d;
L_277c31d:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    goto L_277c384;
L_277c376:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_277c384;
L_277c384:
    R(2) = (uint32_t)(0x170cull);
    R(1) = R(0);
    ST16((R(0)+R(2)), (uint64_t)(uint16_t)R(10));
    R(10) = (uint32_t)(LD32((R(12)+R(11)*4+0x3889500ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c423; }
    goto L_277c3a2;
L_277c3a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(12)+R(11)*4+0x3889b70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(0)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD16((R(0)+0x170cull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x170cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c41c; }
    goto L_277c3cc;
L_277c3cc:
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    R(2) = LD64((R(0)+0x10ull));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(10)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(9));
    goto L_277c423;
L_277c41c:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    goto L_277c423;
L_277c423:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x16f4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277c429ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277c0e0; }
    goto L_277c42f;
L_277c42f:
    R(12) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x20ull));
    goto L_277c43e;
L_277c43e:
    R(11) = (uint32_t)(LD16((R(14)+0x402ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LD16((R(14)+0x400ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(LD16((R(0)+0x170cull)));
    R(15) = LDS64((R(4)));
    R(14) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c4e0; }
    goto L_277c478;
L_277c478:
    R(8) = LD64((R(0)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    ST8((R(9)+R(8)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(8) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(9)+R(8)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+0x1710ull)));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x1710ull), (uint64_t)(uint32_t)R(2));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277c4e0:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277c500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_277c500:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LD64((R(2)+0x10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = LD64((R(2)));
    R(9) = R(1);
    R(5) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(15) = (uint32_t)(0x23dull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(14) = LD64((R(0)+0x8ull));
    R(13) = LD64((R(0)));
    R(12) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x18ull)));
    ST64((R(1)+0xb88ull), R(7));
    ST64((R(1)+0xb90ull), R(7));
    ST64((R(1)+0xb98ull), R(7));
    ST64((R(1)+0xba0ull), R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14a0ull)));
    STS64((R(4)+0x40ull), R(14));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xba8ull)));
    ST16((R(11)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(7));
    R(1) = (uint32_t)(LD32((R(9)+0x14a0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277c73d; }
    goto L_277c580;
L_277c580:
    { uint64_t a_ = R(0), b_ = 0x2eaull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x48ull), R(6));
    R(6) = (R(9)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    goto L_277c5a0;
L_277c5a0:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(0) = (uint32_t)((R(3)+0x1ull));
    R(1) = (uint32_t)(LD16((R(11)+R(2)*4+0x2ull)));
    R(1) = (uint32_t)(LD16((R(11)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(8) = (uint32_t)R(8); }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(11)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_277c62b; }
    goto L_277c5cd;
L_277c5cd:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD16((R(9)+R(0)*2+0xb88ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST16((R(9)+R(0)*2+0xb88ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277c5f8; }
    goto L_277c5ed;
L_277c5ed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(7) = (uint32_t)(LD32((R(14)+R(0)*4)));
    goto L_277c5f8;
L_277c5f8:
    R(14) = (uint32_t)(LD16((R(11)+R(2)*4)));
    R(0) = (uint32_t)((R(7)+R(8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x16fcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x16fcull), r_);
    }
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c624; }
    goto L_277c611;
L_277c611:
    R(1) = (uint32_t)(LD16((R(13)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x1700ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x1700ull), r_);
    }
    goto L_277c624;
L_277c624:
    R(14) = LDS64((R(4)+0x40ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277c62b;
L_277c62b:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277c633ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277c5a0; }
    goto L_277c639;
L_277c639:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c738; }
    goto L_277c641;
L_277c641:
    R(7) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(6) = (uint32_t)(0xffffull);
    R(8) = (R(9)+R(10)*2);
    goto L_277c650;
L_277c650:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD16((R(9)+R(2)*2+0xb88ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277c671; }
    goto L_277c65f;
L_277c65f:
    goto L_277c660;
L_277c660:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD16((R(9)+R(0)*2+0xb88ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277c66full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277c660; }
    goto L_277c671;
L_277c671:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(9)+R(0)*2+0xb88ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST16((R(9)+R(0)*2+0xb88ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD16((R(9)+R(0)*2+0xb8aull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST16((R(9)+R(0)*2+0xb8aull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD16((R(8)+0xb88ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(8)+0xb88ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277c6b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277c650; }
    goto L_277c6b7;
L_277c6b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c738; }
    goto L_277c6bc;
L_277c6bc:
    R(6) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x38ull)));
    goto L_277c6d0;
L_277c6d0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)(LD16((R(9)+R(0)*2+0xb88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c732; }
    goto L_277c6e0;
L_277c6e0:
    R(7) = (R(9)+0xba8ull);
    R(7) = (R(7)+R(6)*4);
    goto L_277c6f0;
L_277c6f0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(7) = (R(7)+0xfffffffffffffffcull);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_277c72e; }
    goto L_277c6ff;
L_277c6ff:
    R(2) = (uint32_t)(LD16((R(11)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c72c; }
    goto L_277c70a;
L_277c70a:
    R(2) = (uint32_t)(LD16((R(11)+R(0)*4+0x2ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD16((R(11)+R(0)*4)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x16fcull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x16fcull), r_);
    }
    ST16((R(11)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(10));
    goto L_277c72c;
L_277c72c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_277c72e;
L_277c72e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277c730ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277c6f0; }
    goto L_277c732;
L_277c732:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277c736ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277c6d0; }
    goto L_277c738;
L_277c738:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_277c73d;
L_277c73d:
    R(3) = LDS64((R(4)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277c750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_277c750:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(8))));
    R(10) = R(1);
    R(9) = (uint32_t)(LD16((R(8)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(8)+0x6ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS16((R(4)+0x2ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS16((R(4)+0x4ull), (uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(4)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS16((R(4)+0x8ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(4)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS16((R(4)+0xcull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+0xeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(4)+0xeull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS16((R(4)+0x10ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(4)+0x12ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS16((R(4)+0x14ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+0x16ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(4)+0x16ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS16((R(4)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+0x1aull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(4)+0x1aull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(4)+0x1cull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(8)+0x1cull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(4)+0x1eull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_277c873; }
    goto L_277c830;
L_277c830:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277c833;
L_277c833:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c86b; }
    goto L_277c83d;
L_277c83d:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD16((R(4)+R(1)*2)));
    R(2) = (uint32_t)((R(8)+0x1ull));
    ST16((R(4)+R(0)*2), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277c850;
L_277c850:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(1)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277c862ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277c850; }
    goto L_277c864;
L_277c864:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST16((R(10)+R(9)*4), (uint64_t)(uint16_t)R(2));
    goto L_277c86b;
L_277c86b:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277c871ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277c833; }
    goto L_277c873;
L_277c873:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_277c880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_277c880:
    R(8) = R(1);
    R(9) = (uint32_t)(0x2ull);
    R(1) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(8)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c8f6; }
    goto L_277c8a2;
L_277c8a2:
    R(1) = LD64((R(8)+0x10ull));
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(8)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(1) = LD64((R(8)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(8)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(8)+0x1710ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(8)+0x1710ull), r_);
    }
    goto L_277c902;
L_277c8f6:
    { uint64_t a_ = LD32((R(8)+0x1710ull)), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x1710ull), r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_277c902;
L_277c902:
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(9));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = LD32((R(8)+0x1710ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277c95a; }
    goto L_277c918;
L_277c918:
    R(2) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(8)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(1) = LD64((R(8)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x28ull), r_);
    }
    { uint64_t a_ = LD32((R(8)+0x1710ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(8)+0x1710ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277c965;
L_277c95a:
    { uint64_t a_ = LD32((R(8)+0x1710ull)), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x1710ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    goto L_277c965;
L_277c965:
    R(1) = R(8);
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(0));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_277bd20(c); return;
}

void F_277c980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_277c980:
    TAIL F_277bd20(c); return;
}

void F_277c990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_277c990:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(2);
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0xacull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277cb46; }
    goto L_277c9c0;
L_277c9c0:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ca45; }
    goto L_277c9c9;
L_277c9c9:
    R(1) = (uint32_t)(0xf3ffc07full);
    R(0) = (R(3)+0xbcull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_277c9d8;
L_277c9d8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277c9e3; }
    goto L_277c9dd;
L_277c9dd:
    { uint64_t a_ = LD16((R(0))), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ca3e; }
    goto L_277c9e3;
L_277c9e3:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277c9f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277c9d8; }
    goto L_277c9f2;
L_277c9f2:
    { uint64_t a_ = LD16((R(3)+0xe0ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ca38; }
    goto L_277c9fc;
L_277c9fc:
    { uint64_t a_ = LD16((R(3)+0xe4ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ca38; }
    goto L_277ca06;
L_277ca06:
    { uint64_t a_ = LD16((R(3)+0xf0ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ca38; }
    goto L_277ca10;
L_277ca10:
    R(1) = (uint32_t)(0x20ull);
    R(0) = (R(3)+0x13cull);
    goto L_277ca20;
L_277ca20:
    { uint64_t a_ = LD16((R(0))), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ca38; }
    goto L_277ca26;
L_277ca26:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277ca34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277ca20; }
    goto L_277ca36;
L_277ca36:
    goto L_277ca3e;
L_277ca38:
    R(8) = (uint32_t)(0x1ull);
    goto L_277ca3e;
L_277ca3e:
    R(0) = LD64((R(3)));
    ST32((R(0)+0x48ull), (uint64_t)(uint32_t)R(8));
    goto L_277ca45;
L_277ca45:
    R(2) = (R(3)+0xb40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277ca54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277be30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (R(3)+0xb58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277ca63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277be30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LD32((R(3)+0xb48ull)));
    R(2) = (R(3)+0xbcull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277ca79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277d220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LD32((R(3)+0xb60ull)));
    R(2) = (R(3)+0x9b0ull);
    R(4) -= 8; STS64(R(4), 0x277ca8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277d220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (R(3)+0xb70ull);
    R(4) -= 8; STS64(R(4), 0x277ca98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277be30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(0x12ull);
    R(1) = 0x5c195e0ull;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277cab0;
L_277cab0:
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD16((R(3)+R(0)*4+0xaa6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277cb0e; }
    goto L_277cabf;
L_277cabf:
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD16((R(3)+R(0)*4+0xaa6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277cb0b; }
    goto L_277cace;
L_277cace:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD16((R(3)+R(0)*4+0xaa6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277cb05; }
    goto L_277cadc;
L_277cadc:
    R(0) = (uint32_t)(LD8((R(1)+0xffffffffffffffffull)));
    { uint64_t a_ = LD16((R(3)+R(0)*4+0xaa6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277caff; }
    goto L_277caeb;
L_277caeb:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(2)+R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277cafbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277cab0; }
    goto L_277cafd;
L_277cafd:
    goto L_277cb0e;
L_277caff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_277cb0e;
L_277cb05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_277cb0e;
L_277cb0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_277cb0e;
L_277cb0e:
    R(0) = (uint32_t)(LD32((R(3)+0x16fcull)));
    R(2) = (uint32_t)((R(8)+R(8)*2));
    R(1) = (uint32_t)(LD32((R(3)+0x1700ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x11ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16fcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277cb42; }
    goto L_277cb39;
L_277cb39:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277cb4b; }
    goto L_277cb42;
L_277cb42:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_277cb4b;
L_277cb46:
    R(2) = (uint32_t)((R(7)+0x5ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_277cb4b;
L_277cb4b:
    R(0) = (uint32_t)((R(7)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277cc54; }
    goto L_277cb56;
L_277cb56:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277cc54; }
    goto L_277cb5f;
L_277cb5f:
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(3)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277cbc4; }
    goto L_277cb77;
L_277cb77:
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277cbcb;
L_277cbc4:
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277cbcb;
L_277cbcb:
    R(1) = R(3);
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(4) -= 8; STS64(R(4), 0x277cbdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277bdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)((~(uint64_t)(uint16_t)R(2)) & 0xFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277cc4c; }
    goto L_277cc3b;
L_277cc3b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = R(7);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x277cc4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277cc4c;
L_277cc4c:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    goto L_277cd9a;
L_277cc54:
    R(0) = (uint32_t)(LD32((R(3)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (uint32_t)(LD16((R(3)+0x170cull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_277ccf4; }
    goto L_277cc6f;
L_277cc6f:
    R(8) = (uint32_t)((R(6)+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277ccce; }
    goto L_277cc83;
L_277cc83:
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277ccd9;
L_277ccce:
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_277ccd9;
L_277ccd9:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(2) = 0x5c195f0ull;
    R(8) = 0x5c19a70ull;
    goto L_277cd92;
L_277ccf4:
    R(9) = (uint32_t)((R(6)+0x4ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277cd53; }
    goto L_277cd08;
L_277cd08:
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277cd5e;
L_277cd53:
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_277cd5e;
L_277cd5e:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(9));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0xb48ull)));
    R(9) = (uint32_t)((R(8)+0x1ull));
    R(8) = (uint32_t)(LD32((R(3)+0xb60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x277cd84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277d330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (R(3)+0x9b0ull);
    R(2) = (R(3)+0xbcull);
    goto L_277cd92;
L_277cd92:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277cd9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277c090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277cd9a;
L_277cd9a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277cda2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277cf50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277cdab; }
    goto L_277cda6;
L_277cda6:
    R(4) -= 8; STS64(R(4), 0x277cdabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277bdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277cdab;
L_277cdab:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_277cdc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_277cdc0:
    R(0) = (R(1)+0xbcull);
    ST64((R(1)+0xb40ull), R(0));
    R(0) = 0x5c19be8ull;
    ST64((R(1)+0xb50ull), R(0));
    R(0) = (R(1)+0x9b0ull);
    ST64((R(1)+0xb58ull), R(0));
    R(0) = 0x5c19c08ull;
    ST64((R(1)+0xb68ull), R(0));
    R(0) = (R(1)+0xaa4ull);
    ST64((R(1)+0xb70ull), R(0));
    R(0) = 0x5c19c28ull;
    ST64((R(1)+0xb80ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST32((R(1)+0x1710ull), (uint64_t)(uint32_t)R(0));
    c->r[0] = r0_; TAIL F_277cf50(c); return;
}

void F_277ce30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_277ce30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(11) = R(2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(3)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277cea7; }
    goto L_277ce5e;
L_277ce5e:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(10));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277ceb2;
L_277cea7:
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(10));
    goto L_277ceb2;
L_277ceb2:
    R(1) = R(3);
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(9));
    R(4) -= 8; STS64(R(4), 0x277cec2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277bdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)((~(uint64_t)(uint16_t)R(2)) & 0xFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277cf34; }
    goto L_277cf23;
L_277cf23:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = R(7);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(11);
    R(4) -= 8; STS64(R(4), 0x277cf34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277cf34;
L_277cf34:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_277cf50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_277cf50:
    R(0) = (R(1)+0xbcull);
    R(2) = (uint32_t)(0x11eull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277cf60;
L_277cf60:
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    R(0) = (R(0)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x277cf6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_277cf60; }
    goto L_277cf6e;
L_277cf6e:
    ST16((R(1)+0x9b0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9b4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9b8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9bcull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9c0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9c4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9c8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9ccull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9d0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9d4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9d8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9dcull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9e0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9e4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9e8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9ecull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9f0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9f4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9f8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x9fcull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa00ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa04ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa08ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa0cull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa10ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa14ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa18ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa1cull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa20ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xa24ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xaa4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xaa8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xaacull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xab0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xab4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xab8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xabcull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xac0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xac4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xac8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xaccull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xad0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xad4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xad8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xadcull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xae0ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xae4ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xae8ull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0xaecull), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+0x4bcull), 0x1ull);
    ST64((R(1)+0x16fcull), R(8));
    ST32((R(1)+0x1704ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x16f4ull), (uint64_t)(uint32_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_277d120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_277d120:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(2);
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(10)*4+0xba8ull)));
    R(9) = (uint32_t)((R(10)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0x149cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_277d20c; }
    goto L_277d145;
L_277d145:
    R(0) = (uint32_t)(LD32((R(1)+0x149cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x10ull), R(3));
    goto L_277d158;
L_277d158:
    if (CC_GE(&F)) { goto L_277d192; }
    goto L_277d15a;
L_277d15a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xbacull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD16((R(7)+R(11)*4)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xba8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(7)+R(3)*4)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277d18f; }
    goto L_277d17b;
L_277d17b:
    if (CC_NE(&F)) { goto L_277d192; }
    goto L_277d17d;
L_277d17d:
    R(0) = (uint32_t)(LD8((R(3)+R(1)+0x14a4ull)));
    { uint64_t a_ = LD8((R(11)+R(1)+0x14a4ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277d192; }
    goto L_277d18f;
L_277d18f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_277d192;
L_277d192:
    R(2) = (uint32_t)(LD16((R(7)+R(6)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xba8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(7)+R(8)*4)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277d1f1; }
    goto L_277d1a8;
L_277d1a8:
    if (CC_NE(&F)) { goto L_277d1bc; }
    goto L_277d1aa;
L_277d1aa:
    R(2) = (uint32_t)(LD8((R(8)+R(1)+0x14a4ull)));
    { uint64_t a_ = LD8((R(1)+R(6)+0x14a4ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277d1f1; }
    goto L_277d1bc;
L_277d1bc:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4+0xba8ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(1)+0x149cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277d1d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277d158; }
    goto L_277d1d8;
L_277d1d8:
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x18ull));
    ST32((R(1)+R(10)*4+0xba8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_277d1f1:
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(1)+R(0)*4+0xba8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_277d20c:
    ST32((R(1)+R(10)*4+0xba8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_277d220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_277d220:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(10) = (uint32_t)(LD16((R(2)+0x2ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(11) = R(2);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)(0xffffffffull);
    ST16((R(2)+R(0)*4+0x6ull), 0xffffull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_277d325; }
    goto L_277d248;
L_277d248:
    STS64((R(4)+0x10ull), R(5));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    STS64((R(4)+0x18ull), R(6));
    R(5) = (uint32_t)(0x7ull);
    R(2) = (uint32_t)(0x8aull);
    STS64((R(4)+0x20ull), R(7));
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(2) = (uint32_t)R(2); }
    R(7) = (R(11)+0x6ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(8)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_277d280;
L_277d280:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277d297; }
    goto L_277d292;
L_277d292:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277d308; }
    goto L_277d297;
L_277d297:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277d2a7; }
    goto L_277d29c;
L_277d29c:
    { uint64_t a_ = LD16((R(1)+R(8)*4+0xaa4ull)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(1)+R(8)*4+0xaa4ull), r_);
    }
    goto L_277d2d9;
L_277d2a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277d2c3; }
    goto L_277d2ac;
L_277d2ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277d2ba; }
    goto L_277d2b1;
L_277d2b1:
    { uint64_t a_ = LD16((R(1)+R(8)*4+0xaa4ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(1)+R(8)*4+0xaa4ull), r_);
    }
    goto L_277d2ba;
L_277d2ba:
    { uint64_t a_ = LD16((R(1)+0xae4ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(1)+0xae4ull), r_);
    }
    goto L_277d2d9;
L_277d2c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_277d2d2; }
    goto L_277d2c9;
L_277d2c9:
    { uint64_t a_ = LD16((R(1)+0xae8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(1)+0xae8ull), r_);
    }
    goto L_277d2d9;
L_277d2d2:
    { uint64_t a_ = LD16((R(1)+0xaecull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(1)+0xaecull), r_);
    }
    goto L_277d2d9;
L_277d2d9:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277d2f0; }
    goto L_277d2e4;
L_277d2e4:
    R(2) = (uint32_t)(0x8aull);
    R(0) = (uint32_t)(0x3ull);
    goto L_277d308;
L_277d2f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277d301; }
    goto L_277d2f5;
L_277d2f5:
    R(2) = (uint32_t)(0x6ull);
    R(0) = (uint32_t)(0x3ull);
    goto L_277d308;
L_277d301:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(0x4ull);
    goto L_277d308;
L_277d308:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277d310ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277d280; }
    goto L_277d316;
L_277d316:
    R(7) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(5) = LDS64((R(4)+0x10ull));
    goto L_277d325;
L_277d325:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_277d330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_277d330:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(0) = (uint32_t)(0x101ull);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(3)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d3bf; }
    goto L_277d376;
L_277d376:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(9));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277d3ca;
L_277d3bf:
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(9));
    goto L_277d3ca;
L_277d3ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(10));
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d436; }
    goto L_277d3eb;
L_277d3eb:
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277d441;
L_277d436:
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_277d441;
L_277d441:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(8) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(3)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d4b1; }
    goto L_277d466;
L_277d466:
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277d4bc;
L_277d4b1:
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_277d4bc;
L_277d4bc:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d57a; }
    goto L_277d4cd;
L_277d4cd:
    R(9) = 0x5c195d0ull;
    R(10) = R(11);
    goto L_277d4e0;
L_277d4e0:
    R(0) = (uint32_t)(LD8((R(9))));
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(0) = (R(3)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d555; }
    goto L_277d4f3;
L_277d4f3:
    R(8) = (uint32_t)(LD16((R(0)+0xaa6ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD16((R(3)+0x170cull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x170cull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x170cull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    goto L_277d56d;
L_277d555:
    R(0) = (uint32_t)(LD16((R(0)+0xaa6ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD16((R(3)+0x170cull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x170cull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    goto L_277d56d;
L_277d56d:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277d574ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277d4e0; }
    goto L_277d57a;
L_277d57a:
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(1) = R(3);
    R(2) = (R(3)+0xbcull);
    R(4) -= 8; STS64(R(4), 0x277d58dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_277d5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(1) = R(3);
    R(2) = (R(3)+0x9b0ull);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_277d5b0(c); return;
}

void F_277d5b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_277d5b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_277dba9; }
    goto L_277d5b9;
L_277d5b9:
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LD16((R(2)+0x2ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x38ull), R(5));
    R(0) = R(1);
    STS64((R(4)+0x40ull), R(6));
    R(3) = (uint32_t)(0x7ull);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0x18ull), R(7));
    R(8) = (uint32_t)(0x8aull);
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(8) = (uint32_t)R(8); }
    STS64((R(4)+0x10ull), R(12));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x8ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)), R(15));
    R(12) = (R(2)+0x6ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(13) = (R(11)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_277d620;
L_277d620:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277d63c; }
    goto L_277d633;
L_277d633:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277db73; }
    goto L_277d63c;
L_277d63c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277d6fd; }
    goto L_277d645;
L_277d645:
    R(7) = (R(0)+R(5)*4);
    R(6) = (R(0)+R(5)*4);
    R(3) = (R(0)+0x170cull);
    goto L_277d660;
L_277d660:
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    R(10) = (uint32_t)(LD16((R(6)+0xaa4ull)));
    R(11) = (uint32_t)(LD16((R(7)+0xaa6ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(3))), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d6d7; }
    goto L_277d690;
L_277d690:
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD8((R(3))));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(3)+0x1ull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(11)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    goto L_277d6e2;
L_277d6d7:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_277d6e2;
L_277d6e2:
    ST16((R(3)), (uint64_t)(uint16_t)R(10));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277d6edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277d660; }
    goto L_277d6f3;
L_277d6f3:
    R(3) = (uint32_t)(0x7ull);
    goto L_277db41;
L_277d6fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277d8e7; }
    goto L_277d705;
L_277d705:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277d7b7; }
    goto L_277d70e;
L_277d70e:
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(5)*4+0xaa4ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(5)*4+0xaa6ull)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(0)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d7a1; }
    goto L_277d746;
L_277d746:
    R(2) = LD64((R(0)+0x10ull));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x1710ull), (uint64_t)(uint32_t)R(2));
    goto L_277d7ac;
L_277d7a1:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    goto L_277d7ac;
L_277d7ac:
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_277d7b7;
L_277d7b7:
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    R(10) = (uint32_t)(LD16((R(0)+0xae4ull)));
    R(11) = (uint32_t)(LD16((R(0)+0xae6ull)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(0)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d848; }
    goto L_277d7ed;
L_277d7ed:
    R(2) = LD64((R(0)+0x10ull));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x1710ull), (uint64_t)(uint32_t)R(2));
    goto L_277d853;
L_277d848:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    goto L_277d853;
L_277d853:
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(10));
    R(2) = (uint32_t)((R(9)+0xfffffffffffffffdull));
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d8d0; }
    goto L_277d871;
L_277d871:
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(9));
    goto L_277db41;
L_277d8d0:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    goto L_277db41;
L_277d8e7:
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_277da29; }
    goto L_277d8f7;
L_277d8f7:
    R(10) = (uint32_t)(LD16((R(0)+0xae8ull)));
    R(11) = (uint32_t)(LD16((R(0)+0xaeaull)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(0)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277d982; }
    goto L_277d927;
L_277d927:
    R(2) = LD64((R(0)+0x10ull));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x1710ull), (uint64_t)(uint32_t)R(2));
    goto L_277d98d;
L_277d982:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    goto L_277d98d;
L_277d98d:
    R(2) = (uint32_t)(0x170cull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = R(0);
    ST16((R(2)+R(0)), (uint64_t)(uint16_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(0)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277da12; }
    goto L_277d9b8;
L_277d9b8:
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(9));
    goto L_277db41;
L_277da12:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(2));
    goto L_277db41;
L_277da29:
    R(10) = (uint32_t)(LD16((R(0)+0xaecull)));
    R(11) = (uint32_t)(LD16((R(0)+0xaeeull)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(0)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277dab4; }
    goto L_277da59;
L_277da59:
    R(2) = LD64((R(0)+0x10ull));
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x1710ull), (uint64_t)(uint32_t)R(2));
    goto L_277dabf;
L_277dab4:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    goto L_277dabf;
L_277dabf:
    R(2) = (uint32_t)(0x170cull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = R(0);
    ST16((R(0)+R(2)), (uint64_t)(uint16_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(1) = (uint32_t)(LD32((R(0)+0x1710ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD16((R(0)+0x170cull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x170cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277db3a; }
    goto L_277daea;
L_277daea:
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(1) = (uint32_t)(LD8((R(0)+0x170cull)));
    R(2) = LD64((R(0)+0x10ull));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    ST16((R(0)+0x170cull), (uint64_t)(uint16_t)R(9));
    goto L_277db41;
L_277db3a:
    { uint64_t a_ = LD32((R(0)+0x1710ull)), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1710ull), r_);
    }
    goto L_277db41;
L_277db41:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277db59; }
    goto L_277db4c;
L_277db4c:
    R(1) = (uint32_t)(0x3ull);
    R(8) = (uint32_t)(0x8aull);
    goto L_277db73;
L_277db59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277db6b; }
    goto L_277db5e;
L_277db5e:
    R(1) = (uint32_t)(0x3ull);
    R(8) = (uint32_t)(0x6ull);
    goto L_277db73;
L_277db6b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(0x4ull);
    goto L_277db73;
L_277db73:
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277db7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277d620; }
    goto L_277db81;
L_277db81:
    R(15) = LDS64((R(4)));
    R(13) = LDS64((R(4)+0x8ull));
    R(12) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    goto L_277dba9;
L_277dba9:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277dbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_277dbb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x28ull), R(14));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277dbd7; }
    goto L_277dbd1;
L_277dbd1:
    R(8) = (uint32_t)(LD32((R(1)+0x44ull)));
    goto L_277dbdf;
L_277dbd7:
    R(8) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_277dbdf;
L_277dbdf:
    R(0) = LD64((R(1)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(6));
    R(5) = (uint32_t)(0xffffull);
    STS64((R(4)+0x30ull), R(7));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x20ull), R(15));
    goto L_277dc10;
L_277dc10:
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2aull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277dde0; }
    goto L_277dc2a;
L_277dc2a:
    R(7) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(6) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277dc4c; }
    goto L_277dc44;
L_277dc44:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_277dc4c;
L_277dc4c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277dc7d; }
    goto L_277dc56;
L_277dc56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277dc64; }
    goto L_277dc5a;
L_277dc5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277dde0; }
    goto L_277dc64;
L_277dc64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277dde0; }
    goto L_277dc6d;
L_277dc6d:
    R(0) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277dde0; }
    goto L_277dc7d;
L_277dc7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277dc97; }
    goto L_277dc83;
L_277dc83:
    R(0) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277dc97; }
    goto L_277dc8f;
L_277dc8f:
    R(12) = (uint32_t)(0x1ull);
    goto L_277dc9a;
L_277dc97:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277dc9a;
L_277dc9a:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277dcaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277ce30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(5) = LD64((R(3)));
    R(15) = LD64((R(5)+0x28ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x277dcffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (uint32_t)(LD32((R(15)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(5)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277dd0d; }
    goto L_277dd09;
L_277dd09:
    R(14) = (uint32_t)(LD32((R(5)+0x18ull)));
    goto L_277dd0d;
L_277dd0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277dd46; }
    goto L_277dd12;
L_277dd12:
    R(2) = LD64((R(15)+0x20ull));
    R(1) = LD64((R(5)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x277dd22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD64((R(5)+0x10ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x10ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD64((R(15)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x20ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0x1cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(5)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(15)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(15)+0x28ull), r_);
    }
    if (CC_NE(&F)) { goto L_277dd46; }
    goto L_277dd3e;
L_277dd3e:
    R(0) = LD64((R(15)+0x10ull));
    ST64((R(15)+0x20ull), R(0));
    goto L_277dd46;
L_277dd46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277dd94; }
    goto L_277dd4a;
L_277dd4a:
    R(1) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x84ull)));
    if (CC_A(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(1)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x277dd69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x10ull), R(1));
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(0)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x84ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_277dd94;
L_277dd94:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ddcd; }
    goto L_277dd98;
L_277dd98:
    R(2) = LD64((R(3)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(3)));
    R(2) = LD64((R(2)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x277ddaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2780710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x10ull), R(1));
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(0)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    goto L_277ddcd;
L_277ddcd:
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(5) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277dddaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277dc10; }
    goto L_277dde0;
L_277dde0:
    R(0) = LD64((R(3)));
    R(14) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(15) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(0)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_277ded4; }
    goto L_277ddfc;
L_277ddfc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277de33; }
    goto L_277de02;
L_277de02:
    R(8) = (uint32_t)(LD32((R(3)+0x44ull)));
    R(1) = LD64((R(3)+0x50ull));
    ST32((R(3)+0x1704ull), 0x2ull);
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277de1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(0));
    goto L_277dec8;
L_277de33:
    R(0) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277de86; }
    goto L_277de41;
L_277de41:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(3)+0x50ull));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x277de63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x1704ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277de72; }
    goto L_277de6c;
L_277de6c:
    { uint64_t a_ = LD32((R(3)+0x1704ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x1704ull), r_);
    }
    goto L_277de72;
L_277de72:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277de86; }
    goto L_277de80;
L_277de80:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(0));
    goto L_277de86;
L_277de86:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277dea1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x1708ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277dec1; }
    goto L_277deb6;
L_277deb6:
    R(14) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x1708ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_277dec1;
L_277dec1:
    { uint64_t a_ = LD32((R(3)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1708ull), r_);
    }
    goto L_277dec8;
L_277dec8:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    goto L_277ded4;
L_277ded4:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(14) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LD32((R(3)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277deed; }
    goto L_277dee7;
L_277dee7:
    ST32((R(3)+0x1714ull), (uint64_t)(uint32_t)R(0));
    goto L_277deed;
L_277deed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277df07; }
    goto L_277def2;
L_277def2:
    R(0) = (uint32_t)(0x3ull);
    R(7) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277df07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277df3c; }
    goto L_277df10;
L_277df10:
    R(1) = LD64((R(3)));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277df3c; }
    goto L_277df19;
L_277df19:
    R(1) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277df3c; }
    goto L_277df27;
L_277df27:
    R(0) = (uint32_t)(0x1ull);
    R(7) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277df3c:
    R(0) = LD64((R(3)));
    R(7) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277dfaf; }
    goto L_277df4d;
L_277df4d:
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277dfaf; }
    goto L_277df58;
L_277df58:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(3)+0x50ull));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x277df89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x1704ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277df98; }
    goto L_277df92;
L_277df92:
    { uint64_t a_ = LD32((R(3)+0x1704ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x1704ull), r_);
    }
    goto L_277df98;
L_277df98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x44ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277dfaf; }
    goto L_277dfa9;
L_277dfa9:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(0));
    goto L_277dfaf;
L_277dfaf:
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277dfba; }
    goto L_277dfb7;
L_277dfb7:
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_277dfba;
L_277dfba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277dff5; }
    goto L_277dfbe;
L_277dfbe:
    R(2) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x277dfd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2780710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x1708ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277dfef; }
    goto L_277dfe6;
L_277dfe6:
    R(7) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x1708ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_277dfef;
L_277dfef:
    { uint64_t a_ = LD32((R(3)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1708ull), r_);
    }
    goto L_277dff5;
L_277dff5:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e009; }
    goto L_277e003;
L_277e003:
    ST32((R(3)+0x1714ull), (uint64_t)(uint32_t)R(0));
    goto L_277e009;
L_277e009:
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2aull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e023; }
    goto L_277e01e;
L_277e01e:
    R(5) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    goto L_277e023;
L_277e023:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277e02d; }
    goto L_277e028;
L_277e028:
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    goto L_277e02f;
L_277e02d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_277e02f;
L_277e02f:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e05b; }
    goto L_277e03f;
L_277e03f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e049; }
    goto L_277e043;
L_277e043:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e0a7; }
    goto L_277e049;
L_277e049:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e0a7; }
    goto L_277e04e;
L_277e04e:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e0a7; }
    goto L_277e057;
L_277e057:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e0a7; }
    goto L_277e05b;
L_277e05b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_A(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e07d; }
    goto L_277e068;
L_277e068:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e07d; }
    goto L_277e071;
L_277e071:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e07d; }
    goto L_277e075;
L_277e075:
    R(12) = (uint32_t)(0x1ull);
    goto L_277e080;
L_277e07d:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277e080;
L_277e080:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x84ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e099ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277ce30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)));
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x84ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x277e0a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_277e0a7;
L_277e0a7:
    R(7) = LDS64((R(4)+0x30ull));
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277e0c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_277e0c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x58ull), R(5));
    R(13) = 0x2390000ull;
    STS64((R(4)+0x60ull), R(6));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x68ull), R(7));
    R(3) = R(1);
    R(12) = (uint32_t)(0x100ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277e0f3;
L_277e0f3:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e129; }
    goto L_277e0ff;
L_277e0ff:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f1b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e11c; }
    goto L_277e113;
L_277e113:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e49a; }
    goto L_277e11c;
L_277e11c:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e4b9; }
    goto L_277e129;
L_277e129:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277e1cb; }
    goto L_277e136;
L_277e136:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD16((R(2)+R(9)*2)));
    ST16((R(1)+R(8)*2), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(8) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x60ull));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(8)*2), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e1cb; }
    goto L_277e1a9;
L_277e1a9:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e1cb; }
    goto L_277e1bd;
L_277e1bd:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e1c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2780510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    goto L_277e1cb;
L_277e1cb:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277e37d; }
    goto L_277e1d8;
L_277e1d8:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x88ull)));
    R(9) = (uint32_t)(LD16((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(3)+0x98ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(0) = LD64((R(3)+0x16e8ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+R(13)+0x3889180ull)));
    R(1) = (uint32_t)(LD16((R(3)+R(0)*4+0x4c0ull)));
    R(0) = (uint32_t)(LD8((R(8)+R(13)+0x3889180ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+R(0)*4+0x4c0ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e27e; }
    goto L_277e278;
L_277e278:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    goto L_277e288;
L_277e27e:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_277e288;
L_277e288:
    R(1) = (uint32_t)(LD8((R(0)+R(13)+0x3889280ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD16((R(3)+R(1)*4+0x9b0ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(1)*4+0x9b0ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x88ull)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x9cull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0xa8ull)));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e33d; }
    goto L_277e2c6;
L_277e2c6:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277e33d; }
    goto L_277e2cf;
L_277e2cf:
    { uint64_t a_ = LD32((R(3)+0x88ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x88ull), r_);
    }
    goto L_277e2d5;
L_277e2d5:
    { uint64_t a_ = LD32((R(3)+0x94ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x94ull), r_);
    }
    R(0) = LD64((R(3)+0x50ull));
    R(9) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = LD64((R(3)+0x68ull));
    R(1) = (uint32_t)((R(9)+0x2ull));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2)));
    ST16((R(1)+R(9)*2), (uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(2)*2), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x88ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e336ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e2d5; }
    goto L_277e338;
L_277e338:
    goto L_277e3f4;
L_277e33d:
    R(2) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x88ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)(LD8((R(2)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(LD8((R(2)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(2));
    goto L_277e3fa;
L_277e37d:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)+0x50ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = LD64((R(3)+0x16e8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(14));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(2)*4+0xbcull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(2)*4+0xbcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    goto L_277e3f4;
L_277e3f4:
    { uint64_t a_ = LD32((R(3)+0x94ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_277e3fa;
L_277e3fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e3fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e0f3; }
    goto L_277e403;
L_277e403:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277e418; }
    goto L_277e40c;
L_277e40c:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277e41b;
L_277e418:
    R(2) = R(14);
    goto L_277e41b;
L_277e41b:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(5) = LD64((R(7)+0x28ull));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x277e44full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = (uint32_t)(LD32((R(5)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277e45a; }
    goto L_277e457;
L_277e457:
    R(6) = (uint32_t)(LD32((R(7)+0x18ull)));
    goto L_277e45a;
L_277e45a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e48d; }
    goto L_277e45e;
L_277e45e:
    R(2) = LD64((R(5)+0x20ull));
    R(1) = LD64((R(7)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x277e46eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x10ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD64((R(5)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x20ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x1cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(5)+0x28ull), r_);
    }
    if (CC_NE(&F)) { goto L_277e48d; }
    goto L_277e485;
L_277e485:
    R(0) = LD64((R(5)+0x10ull));
    ST64((R(5)+0x20ull), R(0));
    goto L_277e48d;
L_277e48d:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e494ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e0f3; }
    goto L_277e49a;
L_277e49a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277e49c;
L_277e49c:
    R(7) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277e4b9:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e4ca; }
    goto L_277e4c2;
L_277e4c2:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    goto L_277e4cf;
L_277e4ca:
    R(0) = (uint32_t)(0x2ull);
    goto L_277e4cf;
L_277e4cf:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e537; }
    goto L_277e4db;
L_277e4db:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277e4f0; }
    goto L_277e4e4;
L_277e4e4:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277e4f3;
L_277e4f0:
    R(2) = R(14);
    goto L_277e4f3;
L_277e4f3:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e50full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277e523ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((R(14)+0x2ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e532ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e49c;
L_277e537:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e591; }
    goto L_277e540;
L_277e540:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277e554; }
    goto L_277e549;
L_277e549:
    R(14) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(14), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_277e554;
L_277e554:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277e584ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e58bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e49a; }
    goto L_277e591;
L_277e591:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e596ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e49c;
}

void F_277e5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_277e5a0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x58ull), R(5));
    R(13) = 0x2390000ull;
    STS64((R(4)+0x60ull), R(14));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0x2ull);
    R(12) = (uint32_t)(0x100ull);
    goto L_277e5e0;
L_277e5e0:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e615; }
    goto L_277e5ec;
L_277e5ec:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e5f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f1b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e609; }
    goto L_277e600;
L_277e600:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e8f8; }
    goto L_277e609;
L_277e609:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ea07; }
    goto L_277e615;
L_277e615:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_B(&F)) { goto L_277e68e; }
    goto L_277e621;
L_277e621:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD16((R(2)+R(9)*2)));
    ST16((R(1)+R(8)*2), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x60ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(2)*2), (uint64_t)(uint16_t)R(0));
    goto L_277e68e;
L_277e68e:
    R(1) = (uint32_t)(LD32((R(3)+0x88ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x98ull)));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x8cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e70b; }
    goto L_277e6b1;
L_277e6b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0xa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e70b; }
    goto L_277e6b9;
L_277e6b9:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e70b; }
    goto L_277e6ce;
L_277e6ce:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e6d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2780510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e70b; }
    goto L_277e6e4;
L_277e6e4:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e705; }
    goto L_277e6ed;
L_277e6ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e70b; }
    goto L_277e6f2;
L_277e6f2:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277e70b; }
    goto L_277e705;
L_277e705:
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(6));
    goto L_277e70b;
L_277e70b:
    { uint64_t a_ = LD32((R(3)+0xa0ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277e916; }
    goto L_277e718;
L_277e718:
    R(0) = (uint32_t)(LD32((R(3)+0xa0ull)));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e916; }
    goto L_277e72a;
L_277e72a:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD16((R(3)+0x8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)((~(uint64_t)(uint16_t)R(9)) & 0xFFFFull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(3)+0x94ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(0) = LD64((R(3)+0x16e8ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+R(13)+0x3889180ull)));
    R(1) = (uint32_t)(LD16((R(3)+R(0)*4+0x4c0ull)));
    R(0) = (uint32_t)(LD8((R(8)+R(13)+0x3889180ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+R(0)*4+0x4c0ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277e7e0; }
    goto L_277e7da;
L_277e7da:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    goto L_277e7ea;
L_277e7e0:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_277e7ea;
L_277e7ea:
    R(1) = (uint32_t)(LD8((R(0)+R(13)+0x3889280ull)));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD16((R(3)+R(1)*4+0x9b0ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(1)*4+0x9b0ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0xa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x9cull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0xa0ull), r_);
    }
    R(5) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    R(14) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    goto L_277e820;
L_277e820:
    { uint64_t a_ = LD32((R(3)+0x94ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x94ull), r_);
    }
    R(10) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277e880; }
    goto L_277e832;
L_277e832:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)((R(10)+0x2ull));
    R(2) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(9) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+R(9)*2)));
    ST16((R(1)+R(8)*2), (uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(2)*2), (uint64_t)(uint16_t)R(0));
    goto L_277e880;
L_277e880:
    { uint64_t a_ = LD32((R(3)+0xa0ull)), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0xa0ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e887ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e820; }
    goto L_277e889;
L_277e889:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e8a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e5e0; }
    goto L_277e8af;
L_277e8af:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277e8c3; }
    goto L_277e8b7;
L_277e8b7:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277e8c6;
L_277e8c3:
    R(2) = R(7);
    goto L_277e8c6;
L_277e8c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e8d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277e8ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277e8ec;
L_277e8ec:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e8f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e5e0; }
    goto L_277e8f8;
L_277e8f8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277e8fa;
L_277e8fa:
    R(14) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277e916:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277e9ea; }
    goto L_277e928;
L_277e928:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(3)+0x50ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = LD64((R(3)+0x16e8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(2)*4+0xbcull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(2)*4+0xbcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277e9d9; }
    goto L_277e995;
L_277e995:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277e9a9; }
    goto L_277e99d;
L_277e99d:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277e9ac;
L_277e9a9:
    R(2) = R(7);
    goto L_277e9ac;
L_277e9ac:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277e9c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277e9d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_277e9d9;
L_277e9d9:
    { uint64_t a_ = LD32((R(3)+0x94ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x94ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277e9e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e8ec;
L_277e9ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x90ull), 0x1ull);
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ea02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e5e0;
L_277ea07:
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ea79; }
    goto L_277ea0f;
L_277ea0f:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = LD64((R(3)+0x16e8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(2)*4+0xbcull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(2)*4+0xbcull), r_);
    }
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(7));
    goto L_277ea79;
L_277ea79:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277ea87; }
    goto L_277ea81;
L_277ea81:
    R(6) = (uint32_t)(LD32((R(3)+0x94ull)));
    goto L_277ea87;
L_277ea87:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eaec; }
    goto L_277ea93;
L_277ea93:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277eaa7; }
    goto L_277ea9b;
L_277ea9b:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277eaaa;
L_277eaa7:
    R(2) = R(7);
    goto L_277eaaa;
L_277eaaa:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277eac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277eadaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((R(7)+0x2ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277eae7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e8fa;
L_277eaec:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277eb43; }
    goto L_277eaf4;
L_277eaf4:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277eb06; }
    goto L_277eafc;
L_277eafc:
    R(7) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_277eb06;
L_277eb06:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277eb22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277eb36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277eb3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e8f8; }
    goto L_277eb43;
L_277eb43:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277eb48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277e8fa;
}

void F_277eb50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_277eb50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x48ull), R(6));
    R(3) = R(1);
    STS64((R(4)+0x50ull), R(7));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277eb72;
L_277eb72:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eb90; }
    goto L_277eb7b;
L_277eb7b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277eb83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_277f1b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277eccd; }
    goto L_277eb90;
L_277eb90:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = LD64((R(3)+0x50ull));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = LD64((R(3)+0x16e8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(14));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(14));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(2)*4+0xbcull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(2)*4+0xbcull), r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ec1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277eb72; }
    goto L_277ec22;
L_277ec22:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277ec37; }
    goto L_277ec2b;
L_277ec2b:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277ec3a;
L_277ec37:
    R(2) = R(14);
    goto L_277ec3a;
L_277ec3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277ec4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(6) = LD64((R(5)+0x28ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x277ec67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_277c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (uint32_t)(LD32((R(6)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277ec72; }
    goto L_277ec6f;
L_277ec6f:
    R(7) = (uint32_t)(LD32((R(5)+0x18ull)));
    goto L_277ec72;
L_277ec72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277eca5; }
    goto L_277ec76;
L_277ec76:
    R(2) = LD64((R(6)+0x20ull));
    R(1) = LD64((R(5)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x277ec86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(5)+0x10ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x10ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x20ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0x1cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(5)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0x28ull), r_);
    }
    if (CC_NE(&F)) { goto L_277eca5; }
    goto L_277ec9d;
L_277ec9d:
    R(0) = LD64((R(6)+0x10ull));
    ST64((R(6)+0x20ull), R(0));
    goto L_277eca5;
L_277eca5:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ecacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277eb72; }
    goto L_277ecb2;
L_277ecb2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277ecb4;
L_277ecb4:
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277eccd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ecd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ecb2; }
    goto L_277ecd2;
L_277ecd2:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ed3b; }
    goto L_277ecdf;
L_277ecdf:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277ecf4; }
    goto L_277ece8;
L_277ece8:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277ecf7;
L_277ecf4:
    R(2) = R(14);
    goto L_277ecf7;
L_277ecf7:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277ed13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277ed27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((R(14)+0x2ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ed36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ecb4;
L_277ed3b:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ed95; }
    goto L_277ed44;
L_277ed44:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277ed58; }
    goto L_277ed4d;
L_277ed4d:
    R(14) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(14), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_277ed58;
L_277ed58:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277ed74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277ed88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ed8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ecb2; }
    goto L_277ed95;
L_277ed95:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ed9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ecb4;
}

void F_277eda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_277eda0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(12) = 0x5c19180ull;
    STS64((R(4)+0x48ull), R(6));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x50ull), R(7));
    R(3) = R(1);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277edd0;
L_277edd0:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x102ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277ee06; }
    goto L_277eddc;
L_277eddc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277ede4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f1b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x102ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277edf9; }
    goto L_277edf0;
L_277edf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f0bc; }
    goto L_277edf9;
L_277edf9:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f0dd; }
    goto L_277ee06;
L_277ee06:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(14));
    if (CC_B(&F)) { goto L_277eed7; }
    goto L_277ee1a;
L_277ee1a:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277eed7; }
    goto L_277ee27;
L_277ee27:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(LD8((R(0)+0xffffffffffffffffull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eed7; }
    goto L_277ee42;
L_277ee42:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0)+0x1ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eed7; }
    goto L_277ee4c;
L_277ee4c:
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eed7; }
    goto L_277ee59;
L_277ee59:
    R(9) = LD64((R(3)+0x50ull));
    R(2) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = R(9), b_ = 0x102ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_277ee70;
L_277ee70:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277ee78;
L_277ee78:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277ee80;
L_277ee80:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277ee88;
L_277ee88:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277ee90;
L_277ee90:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277ee98;
L_277ee98:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277eea0;
L_277eea0:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277eea8;
L_277eea8:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277eeb5; }
    goto L_277eeb0;
L_277eeb0:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277eeb3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277ee70; }
    goto L_277eeb5;
L_277eeb5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x102ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x9cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277eed7; }
    goto L_277eecb;
L_277eecb:
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    goto L_277eed7;
L_277eed7:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277efa1; }
    goto L_277eee4;
L_277eee4:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = (uint32_t)(LD8((R(3)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), 0x1ull);
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(14));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(12))));
    R(1) = (uint32_t)(LD16((R(3)+R(0)*4+0x4c0ull)));
    R(0) = (uint32_t)(LD8((R(2)+R(12))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+R(0)*4+0x4c0ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LDS8(0x5c19280ull));
    { uint64_t a_ = LD16((R(3)+R(2)*4+0x9b0ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(2)*4+0x9b0ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x88ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x9cull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x88ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(14));
    goto L_277f01d;
L_277efa1:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = LD64((R(3)+0x50ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = LD64((R(3)+0x16e8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(14));
    R(0) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(2)*4+0xbcull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(2)*4+0xbcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_277f01d;
L_277f01d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277f01full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277edd0; }
    goto L_277f025;
L_277f025:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277f03a; }
    goto L_277f02e;
L_277f02e:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277f03d;
L_277f03a:
    R(2) = R(14);
    goto L_277f03d;
L_277f03d:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277f056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(5) = LD64((R(7)+0x28ull));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x277f071ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)(LD32((R(5)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277f07c; }
    goto L_277f079;
L_277f079:
    R(6) = (uint32_t)(LD32((R(7)+0x18ull)));
    goto L_277f07c;
L_277f07c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f0af; }
    goto L_277f080;
L_277f080:
    R(2) = LD64((R(5)+0x20ull));
    R(1) = LD64((R(7)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x277f090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x10ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD64((R(5)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x20ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x1cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(5)+0x28ull), r_);
    }
    if (CC_NE(&F)) { goto L_277f0af; }
    goto L_277f0a7;
L_277f0a7:
    R(0) = LD64((R(5)+0x10ull));
    ST64((R(5)+0x20ull), R(0));
    goto L_277f0af;
L_277f0af:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277f0b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277edd0; }
    goto L_277f0bc;
L_277f0bc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277f0be;
L_277f0be:
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277f0dd:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f146; }
    goto L_277f0ea;
L_277f0ea:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277f0ff; }
    goto L_277f0f3;
L_277f0f3:
    R(2) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_277f102;
L_277f0ff:
    R(2) = R(14);
    goto L_277f102;
L_277f102:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277f11eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277f132ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((R(14)+0x2ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277f141ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277f0be;
L_277f146:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f1a0; }
    goto L_277f14f;
L_277f14f:
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277f163; }
    goto L_277f158;
L_277f158:
    R(14) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = R(14), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_277f163;
L_277f163:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277f17full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277c990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x277f193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277f19aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277f0bc; }
    goto L_277f1a0;
L_277f1a0:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277f1a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277f0be;
}

void F_277f1b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_277f1b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0x44ull)));
    R(3) = R(1);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_277f1d0;
L_277f1d0:
    R(7) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x9cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffefaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277f291; }
    goto L_277f1f6;
L_277f1f6:
    R(1) = LD64((R(3)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277f20cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x98ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x98ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x84ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x84ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277f232; }
    goto L_277f22c;
L_277f22c:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(1));
    goto L_277f232;
L_277f232:
    R(9) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(0) = LD64((R(3)+0x68ull));
    R(2) = (uint32_t)(LD32((R(3)+0x44ull)));
    R(8) = (R(0)+R(9)*2);
    goto L_277f241;
L_277f241:
    R(1) = (uint32_t)(LD16((R(8)+0xfffffffffffffffeull)));
    R(8) = (R(8)+0xfffffffffffffffeull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(5));
    }
    ST16((R(8)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277f25eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277f241; }
    goto L_277f260;
L_277f260:
    R(0) = LD64((R(3)+0x60ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(0)+R(2)*2);
    goto L_277f270;
L_277f270:
    R(1) = (uint32_t)(LD16((R(8)+0xfffffffffffffffeull)));
    R(8) = (R(8)+0xfffffffffffffffeull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(5));
    }
    ST16((R(8)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277f28dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277f270; }
    goto L_277f28f;
L_277f28f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_277f291;
L_277f291:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f3a3; }
    goto L_277f29d;
L_277f29d:
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = LD64((R(3)+0x50ull));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277f2beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_2780710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x9cull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x1708ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277f38b; }
    goto L_277f2d9;
L_277f2d9:
    R(10) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0x1708ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)((R(10)+0x1ull));
    R(8) = (uint32_t)(LD8((R(0)+R(10))));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f38b; }
    goto L_277f316;
L_277f316:
    R(11) = (uint32_t)((R(10)+0x2ull));
    goto L_277f320;
L_277f320:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(2) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(9) = (uint32_t)(LD8((R(11)+R(0))));
    R(11) = (uint32_t)((R(11)+0x1ull));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD16((R(2)+R(9)*2)));
    ST16((R(1)+R(8)*2), (uint64_t)(uint16_t)R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(0) = LD64((R(3)+0x68ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1708ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x1708ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x9cull)));
    R(2) = (uint32_t)(LD32((R(3)+0x1708ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_277f38b; }
    goto L_277f387;
L_277f387:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277f389ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277f320; }
    goto L_277f38b;
L_277f38b:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277f3a3; }
    goto L_277f397;
L_277f397:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x277f39dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_277f1d0; }
    goto L_277f3a3;
L_277f3a3:
    R(0) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = LD32((R(3)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277f439; }
    goto L_277f3b2;
L_277f3b2:
    R(6) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x94ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277f3ef; }
    goto L_277f3c6;
L_277f3c6:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x102ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277f3e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)((R(7)+R(6)));
    ST32((R(3)+0x1714ull), (uint64_t)(uint32_t)R(0));
    goto L_277f439;
L_277f3ef:
    R(0) = (uint32_t)((R(6)+0x102ull));
    { uint64_t a_ = LD32((R(3)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277f439; }
    goto L_277f3fd;
L_277f3fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x1714ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x102ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x1714ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277f41f; }
    goto L_277f416;
L_277f416:
    R(6) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x1714ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_277f41f;
L_277f41f:
    R(1) = (uint32_t)(LD32((R(3)+0x1714ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x277f433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1714ull), r_);
    }
    goto L_277f439;
L_277f439:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_277f450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_277f450:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x28ull));
    R(6) = R(1);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277f46eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_277c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277f479; }
    goto L_277f476;
L_277f476:
    R(7) = (uint32_t)(LD32((R(6)+0x18ull)));
    goto L_277f479;
L_277f479:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f4ac; }
    goto L_277f47d;
L_277f47d:
    R(2) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(6)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x277f48dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x10ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(3)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x20ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x1cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(6)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    if (CC_NE(&F)) { goto L_277f4ac; }
    goto L_277f4a4;
L_277f4a4:
    R(0) = LD64((R(3)+0x10ull));
    ST64((R(3)+0x20ull), R(0));
    goto L_277f4ac;
L_277f4ac:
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

void F_277f4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_277f4c0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff56; }
    goto L_277f4d7;
L_277f4d7:
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff56; }
    goto L_277f4e2;
L_277f4e2:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff56; }
    goto L_277f4ed;
L_277f4ed:
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff56; }
    goto L_277f4fa;
L_277f4fa:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff56; }
    goto L_277f503;
L_277f503:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f53a; }
    goto L_277f509;
L_277f509:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f53a; }
    goto L_277f50f;
L_277f50f:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x45ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f53a; }
    goto L_277f515;
L_277f515:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x49ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f53a; }
    goto L_277f51b;
L_277f51b:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x5bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f53a; }
    goto L_277f521;
L_277f521:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x67ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f53a; }
    goto L_277f527;
L_277f527:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x71ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f53a; }
    goto L_277f52d;
L_277f52d:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x29aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff56; }
    goto L_277f53a;
L_277f53a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277ff56; }
    goto L_277f544;
L_277f544:
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x40ull), R(3));
    R(3) = R(0);
    if (CC_E(&F)) { goto L_277ff39; }
    goto L_277f557;
L_277f557:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f567; }
    goto L_277f55d;
L_277f55d:
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff39; }
    goto L_277f567;
L_277f567:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x29aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f57a; }
    goto L_277f570;
L_277f570:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff39; }
    goto L_277f57a;
L_277f57a:
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x48ull), R(5));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x20ull), R(15));
    if (CC_E(&F)) { goto L_277ff24; }
    goto L_277f598;
L_277f598:
    R(2) = (uint32_t)(LD32((R(0)+0x40ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f5b6; }
    goto L_277f5a6;
L_277f5a6:
    R(4) -= 8; STS64(R(4), 0x277f5abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff16; }
    goto L_277f5b4;
L_277f5b4:
    goto L_277f5ec;
L_277f5b6:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f5ec; }
    goto L_277f5bb;
L_277f5bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x9ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(12)+R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_277f5ec; }
    goto L_277f5e2;
L_277f5e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff24; }
    goto L_277f5ec;
L_277f5ec:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x29aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f5fe; }
    goto L_277f5f5;
L_277f5f5:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff24; }
    goto L_277f5fe;
L_277f5fe:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f746; }
    goto L_277f608;
L_277f608:
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f614; }
    goto L_277f60d;
L_277f60d:
    ST32((R(3)+0x8ull), 0x71ull);
    goto L_277f614;
L_277f614:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f746; }
    goto L_277f61e;
L_277f61e:
    R(2) = (uint32_t)(LD32((R(3)+0x48ull)));
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffff8800ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277f66b; }
    goto L_277f633;
L_277f633:
    { uint64_t a_ = LD32((R(3)+0xacull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277f66b; }
    goto L_277f63c;
L_277f63c:
    { uint64_t a_ = LD32((R(3)+0xacull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_277f651; }
    goto L_277f645;
L_277f645:
    R(0) = (uint32_t)(0x40ull);
    R(1) = (uint32_t)(0x60ull);
    goto L_277f672;
L_277f651:
    if (CC_NE(&F)) { goto L_277f65f; }
    goto L_277f653;
L_277f653:
    R(0) = (uint32_t)(0x80ull);
    R(1) = (uint32_t)(0xa0ull);
    goto L_277f672;
L_277f65f:
    R(0) = (uint32_t)(0xc0ull);
    R(1) = (uint32_t)(0xe0ull);
    goto L_277f672;
L_277f66b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)(0x20ull);
    goto L_277f672;
L_277f672:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(0x8421085ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x1full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f71f; }
    goto L_277f6c5;
L_277f6c5:
    R(8) = (uint32_t)(LD16((R(7)+0x4eull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(7)+0x4cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    goto L_277f71f;
L_277f71f:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277f72bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    ST32((R(3)+0x8ull), 0x71ull);
    R(4) -= 8; STS64(R(4), 0x277f73dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff16; }
    goto L_277f746;
L_277f746:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f9cb; }
    goto L_277f750;
L_277f750:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277f75cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0x1full);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0x8bull);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0x8ull);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277f85b; }
    goto L_277f7a3;
L_277f7a3:
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(8)+R(0)), (uint64_t)(uint8_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0xacull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_277f808; }
    goto L_277f804;
L_277f804:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x2ull);
    goto L_277f820;
L_277f808:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277f81e; }
    goto L_277f811;
L_277f811:
    { uint64_t a_ = LD32((R(3)+0xacull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277f81e; }
    goto L_277f81a;
L_277f81a:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_277f820;
L_277f81e:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x4ull);
    goto L_277f820;
L_277f820:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0xaull);
    R(1) = R(7);
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    ST32((R(3)+0x8ull), 0x71ull);
    R(4) -= 8; STS64(R(4), 0x277f84dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff16; }
    goto L_277f856;
L_277f856:
    goto L_277f9cb;
L_277f85b:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(0)+0x30ull));
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(8)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x10ull));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x4ull)));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x10ull));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x5ull)));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x10ull));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x6ull)));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x10ull));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x7ull)));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0xacull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_277f92c; }
    goto L_277f928;
L_277f928:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x2ull);
    goto L_277f944;
L_277f92c:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_277f942; }
    goto L_277f935;
L_277f935:
    { uint64_t a_ = LD32((R(3)+0xacull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_277f942; }
    goto L_277f93e;
L_277f93e:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_277f944;
L_277f942:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x4ull);
    goto L_277f944;
L_277f944:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x10ull));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xcull)));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f9a5; }
    goto L_277f97a;
L_277f97a:
    R(0) = (uint32_t)(LD8((R(0)+0x18ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x10ull));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x19ull)));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    goto L_277f9a5;
L_277f9a5:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277f9c1; }
    goto L_277f9ae;
L_277f9ae:
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD32((R(7)+0x4cull)));
    R(4) -= 8; STS64(R(4), 0x277f9beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277f9c1;
L_277f9c1:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x8ull), 0x45ull);
    goto L_277f9cb;
L_277f9cb:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x45ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fac3; }
    goto L_277f9d5;
L_277f9d5:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fabc; }
    goto L_277f9e3;
L_277f9e3:
    R(14) = (uint32_t)(LD16((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fa72; }
    goto L_277f9f9;
L_277f9f9:
    goto L_277fa00;
L_277fa00:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fa23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)+0x30ull));
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fa4d; }
    goto L_277fa34;
L_277fa34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fa4d; }
    goto L_277fa39;
L_277fa39:
    R(1) = (uint32_t)(LD32((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fa4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277fa4d;
L_277fa4d:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x38ull), r_);
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277fa59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff16; }
    goto L_277fa62;
L_277fa62:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277fa70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277fa00; }
    goto L_277fa72;
L_277fa72:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x277fa8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fab9; }
    goto L_277faa0;
L_277faa0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fab9; }
    goto L_277faa5;
L_277faa5:
    R(1) = (uint32_t)(LD32((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fab6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277fab9;
L_277fab9:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(6));
    goto L_277fabc;
L_277fabc:
    ST32((R(3)+0x8ull), 0x49ull);
    goto L_277fac3;
L_277fac3:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x49ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fb7b; }
    goto L_277facd;
L_277facd:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fb74; }
    goto L_277fadb;
L_277fadb:
    R(10) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_277fae0;
L_277fae0:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fb24; }
    goto L_277fae8;
L_277fae8:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fb10; }
    goto L_277faf1;
L_277faf1:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fb10; }
    goto L_277faf7;
L_277faf7:
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fb0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277fb10;
L_277fb10:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277fb18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff16; }
    goto L_277fb21;
L_277fb21:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_277fb24;
L_277fb24:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(1) = LD64((R(0)+0x20ull));
    R(0) = LD64((R(3)+0x10ull));
    R(9) = (uint32_t)(LD8((R(2)+R(1))));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = LD32((R(3)+0x38ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x38ull), r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277fb4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277fae0; }
    goto L_277fb4e;
L_277fb4e:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fb71; }
    goto L_277fb57;
L_277fb57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fb71; }
    goto L_277fb5c;
L_277fb5c:
    R(1) = (uint32_t)(LD32((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fb6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277fb71;
L_277fb71:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(6));
    goto L_277fb74;
L_277fb74:
    ST32((R(3)+0x8ull), 0x5bull);
    goto L_277fb7b;
L_277fb7b:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x5bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fc2f; }
    goto L_277fb85;
L_277fb85:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x30ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fc28; }
    goto L_277fb93;
L_277fb93:
    R(10) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_277fb97;
L_277fb97:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fbdb; }
    goto L_277fb9f;
L_277fb9f:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fbc7; }
    goto L_277fba8;
L_277fba8:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fbc7; }
    goto L_277fbae;
L_277fbae:
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fbc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277fbc7;
L_277fbc7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277fbcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff16; }
    goto L_277fbd8;
L_277fbd8:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_277fbdb;
L_277fbdb:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(1) = LD64((R(0)+0x30ull));
    R(0) = LD64((R(3)+0x10ull));
    R(9) = (uint32_t)(LD8((R(2)+R(1))));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = LD32((R(3)+0x38ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x38ull), r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277fc03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277fb97; }
    goto L_277fc05;
L_277fc05:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fc28; }
    goto L_277fc0e;
L_277fc0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fc28; }
    goto L_277fc13;
L_277fc13:
    R(1) = (uint32_t)(LD32((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fc25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277fc28;
L_277fc28:
    ST32((R(3)+0x8ull), 0x67ull);
    goto L_277fc2f;
L_277fc2f:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x67ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fca7; }
    goto L_277fc35;
L_277fc35:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fc8f; }
    goto L_277fc3e;
L_277fc3e:
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_277fc5a; }
    goto L_277fc49;
L_277fc49:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277fc51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff16; }
    goto L_277fc5a;
L_277fc5a:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(7)+0x4cull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x4dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x277fc8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2779230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_277fc8f;
L_277fc8f:
    R(1) = R(7);
    ST32((R(3)+0x8ull), 0x71ull);
    R(4) -= 8; STS64(R(4), 0x277fc9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff16; }
    goto L_277fca7;
L_277fca7:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fcca; }
    goto L_277fcac;
L_277fcac:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fcca; }
    goto L_277fcb4;
L_277fcb4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff1d; }
    goto L_277fcbd;
L_277fcbd:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x29aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fdb1; }
    goto L_277fcca;
L_277fcca:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(3);
    { uint64_t a_ = LD32((R(3)+0xacull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fcdf; }
    goto L_277fcd8;
L_277fcd8:
    R(4) -= 8; STS64(R(4), 0x277fcddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277dbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_277fd17;
L_277fcdf:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fcef; }
    goto L_277fce8;
L_277fce8:
    R(4) -= 8; STS64(R(4), 0x277fcedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277eb50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_277fd17;
L_277fcef:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fcff; }
    goto L_277fcf8;
L_277fcf8:
    R(4) -= 8; STS64(R(4), 0x277fcfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_277fd17;
L_277fcff:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xacull)));
    R(8) = 0x5c19c58ull;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LD64((R(8)+R(0)*8));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x277fd17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_277fd17;
L_277fd17:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_277fd28; }
    goto L_277fd21;
L_277fd21:
    ST32((R(3)+0x8ull), 0x29aull);
    goto L_277fd28;
L_277fd28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff11; }
    goto L_277fd34;
L_277fd34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fdb1; }
    goto L_277fd39;
L_277fd39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fd48; }
    goto L_277fd3e;
L_277fd3e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277fd46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_277fda0;
L_277fd48:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277fda0; }
    goto L_277fd4e;
L_277fd4e:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x277fd5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277ce30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fda0; }
    goto L_277fd64;
L_277fd64:
    R(1) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(6));
    R(8) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(1) = LD64((R(3)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x277fd86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fda0; }
    goto L_277fd8e;
L_277fd8e:
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(6));
    goto L_277fda0;
L_277fda0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277fda8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ff16; }
    goto L_277fdb1;
L_277fdb1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff1d; }
    goto L_277fdbb;
L_277fdbb:
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_277fde6; }
    goto L_277fdc0;
L_277fdc0:
    R(0) = (uint32_t)(0x1ull);
    goto L_277fdc5;
L_277fdc5:
    R(14) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(15) = LDS64((R(4)+0x20ull));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277fde6:
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277fe93; }
    goto L_277fdf0;
L_277fdf0:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)(LD8((R(7)+0x4cull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x4dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x4eull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x4full)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0xcull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0xdull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0xeull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0xfull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    goto L_277feeb;
L_277fe93:
    R(8) = (uint32_t)(LD16((R(7)+0x4eull)));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(7)+0x4cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    goto L_277feeb;
L_277feeb:
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x277fef6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_277f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_277ff03; }
    goto L_277fefb;
L_277fefb:
    R(1) = (uint32_t)(LD32((R(3)+0x2cull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(1));
    goto L_277ff03;
L_277ff03:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ff0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277fdc5;
L_277ff11:
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_277ff1d; }
    goto L_277ff16;
L_277ff16:
    ST32((R(3)+0x40ull), 0xffffffffull);
    goto L_277ff1d;
L_277ff1d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ff1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277fdc5;
L_277ff24:
    R(0) = LDS64(0x5c18778ull);
    ST64((R(7)+0x20ull), R(0));
    R(0) = (uint32_t)(0xfffffffbull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x277ff34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_277fdc5;
L_277ff39:
    R(0) = LDS64(0x5c18760ull);
    R(3) = LDS64((R(4)+0x40ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = (uint32_t)(0xfffffffeull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_277ff56:
    R(0) = (uint32_t)(0xfffffffeull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_277ff70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_277ff70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2780077; }
    goto L_277ff82;
L_277ff82:
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2780077; }
    goto L_277ff8d;
L_277ff8d:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2780077; }
    goto L_277ff98;
L_277ff98:
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2780077; }
    goto L_277ffa5;
L_277ffa5:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2780077; }
    goto L_277ffae;
L_277ffae:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ffe5; }
    goto L_277ffb4;
L_277ffb4:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ffe5; }
    goto L_277ffba;
L_277ffba:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x45ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ffe5; }
    goto L_277ffc0;
L_277ffc0:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x49ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ffe5; }
    goto L_277ffc6;
L_277ffc6:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x5bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ffe5; }
    goto L_277ffcc;
L_277ffcc:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x67ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ffe5; }
    goto L_277ffd2;
L_277ffd2:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x71ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_277ffe5; }
    goto L_277ffd8;
L_277ffd8:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x29aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2780077; }
    goto L_277ffe5;
L_277ffe5:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    if (CC_E(&F)) { goto L_2780002; }
    goto L_277fff4;
L_277fff4:
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(1)+0x38ull));
    R(1) = LD64((R(1)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x2780002ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_2780002;
L_2780002:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = LD64((R(0)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_278001b; }
    goto L_278000d;
L_278000d:
    R(2) = LD64((R(0)+0x68ull));
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x278001bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_278001b;
L_278001b:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = LD64((R(0)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2780034; }
    goto L_2780026;
L_2780026:
    R(2) = LD64((R(0)+0x60ull));
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x2780034ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_2780034;
L_2780034:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = LD64((R(0)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_278004d; }
    goto L_278003f;
L_278003f:
    R(2) = LD64((R(0)+0x50ull));
    R(0) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x278004dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_278004d;
L_278004d:
    R(0) = LD64((R(3)+0x38ull));
    R(2) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x278005bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xfffffffdull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x71ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(3)+0x28ull), R(0));
    R(7) = LDS64((R(4)+0x30ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_2780077:
    R(0) = (uint32_t)(0xfffffffeull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}
