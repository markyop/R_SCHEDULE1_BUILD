#define LIFTED 1
#include "rt.h"
void F_187a540(CPU* __restrict);
void F_187a560(CPU* __restrict);
void F_19a06f0(CPU* __restrict);
void F_1c1e4c0(CPU* __restrict);
void F_1c1e980(CPU* __restrict);
void F_1c1ed90(CPU* __restrict);
void F_1c1ee30(CPU* __restrict);
void F_1c1eed0(CPU* __restrict);
void F_1c1ef80(CPU* __restrict);
void F_1c1f010(CPU* __restrict);
void F_1c1f0a0(CPU* __restrict);
void F_1c1f380(CPU* __restrict);
void F_1c1f5d0(CPU* __restrict);
void F_1c1f850(CPU* __restrict);
void F_1c20060(CPU* __restrict);
void F_1c20140(CPU* __restrict);
void F_1c20180(CPU* __restrict);
void F_1c20450(CPU* __restrict);
void F_1c20730(CPU* __restrict);
void F_1c20c00(CPU* __restrict);
void F_1c20c30(CPU* __restrict);
void F_1c20fe0(CPU* __restrict);
void F_1c21070(CPU* __restrict);
void F_1c21240(CPU* __restrict);
void F_1c21610(CPU* __restrict);
void F_1c21690(CPU* __restrict);
void F_1c216e0(CPU* __restrict);
void F_1c21730(CPU* __restrict);
void F_1c21790(CPU* __restrict);
void F_1c21820(CPU* __restrict);
void F_1c21830(CPU* __restrict);
void F_1c218d0(CPU* __restrict);
void F_1c21900(CPU* __restrict);
void F_1c21930(CPU* __restrict);
void F_1c21a20(CPU* __restrict);
void F_1c21c00(CPU* __restrict);
void F_1c21ca0(CPU* __restrict);
void F_1c21dc0(CPU* __restrict);
void F_1c21e40(CPU* __restrict);
void F_1c21ec0(CPU* __restrict);
void F_1c21ff0(CPU* __restrict);
void F_1c22020(CPU* __restrict);
void F_1c22080(CPU* __restrict);
void F_1c220b0(CPU* __restrict);
void F_1c220c0(CPU* __restrict);
void F_1c22150(CPU* __restrict);
void F_1c23f40(CPU* __restrict);
void F_1c24560(CPU* __restrict);
void F_1c247d0(CPU* __restrict);
void F_1c25a00(CPU* __restrict);
void F_1c25d30(CPU* __restrict);
void F_1c261c0(CPU* __restrict);
void F_1c27fb0(CPU* __restrict);
void F_1c280e0(CPU* __restrict);
void F_1c28390(CPU* __restrict);
void F_1c28ad0(CPU* __restrict);
void F_1c295f0(CPU* __restrict);
void F_1c29760(CPU* __restrict);
void F_1c29d20(CPU* __restrict);
void F_1c29f80(CPU* __restrict);
void F_1c2a1a0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ccba30(CPU* __restrict);
void F_1ce2ed0(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_81da20(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1c20060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1c20060:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    ST64((R(1)+0x1a0ull), R(0));
    R(2) = (R(1)+0x1b0ull);
    ST64((R(1)+0x1a8ull), R(0));
    R(3) = R(1);
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(1)+0x1c0ull), R(7));
    ST64((R(1)+0x1c8ull), R(8));
    R(4) -= 8; STS64(R(4), 0x1c200a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1c21930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(3)+0x1c0ull));
    { uint64_t a_ = LD8((R(0)+0x18cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c200c2; }
    goto L_1c200b6;
L_1c200b6:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x190ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1c2012d; }
    goto L_1c200c2;
L_1c200c2:
    R(2) = (R(3)+0x1a0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c200d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1c21930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(7)+0x118ull)));
    R(1) = LD64((R(3)+0x1a0ull));
    R(8) = LD64((R(7)+0x108ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2010c; }
    goto L_1c200e9;
L_1c200e9:
    goto L_1c200f0;
L_1c200f0:
    x0_ = XLD(0x20c1a40ull, 16);
    R(1) = (R(1)+0x10ull);
    x_MAXPS(&x0_, XLD((R(8)), 16));
    R(8) = (R(8)+0x10ull);
    XST((R(1)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x1c2010aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_1c200f0; }
    goto L_1c2010c;
L_1c2010c:
    R(9) = (uint32_t)(LD32((R(7)+0x128ull)));
    R(8) = LD64((R(7)+0x120ull));
    R(2) = LD64((R(3)+0x1a0ull));
    R(1) = LD64((R(3)+0x1a8ull));
    R(4) -= 8; STS64(R(4), 0x1c2012dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1c28ad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1c2012d;
L_1c2012d:
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1c20140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_1c20140:
    ST64((R(1)+0x30ull), R(2));
    R(0) = R(1);
    ST64((R(1)+0x38ull), R(8));
    x0_ = XLD((R(2)+0x198ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(1)), x0_, 16);
    x_MULPS(&x0_, x0_);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = XLD((R(2)+0x19cull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLD(0x20c1a00ull, 16));
    XST((R(1)+0x20ull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1c20180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1c20180:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d62ac0ull;
    STS32((R(4)+0x20ull), 0x2eull);
    ST64((R(1)), R(0));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0xe0ull), R(5));
    R(6) = R(1);
    ST32((R(1)+0xe8ull), 0x1ull);
    R(15) = R(9);
    R(1) = LD64(0x213d970ull);
    R(9) = 0x1d626f0ull;
    R(7) = R(8);
    R(3) = R(2);
    R(8) = 0x1d62728ull;
    R(2) = (uint32_t)((R(5)+0x4ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c201e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    ST64((R(6)+0xd8ull), R(0));
    R(14) = (R(6)+0x148ull);
    ST64((R(6)+0x128ull), R(7));
    R(1) = R(6);
    ST64((R(6)+0x120ull), R(3));
    R(0) = 0x1d62e50ull;
    ST64((R(6)), R(0));
    R(7) = (R(6)+0x138ull);
    ST64((R(7)), R(5));
    ST64((R(7)+0x8ull), R(5));
    ST64((R(14)), R(5));
    ST64((R(14)+0x8ull), R(5));
    ST64((R(6)+0x158ull), R(5));
    ST64((R(6)+0x160ull), R(5));
    ST64((R(6)+0x170ull), R(5));
    ST64((R(6)+0x178ull), R(5));
    ST64((R(6)+0x180ull), R(5));
    ST64((R(6)+0x188ull), R(5));
    ST64((R(6)+0x1a0ull), R(5));
    ST64((R(6)+0x1a8ull), R(5));
    ST64((R(6)+0x1b0ull), R(5));
    ST64((R(6)+0x1b8ull), R(5));
    ST64((R(6)+0x1c0ull), R(5));
    ST64((R(6)+0x1c8ull), R(5));
    ST64((R(6)+0x1d0ull), R(5));
    ST64((R(6)+0x1d8ull), R(5));
    ST64((R(6)+0x1e0ull), R(5));
    ST64((R(6)+0x1e8ull), R(5));
    ST64((R(6)+0x1f0ull), R(5));
    ST64((R(6)+0x1f8ull), R(5));
    ST64((R(6)+0x200ull), R(5));
    ST64((R(6)+0x208ull), R(5));
    ST64((R(6)+0x210ull), R(5));
    ST64((R(6)+0x218ull), R(5));
    ST64((R(6)+0x220ull), R(5));
    ST64((R(6)+0x228ull), R(5));
    ST64((R(6)+0x230ull), R(5));
    ST64((R(6)+0x238ull), R(5));
    ST64((R(6)+0x240ull), R(5));
    ST64((R(6)+0x248ull), R(5));
    ST64((R(6)+0x260ull), R(5));
    ST64((R(6)+0x268ull), R(5));
    ST64((R(6)+0x270ull), R(5));
    ST64((R(6)+0x278ull), R(5));
    ST32((R(6)+0x280ull), (uint64_t)(uint32_t)R(5));
    ST64((R(6)+0x290ull), R(5));
    ST64((R(6)+0x298ull), R(5));
    ST64((R(6)+0x2a0ull), R(5));
    ST64((R(6)+0x2a8ull), R(5));
    ST64((R(6)+0x2b0ull), R(5));
    R(8) = LD64((R(15)+0x8ull));
    R(2) = LD64((R(15)));
    R(4) -= 8; STS64(R(4), 0x1c2033aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c1f850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = LD64((R(15)+0x8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(15))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1c2035d; }
    goto L_1c20353;
L_1c20353:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1c2035dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c29d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1c2035d;
L_1c2035d:
    R(3) = LD64((R(15)));
    R(1) = R(7);
    R(2) = LD64((R(15)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1c20373ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c2a1a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(8) = R(3);
    R(1) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1c20388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_19a06f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = LD64((R(15)+0x8ull));
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = R(2), b_ = LD64((R(15))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1c203abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c29f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c203e7; }
    goto L_1c203b0;
L_1c203b0:
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1c203cb; }
    goto L_1c203c3;
L_1c203c3:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1c203cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c29d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1c203cb;
L_1c203cb:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(1) = LD64((R(14)));
    R(8) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1c203e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_19a06f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1c203e7;
L_1c203e7:
    R(2) = LD64((R(15)+0x8ull));
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = R(2), b_ = LD64((R(15))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1c203ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c29f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = LD64((R(15)+0x8ull));
    R(8) = (R(4)+0x40ull);
    { uint64_t a_ = R(2), b_ = LD64((R(15))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1c20417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c29f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = LD64((R(6)+0x128ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1c20427ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_187a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x80ull));
    R(5) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1c20450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1c20450:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d62ac0ull;
    STS32((R(4)+0x20ull), 0x2eull);
    ST64((R(1)), R(0));
    R(9) = 0x1d626f0ull;
    ST32((R(1)+0xe8ull), 0x1ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0xe0ull), R(13));
    R(12) = R(1);
    R(1) = LD64(0x213d970ull);
    R(5) = R(8);
    R(3) = R(2);
    R(8) = 0x1d62728ull;
    R(2) = (uint32_t)((R(13)+0x4ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c204baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(12)+0xd8ull), R(0));
    R(2) = (R(5)+0x158ull);
    ST64((R(12)+0x120ull), R(3));
    R(0) = 0x1d62e50ull;
    ST64((R(12)), R(0));
    R(1) = (R(12)+0x158ull);
    R(0) = LD64((R(5)+0x128ull));
    ST64((R(12)+0x128ull), R(0));
    ST64((R(12)+0x138ull), R(13));
    ST64((R(12)+0x140ull), R(13));
    ST64((R(12)+0x148ull), R(13));
    ST64((R(12)+0x150ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1c20518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1eed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(12)+0x170ull), R(13));
    R(2) = (R(5)+0x1d0ull);
    ST64((R(12)+0x178ull), R(13));
    R(1) = (R(12)+0x1d0ull);
    ST64((R(12)+0x180ull), R(13));
    ST64((R(12)+0x188ull), R(13));
    ST64((R(12)+0x1a0ull), R(13));
    ST64((R(12)+0x1a8ull), R(13));
    ST64((R(12)+0x1b0ull), R(13));
    ST64((R(12)+0x1b8ull), R(13));
    ST64((R(12)+0x1c0ull), R(13));
    ST64((R(12)+0x1c8ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1c2057cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1ee30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x1e0ull);
    R(1) = (R(12)+0x1e0ull);
    R(4) -= 8; STS64(R(4), 0x1c20590ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x1f0ull);
    R(1) = (R(12)+0x1f0ull);
    R(4) -= 8; STS64(R(4), 0x1c205a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x210ull);
    ST64((R(12)+0x200ull), R(13));
    R(1) = (R(12)+0x210ull);
    ST64((R(12)+0x208ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1c205c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x220ull);
    R(1) = (R(12)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x1c205dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x230ull);
    R(1) = (R(12)+0x230ull);
    R(4) -= 8; STS64(R(4), 0x1c205f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1ef80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x240ull);
    R(1) = (R(12)+0x240ull);
    R(4) -= 8; STS64(R(4), 0x1c20604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1ef80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x260ull);
    R(1) = (R(12)+0x260ull);
    R(4) -= 8; STS64(R(4), 0x1c20618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1ee30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x270ull);
    R(1) = (R(12)+0x270ull);
    R(4) -= 8; STS64(R(4), 0x1c2062cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(5)+0x280ull)));
    R(2) = (R(5)+0x290ull);
    R(1) = (R(12)+0x290ull);
    ST32((R(12)+0x280ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1c2064eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1ed90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x2a0ull);
    R(1) = (R(12)+0x2a0ull);
    R(4) -= 8; STS64(R(4), 0x1c20662ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1f010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1c2066dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c1f0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x138ull);
    R(1) = (R(12)+0x138ull);
    R(4) -= 8; STS64(R(4), 0x1c20681ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c280e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x148ull);
    R(1) = (R(12)+0x148ull);
    R(4) -= 8; STS64(R(4), 0x1c20695ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c280e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x170ull);
    R(1) = (R(12)+0x170ull);
    R(4) -= 8; STS64(R(4), 0x1c206a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c280e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x180ull);
    R(1) = (R(12)+0x180ull);
    R(4) -= 8; STS64(R(4), 0x1c206bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c280e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x1a0ull);
    R(1) = (R(12)+0x1a0ull);
    R(4) -= 8; STS64(R(4), 0x1c206d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c280e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x1b0ull);
    R(1) = (R(12)+0x1b0ull);
    R(4) -= 8; STS64(R(4), 0x1c206e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c280e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(5)+0x1c0ull);
    R(1) = (R(12)+0x1c0ull);
    R(4) -= 8; STS64(R(4), 0x1c206f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c280e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(12)+0x128ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1c2070aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_187a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = R(12);
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1c20730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_1c20730:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x140ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(5) = R(8);
    R(0) = LD64((R(2)+0x138ull));
    R(3) = R(2);
    ST64((R(1)+0x8ull), R(0));
    R(7) = R(1);
    R(0) = LD64((R(2)+0x148ull));
    ST64((R(1)+0x10ull), R(0));
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x1_, XLD((R(2)+0x14ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    XST((R(1)+0x1cull), x0_, 4);
    x1_ = XLD((R(2)+0x18ull), 4);
    x_ADDSS(&x1_, XLD((R(2)+0xcull), 4));
    XST((R(1)+0x28ull), x1_, 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x1cull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLD((R(2)+0x1cull), 4);
    x_ADDSS(&x1_, XLD((R(2)+0x10ull), 4));
    XST((R(1)+0x2cull), x1_, 4);
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(2)+0x160ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c207e0; }
    goto L_1c207dc;
L_1c207dc:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1c207e7;
L_1c207e0:
    R(2) = LD64((R(2)+0x158ull));
    goto L_1c207e7;
L_1c207e7:
    ST64((R(1)+0x50ull), R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x160ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (R(2)+R(1)*4);
    ST64((R(7)+0x58ull), R(0));
    R(0) = LD64((R(8)+0x20ull));
    ST64((R(7)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(7)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x30ull));
    ST64((R(7)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x38ull)));
    ST32((R(7)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x40ull));
    ST64((R(7)+0x80ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST32((R(7)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    { uint64_t a_ = LD32((R(8)+0x58ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2083d; }
    goto L_1c20839;
L_1c20839:
    R(0) = LD64((R(8)+0x50ull));
    goto L_1c2083d;
L_1c2083d:
    ST64((R(7)+0x90ull), R(0));
    R(0) = LD64((R(8)+0x60ull));
    ST64((R(7)+0x98ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x68ull)));
    ST32((R(7)+0xa0ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(3)+0xd0ull), 4);
    x_MULSS(&x6_, XLD((R(3)+0x78ull), 4));
    R(0) = LD64((R(8)+0x70ull));
    ST64((R(7)+0xa8ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x78ull)));
    x_MULSS(&x6_, XLDS(0x1f6daecull, 4));
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(0));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x168ull), 4));
    R(4) -= 8; STS64(R(4), 0x1c20893ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x7_ = XLDS(0x1f6db88ull, 4);
    x1_ = x7_;
    x_SUBSS(&x1_, x0_);
    XST((R(7)+0xb4ull), x1_, 4);
    x0_ = XLD((R(3)+0x16cull), 4);
    x_MULSS(&x0_, XLD((R(5)+0x80ull), 4));
    XST((R(7)+0xb8ull), x0_, 4);
    x0_ = x6_;
    R(0) = LD64((R(5)+0x88ull));
    ST64((R(7)+0xc0ull), R(0));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)LD32((R(5)+0x90ull)); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(7)+0xc8ull), (uint64_t)(uint32_t)R(2));
    x_MULSS(&x0_, XLD((R(3)+0xfcull), 4));
    R(4) -= 8; STS64(R(4), 0x1c208f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = x7_;
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(7)+0xccull), x1_, 4);
    x_MULSS(&x0_, XLD((R(3)+0x100ull), 4));
    R(4) -= 8; STS64(R(4), 0x1c20912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = x7_;
    x_SUBSS(&x1_, x0_);
    XST((R(7)+0xd0ull), x1_, 4);
    x2_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    XST((R(7)+0xd4ull), x2_, 4);
    { uint64_t a_ = LD32((R(3)+0x178ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2094a; }
    goto L_1c20941;
L_1c20941:
    R(0) = LD64((R(3)+0x170ull));
    goto L_1c2094d;
L_1c2094a:
    R(0) = R(6);
    goto L_1c2094d;
L_1c2094d:
    ST64((R(7)+0xd8ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x188ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20965; }
    goto L_1c2095c;
L_1c2095c:
    R(0) = LD64((R(3)+0x180ull));
    goto L_1c20968;
L_1c20965:
    R(0) = R(6);
    goto L_1c20968;
L_1c20968:
    x0_ = x6_;
    ST64((R(7)+0xe0ull), R(0));
    x_MULSS(&x0_, XLD((R(3)+0x198ull), 4));
    R(4) -= 8; STS64(R(4), 0x1c2097full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = x7_;
    x_SUBSS(&x1_, x0_);
    XST((R(7)+0xe8ull), x1_, 4);
    { uint64_t a_ = LD32((R(3)+0x1a8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2099f; }
    goto L_1c20996;
L_1c20996:
    R(0) = LD64((R(3)+0x1a0ull));
    goto L_1c209a2;
L_1c2099f:
    R(0) = R(6);
    goto L_1c209a2;
L_1c209a2:
    ST64((R(7)+0xf0ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x1b8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c209ba; }
    goto L_1c209b1;
L_1c209b1:
    R(0) = LD64((R(3)+0x1b0ull));
    goto L_1c209bd;
L_1c209ba:
    R(0) = R(6);
    goto L_1c209bd;
L_1c209bd:
    ST64((R(7)+0xf8ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x1c8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c209d5; }
    goto L_1c209cc;
L_1c209cc:
    R(0) = LD64((R(3)+0x1c0ull));
    goto L_1c209d8;
L_1c209d5:
    R(0) = R(6);
    goto L_1c209d8;
L_1c209d8:
    ST64((R(7)+0x100ull), R(0));
    R(0) = R(6);
    { uint64_t a_ = LD32((R(3)+0x1e8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c209f1; }
    goto L_1c209ea;
L_1c209ea:
    R(0) = LD64((R(3)+0x1e0ull));
    goto L_1c209f1;
L_1c209f1:
    ST64((R(7)+0x108ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x1f8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20a07; }
    goto L_1c20a00;
L_1c20a00:
    R(0) = LD64((R(3)+0x1f0ull));
    goto L_1c20a07;
L_1c20a07:
    ST64((R(7)+0x110ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1e8ull)));
    ST32((R(7)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    { uint64_t a_ = LD32((R(3)+0x1d8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20a2c; }
    goto L_1c20a25;
L_1c20a25:
    R(0) = LD64((R(3)+0x1d0ull));
    goto L_1c20a2c;
L_1c20a2c:
    ST64((R(7)+0x120ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1d8ull)));
    ST32((R(7)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    { uint64_t a_ = LD32((R(3)+0x218ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20a51; }
    goto L_1c20a4a;
L_1c20a4a:
    R(0) = LD64((R(3)+0x210ull));
    goto L_1c20a51;
L_1c20a51:
    ST64((R(7)+0x130ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x228ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20a67; }
    goto L_1c20a60;
L_1c20a60:
    R(0) = LD64((R(3)+0x220ull));
    goto L_1c20a67;
L_1c20a67:
    ST64((R(7)+0x138ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x218ull)));
    ST32((R(7)+0x140ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    { uint64_t a_ = LD32((R(3)+0x208ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20a8c; }
    goto L_1c20a85;
L_1c20a85:
    R(0) = LD64((R(3)+0x200ull));
    goto L_1c20a8c;
L_1c20a8c:
    ST64((R(7)+0x148ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x208ull)));
    ST32((R(7)+0x150ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    { uint64_t a_ = LD32((R(3)+0x238ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20ab1; }
    goto L_1c20aaa;
L_1c20aaa:
    R(0) = LD64((R(3)+0x230ull));
    goto L_1c20ab1;
L_1c20ab1:
    ST64((R(7)+0x158ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x248ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20ac7; }
    goto L_1c20ac0;
L_1c20ac0:
    R(0) = LD64((R(3)+0x240ull));
    goto L_1c20ac7;
L_1c20ac7:
    ST64((R(7)+0x160ull), R(0));
    R(1) = R(6);
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)LD32((R(3)+0x238ull)); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(7)+0x168ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x268ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20af3; }
    goto L_1c20aec;
L_1c20aec:
    R(1) = LD64((R(3)+0x260ull));
    goto L_1c20af3;
L_1c20af3:
    ST64((R(7)+0x170ull), R(1));
    R(0) = (uint32_t)(LD32((R(3)+0x268ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(1)+R(0)*2);
    R(0) = R(6);
    ST64((R(7)+0x178ull), R(1));
    { uint64_t a_ = LD32((R(3)+0x278ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20b20; }
    goto L_1c20b19;
L_1c20b19:
    R(0) = LD64((R(3)+0x270ull));
    goto L_1c20b20;
L_1c20b20:
    ST64((R(7)+0x180ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x278ull)));
    ST32((R(7)+0x188ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x250ull)));
    ST8((R(7)+0x18cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x254ull)));
    ST32((R(7)+0x194ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x258ull)));
    ST32((R(7)+0x190ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x284ull)));
    ST32((R(7)+0x198ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x6_, XLD((R(3)+0x288ull), 4));
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1c20b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_SUBSS(&x7_, x0_);
    R(1) = R(6);
    R(2) = (R(3)+0x298ull);
    XST((R(7)+0x19cull), x7_, 4);
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20b95; }
    goto L_1c20b8e;
L_1c20b8e:
    R(1) = LD64((R(3)+0x290ull));
    goto L_1c20b95;
L_1c20b95:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(7)+0x1a8ull), R(1));
    R(0) = R(7);
    if (CC_NE(&F)) {
    R(0) = R(2);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(7)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x2a8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20bbd; }
    goto L_1c20bb6;
L_1c20bb6:
    R(6) = LD64((R(3)+0x2a0ull));
    goto L_1c20bbd;
L_1c20bbd:
    R(5) = LDS64((R(4)+0x58ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    ST64((R(7)+0x1b0ull), R(6));
    R(0) = (uint32_t)(LD32((R(3)+0x114ull)));
    R(6) = LDS64((R(4)+0x60ull));
    ST32((R(7)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x118ull)));
    R(3) = LDS64((R(4)+0x50ull));
    ST32((R(7)+0x1bcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1c20c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1c20c00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (R(1)+0x1b0ull);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c20c15ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c28390(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (R(3)+0x1a0ull);
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_1c28390(c); return;
}

void F_1c20c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1c20c30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x128ull));
    R(0) = 0x1d62e50ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1c20c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_187a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c20c6d; }
    goto L_1c20c5b;
L_1c20c5b:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20c6d; }
    goto L_1c20c60;
L_1c20c60:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1c20c6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20c6d;
L_1c20c6d:
    R(0) = (uint32_t)(LD32((R(3)+0x2acull)));
    R(2) = LD64((R(3)+0x2a0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20c97; }
    goto L_1c20c81;
L_1c20c81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20c97; }
    goto L_1c20c85;
L_1c20c85:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20c97; }
    goto L_1c20c8a;
L_1c20c8a:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20c97;
L_1c20c97:
    R(0) = (uint32_t)(LD32((R(3)+0x29cull)));
    R(2) = LD64((R(3)+0x290ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20cc1; }
    goto L_1c20cab;
L_1c20cab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20cc1; }
    goto L_1c20caf;
L_1c20caf:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20cc1; }
    goto L_1c20cb4;
L_1c20cb4:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20cc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20cc1;
L_1c20cc1:
    R(0) = (uint32_t)(LD32((R(3)+0x27cull)));
    R(2) = LD64((R(3)+0x270ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20ceb; }
    goto L_1c20cd5;
L_1c20cd5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20ceb; }
    goto L_1c20cd9;
L_1c20cd9:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20ceb; }
    goto L_1c20cde;
L_1c20cde:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20cebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20ceb;
L_1c20ceb:
    R(0) = (uint32_t)(LD32((R(3)+0x26cull)));
    R(2) = LD64((R(3)+0x260ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d15; }
    goto L_1c20cff;
L_1c20cff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20d15; }
    goto L_1c20d03;
L_1c20d03:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d15; }
    goto L_1c20d08;
L_1c20d08:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20d15;
L_1c20d15:
    R(0) = (uint32_t)(LD32((R(3)+0x24cull)));
    R(2) = LD64((R(3)+0x240ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d3f; }
    goto L_1c20d29;
L_1c20d29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20d3f; }
    goto L_1c20d2d;
L_1c20d2d:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d3f; }
    goto L_1c20d32;
L_1c20d32:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20d3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20d3f;
L_1c20d3f:
    R(0) = (uint32_t)(LD32((R(3)+0x23cull)));
    R(2) = LD64((R(3)+0x230ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d69; }
    goto L_1c20d53;
L_1c20d53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20d69; }
    goto L_1c20d57;
L_1c20d57:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d69; }
    goto L_1c20d5c;
L_1c20d5c:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20d69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20d69;
L_1c20d69:
    R(0) = (uint32_t)(LD32((R(3)+0x22cull)));
    R(2) = LD64((R(3)+0x220ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d93; }
    goto L_1c20d7d;
L_1c20d7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20d93; }
    goto L_1c20d81;
L_1c20d81:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20d93; }
    goto L_1c20d86;
L_1c20d86:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20d93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20d93;
L_1c20d93:
    R(0) = (uint32_t)(LD32((R(3)+0x21cull)));
    R(2) = LD64((R(3)+0x210ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20dbd; }
    goto L_1c20da7;
L_1c20da7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20dbd; }
    goto L_1c20dab;
L_1c20dab:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20dbd; }
    goto L_1c20db0;
L_1c20db0:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20dbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20dbd;
L_1c20dbd:
    R(0) = (uint32_t)(LD32((R(3)+0x20cull)));
    R(2) = LD64((R(3)+0x200ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20de7; }
    goto L_1c20dd1;
L_1c20dd1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20de7; }
    goto L_1c20dd5;
L_1c20dd5:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20de7; }
    goto L_1c20dda;
L_1c20dda:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20de7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20de7;
L_1c20de7:
    R(0) = (uint32_t)(LD32((R(3)+0x1fcull)));
    R(2) = LD64((R(3)+0x1f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e11; }
    goto L_1c20dfb;
L_1c20dfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20e11; }
    goto L_1c20dff;
L_1c20dff:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e11; }
    goto L_1c20e04;
L_1c20e04:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20e11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20e11;
L_1c20e11:
    R(0) = (uint32_t)(LD32((R(3)+0x1ecull)));
    R(2) = LD64((R(3)+0x1e0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e3b; }
    goto L_1c20e25;
L_1c20e25:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20e3b; }
    goto L_1c20e29;
L_1c20e29:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e3b; }
    goto L_1c20e2e;
L_1c20e2e:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20e3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20e3b;
L_1c20e3b:
    R(0) = (uint32_t)(LD32((R(3)+0x1dcull)));
    R(2) = LD64((R(3)+0x1d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e65; }
    goto L_1c20e4f;
L_1c20e4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20e65; }
    goto L_1c20e53;
L_1c20e53:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e65; }
    goto L_1c20e58;
L_1c20e58:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20e65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20e65;
L_1c20e65:
    R(0) = (uint32_t)(LD32((R(3)+0x1ccull)));
    R(2) = LD64((R(3)+0x1c0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e8f; }
    goto L_1c20e79;
L_1c20e79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20e8f; }
    goto L_1c20e7d;
L_1c20e7d:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20e8f; }
    goto L_1c20e82;
L_1c20e82:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20e8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20e8f;
L_1c20e8f:
    R(0) = (uint32_t)(LD32((R(3)+0x1bcull)));
    R(2) = LD64((R(3)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20eb9; }
    goto L_1c20ea3;
L_1c20ea3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20eb9; }
    goto L_1c20ea7;
L_1c20ea7:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20eb9; }
    goto L_1c20eac;
L_1c20eac:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20eb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20eb9;
L_1c20eb9:
    R(0) = (uint32_t)(LD32((R(3)+0x1acull)));
    R(2) = LD64((R(3)+0x1a0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20ee3; }
    goto L_1c20ecd;
L_1c20ecd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20ee3; }
    goto L_1c20ed1;
L_1c20ed1:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20ee3; }
    goto L_1c20ed6;
L_1c20ed6:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20ee3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20ee3;
L_1c20ee3:
    R(0) = (uint32_t)(LD32((R(3)+0x18cull)));
    R(2) = LD64((R(3)+0x180ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f0d; }
    goto L_1c20ef7;
L_1c20ef7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20f0d; }
    goto L_1c20efb;
L_1c20efb:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f0d; }
    goto L_1c20f00;
L_1c20f00:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20f0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20f0d;
L_1c20f0d:
    R(0) = (uint32_t)(LD32((R(3)+0x17cull)));
    R(2) = LD64((R(3)+0x170ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f37; }
    goto L_1c20f21;
L_1c20f21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20f37; }
    goto L_1c20f25;
L_1c20f25:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f37; }
    goto L_1c20f2a;
L_1c20f2a:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20f37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20f37;
L_1c20f37:
    R(0) = (uint32_t)(LD32((R(3)+0x164ull)));
    R(2) = LD64((R(3)+0x158ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f61; }
    goto L_1c20f4b;
L_1c20f4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20f61; }
    goto L_1c20f4f;
L_1c20f4f:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f61; }
    goto L_1c20f54;
L_1c20f54:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20f61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20f61;
L_1c20f61:
    R(0) = (uint32_t)(LD32((R(3)+0x154ull)));
    R(2) = LD64((R(3)+0x148ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f8b; }
    goto L_1c20f75;
L_1c20f75:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20f8b; }
    goto L_1c20f79;
L_1c20f79:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20f8b; }
    goto L_1c20f7e;
L_1c20f7e:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20f8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20f8b;
L_1c20f8b:
    R(0) = (uint32_t)(LD32((R(3)+0x144ull)));
    R(2) = LD64((R(3)+0x138ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20fb5; }
    goto L_1c20f9f;
L_1c20f9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c20fb5; }
    goto L_1c20fa3;
L_1c20fa3:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c20fb5; }
    goto L_1c20fa8;
L_1c20fa8:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20fb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c20fb5;
L_1c20fb5:
    R(1) = LD64(0x213d970ull);
    R(2) = LD64((R(3)+0xd8ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c20fc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = 0x1d62738ull;
    ST64((R(3)), R(0));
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

void F_1c20fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1c20fe0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(7) = R(1);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = R(2);
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(2) = LD64((R(7)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c21012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64(0x213d970ull);
    R(9) = 0x1d626f0ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x10ull)));
    R(8) = 0x1d62728ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x20ull), 0x3aull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c2103dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x10ull)));
    R(1) = R(0);
    ST64((R(7)), R(0));
    R(2) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1c21053ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1c21070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1c21070:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    ST32((R(1)+0x1d0ull), 0x0ull);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c2108full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c23f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c2109aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c25a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c210a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c27fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LD64((R(3)+0x1c0ull));
    R(1) = (uint32_t)(LD32((R(8)+0x118ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21231; }
    goto L_1c210b8;
L_1c210b8:
    R(0) = (uint32_t)(LD32((R(7)+0xd0ull)));
    R(2) = LD64((R(8)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2115a; }
    goto L_1c210ce;
L_1c210ce:
    x2_ = XLD((R(7)+0xd4ull), 4);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x38ull), R(2));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(8)+0x108ull));
    R(8) = LD64((R(3)+0x1b0ull));
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_ADDSS(&x1_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x3_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2118b; }
    goto L_1c2111f;
L_1c2111f:
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LDS64((R(4)+0x30ull));
    goto L_1c21130;
L_1c21130:
    x1_ = XLD((R(2)+R(0)), 16);
    x_SUBPS(&x1_, XLD((R(0)), 16));
    x0_ = XLD(0x20c1a40ull, 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, XLD((R(0)), 16));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MAXPS(&x0_, x1_);
    XST((R(8)), x0_, 16);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1c21156ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1c21130; }
    goto L_1c21158;
L_1c21158:
    goto L_1c2118b;
L_1c2115a:
    R(0) = LD64((R(3)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2118b; }
    goto L_1c21165;
L_1c21165:
    goto L_1c21170;
L_1c21170:
    x0_ = XLD(0x20c1a40ull, 16);
    R(0) = (R(0)+0x10ull);
    x_MAXPS(&x0_, XLD((R(2)), 16));
    R(2) = (R(2)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1c21189ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1c21170; }
    goto L_1c2118b;
L_1c2118b:
    R(8) = LD64((R(3)+0x1c0ull));
    R(2) = LD64((R(3)+0x1b0ull));
    R(1) = LD64((R(3)+0x1b8ull));
    R(9) = (uint32_t)(LD32((R(8)+0x128ull)));
    R(8) = LD64((R(8)+0x120ull));
    R(4) -= 8; STS64(R(4), 0x1c211b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c28ad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c211bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c21a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2120b; }
    goto L_1c211bf;
L_1c211bf:
    R(0) = LD64((R(3)+0x1c0ull));
    { uint64_t a_ = LD8((R(0)+0x18cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c211d7; }
    goto L_1c211cf;
L_1c211cf:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c211d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c22150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1c211d7;
L_1c211d7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c211dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c295f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(3)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x1c211ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c295f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x1c0ull));
    { uint64_t a_ = LD8((R(0)+0x18cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c21203; }
    goto L_1c211fb;
L_1c211fb:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c21203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c247d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1c21203;
L_1c21203:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c2120bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c261c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1c2120b;
L_1c2120b:
    { uint64_t a_ = LD64((R(3)+0x1a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21231; }
    goto L_1c21215;
L_1c21215:
    x0_ = XLD((R(3)+0x1a0ull), 16);
    x1_ = XLD((R(3)+0x1b0ull), 16);
    XST((R(3)+0x1b0ull), x0_, 16);
    XST((R(3)+0x1a0ull), x1_, 16);
    goto L_1c21231;
L_1c21231:
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1c21240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1c21240:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x30ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x40ull), R(9));
    x_XORPS(&x1_, x1_);
    R(5) = R(1);
    R(0) = (R(10)+0x19cull);
    x0_ = XLD((R(0)), 4);
    R(2) = (R(10)+0x198ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_B(&F)) {
    R(2) = R(0);
    }
    rt_ucomi(&F, x1_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1c215f8; }
    goto L_1c2127e;
L_1c2127e:
    x3_ = XLD((R(10)+0x18ull), 16);
    ST64((R(11)+0x18ull), R(3));
    x2_ = XLD((R(10)+0x24ull), 16);
    ST64((R(11)+0xfffffffffffffff0ull), R(6));
    x0_ = XLD(0x20c19f8ull, 4);
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    x_SUBPS(&x2_, x3_);
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    x_SHUFPS(&x0_, x0_, 0);
    ST64((R(11)+0xffffffffffffffd8ull), R(13));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    x_MAXPS(&x2_, x0_);
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XSTS((R(4)+0x50ull), x6_, 16);
    x1_ = x2_;
    XSTS((R(4)+0x40ull), x2_, 16);
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x_SHUFPS(&x0_, x2_, 170);
    if (CC_BE(&F)) { goto L_1c212e2; }
    goto L_1c212d3;
L_1c212d3:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(8) = (uint32_t)(0x2ull);
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_1c212ef;
L_1c212e2:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1c212ef;
L_1c212ef:
    R(15) = (uint32_t)(LD32((R(10)+0x1a0ull)));
    R(11) = (uint32_t)((R(8)+0x1ull));
    x1_ = XLDS(0x1d632a0ull, 16);
    R(0) = (uint32_t)(0xaaaaaaabull);
    x0_ = XLD((R(5)), 16);
    R(12) = (uint32_t)(0xfffffffeull);
    x4_ = XLDS(0x1f70010ull, 16);
    x5_ = XLDS(0x1f6f970ull, 16);
    R(10) = (uint32_t)((R(15)+0x1ull));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(11); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x_MULPS(&x1_, x2_);
    x_XORPS(&x4_, x3_);
    x2_ = XLDS(0x1f6fb00ull, 16);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x_MAXPS(&x0_, x1_);
    R(1) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(8)+0x2ull));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(4)+R(8)*4+0x40ull), 4);
    x_MULSS(&x0_, XLDS(0x1d63284ull, 4));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    XST((R(4)+R(8)*4+0x30ull), x0_, 4);
    x_RCPPS(&x6_, XLDS((R(4)+0x30ull), 16));
    R(0) = (uint32_t)((R(2)+R(2)*2));
    R(2) = (uint32_t)((R(15)*2+0x800ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLDS(0x1d632b0ull, 16);
    x1_ = x6_;
    XSTS((R(4)+0x40ull), x0_, 16);
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    ST32((R(4)+R(8)*4+0x40ull), 0x477ffe00ull);
    R(8) = (uint32_t)((R(15)*4));
    R(0) = (uint32_t)((R(8)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_SUBPS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(2)));
    R(8) = LD64((R(5)+0x38ull));
    R(1) = (uint32_t)((R(0)+R(1)*2));
    x_MULPS(&x6_, x2_);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c213e1; }
    goto L_1c213dc;
L_1c213dc:
    R(3) = R(9);
    goto L_1c21423;
L_1c213e1:
    R(3) = LD64((R(8)+0x10ull));
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(3), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = LD64((R(3)+0xfffffffffffffff8ull));
    R(2) = (R(3)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    R(0) = 0xffffffff00000000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(11);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(3)+R(11));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(8)+0x18ull), R(2));
    ST64((R(8)+0x10ull), R(0));
    goto L_1c21423;
L_1c21423:
    R(0) = LD64((R(5)+0x30ull));
    R(14) = (R(3)+R(15)*4);
    { uint64_t a_ = R(10), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(7) = R(15);
    R(6) = LD64((R(0)+0x1a8ull));
    R(11) = LD64((R(0)+0x8ull));
    R(12) = (R(14)+R(10)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c214bd; }
    goto L_1c21445;
L_1c21445:
    R(8) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(2) = R(6);
    R(10) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLDS((R(4)+0x40ull), 16);
    R(1) = R(3);
    goto L_1c21463;
L_1c21463:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2146d; }
    goto L_1c21468;
L_1c21468:
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    goto L_1c21470;
L_1c2146d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1c21470;
L_1c21470:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x0_ = XLD((R(11)+R(0)*8), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x4_);
    x_MINPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x_CVTTPS2DQ(&x0_, x1_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSUBD(&x0_, x1_);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(4)+R(8)*4+0x30ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(4)+R(10)*4+0x30ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(4)+R(13)*4+0x30ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1c214bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1c21463; }
    goto L_1c214bd;
L_1c214bd:
    R(8) = R(14);
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c214cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1c29760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((R(15)*2+0x301ull));
    R(10) = (uint32_t)(LD16((R(14)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21508; }
    goto L_1c214dd;
L_1c214dd:
    R(2) = R(12);
    R(8) = R(14);
    R(9) = R(15);
    goto L_1c214f0;
L_1c214f0:
    R(0) = (uint32_t)(LD16((R(8))));
    R(2) = (R(2)+0x4ull);
    R(8) = (R(8)+0x2ull);
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1c21506ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1c214f0; }
    goto L_1c21508;
L_1c21508:
    ST32((R(12)+R(15)*4), 0xffffffffull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21547; }
    goto L_1c21515;
L_1c21515:
    R(8) = R(14);
    R(14) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21547; }
    goto L_1c21520;
L_1c21520:
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1c21530;
L_1c21530:
    R(0) = (uint32_t)(LD16((R(8)+R(2))));
    R(2) = (R(2)+0x2ull);
    R(1) = (uint32_t)(LD16((R(6)+R(0)*4)));
    ST16((R(2)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1c21545ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1c21530; }
    goto L_1c21547;
L_1c21547:
    x_MULPS(&x6_, XLD((R(5)), 16));
    R(9) = R(14);
    R(0) = LD64((R(5)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(10));
    R(15) = LDS64((R(4)+0x60ull));
    R(2) = R(12);
    R(7) = LDS64((R(4)+0x80ull));
    R(6) = LDS64((R(4)+0x88ull));
    x_CVTTPS2DQ(&x0_, x6_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(31)); x6_ = t_; }
    x_PSUBD(&x0_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(1) = (uint32_t)(LD32((R(4)+R(13)*4+0x40ull)));
    R(13) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(0)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    if (CC_E(&F)) { goto L_1c215ab; }
    goto L_1c215a4;
L_1c215a4:
    R(4) -= 8; STS64(R(4), 0x1c215a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1c1e4c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c215b0;
L_1c215ab:
    R(4) -= 8; STS64(R(4), 0x1c215b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1c1e980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c215b0;
L_1c215b0:
    R(2) = LD64((R(5)+0x38ull));
    R(14) = LDS64((R(4)+0x68ull));
    R(12) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c215f0; }
    goto L_1c215c3;
L_1c215c3:
    R(8) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = LD64((R(3)+0xfffffffffffffff8ull)), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(3)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c215f0; }
    goto L_1c215d4;
L_1c215d4:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c215f0; }
    goto L_1c215e0;
L_1c215e0:
    ST64((R(2)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1c215eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1c215d4; }
    goto L_1c215f0;
L_1c215f0:
    R(3) = LDS64((R(4)+0xb0ull));
    goto L_1c215f8;
L_1c215f8:
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1c21610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1c21610:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64(0x213d970ull);
    R(2) = LD64((R(3)+0xd8ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c21633ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = 0x1d62738ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21674; }
    goto L_1c21643;
L_1c21643:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c21667; }
    goto L_1c21649;
L_1c21649:
    R(1) = LD64(0x213d970ull);
    R(2) = R(3);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c21659ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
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
L_1c21667:
    R(2) = (uint32_t)(0x120ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c21674ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1c21674;
L_1c21674:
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

void F_1c21690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1c21690:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d62738ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c216d0; }
    goto L_1c216a8;
L_1c216a8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c216c6; }
    goto L_1c216ad;
L_1c216ad:
    R(1) = LD64(0x213d970ull);
    R(2) = R(3);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c216bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1c216c6:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x1c216d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1c216d0;
L_1c216d0:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1c216e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1c216e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d625d8ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21720; }
    goto L_1c216f8;
L_1c216f8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c21716; }
    goto L_1c216fd;
L_1c216fd:
    R(1) = LD64(0x213d970ull);
    R(2) = R(3);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c2170dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1c21716:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x1c21720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1c21720;
L_1c21720:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1c21730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1c21730:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c21744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c20c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2177b; }
    goto L_1c2174a;
L_1c2174a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c2176e; }
    goto L_1c21750;
L_1c21750:
    R(1) = LD64(0x213d970ull);
    R(2) = R(3);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c21760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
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
L_1c2176e:
    R(2) = (uint32_t)(0x2b8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c2177bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1c2177b;
L_1c2177b:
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

void F_1c21790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1c21790:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d62648ull;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(2) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c217cd; }
    goto L_1c217b7;
L_1c217b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c217cd; }
    goto L_1c217bb;
L_1c217bb:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c217cd; }
    goto L_1c217c0;
L_1c217c0:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c217cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c217cd;
L_1c217cd:
    R(0) = 0x1d625d8ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2180e; }
    goto L_1c217dd;
L_1c217dd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c21801; }
    goto L_1c217e3;
L_1c217e3:
    R(1) = LD64(0x213d970ull);
    R(2) = R(3);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c217f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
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
L_1c21801:
    R(2) = (uint32_t)(0x18ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c2180eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1c2180e;
L_1c2180e:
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

void F_1c21820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1c21820:
    R(0) = LD64(0x213d988ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1c21830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1c21830:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x840ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x213d978ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(9);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1c218ae; }
    goto L_1c2185c;
L_1c2185c:
    R(4) -= 8; STS64(R(4), 0x1c21861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_81da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = LDS64((R(4)+0x870ull));
    R(2) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(10));
    { uint64_t a_ = R(9), b_ = 0xffffffffffffffffull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x28ull), 0x0ull);
    R(8) = (uint32_t)(0x800ull);
    R(1) = LD64((R(0)));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1c21893ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1ccba30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64(0x213d978ull);
    R(8) = (R(4)+0x40ull);
    R(9) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c218aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1c218ae;
L_1c218ae:
    R(11) = (R(4)+0x840ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1c218d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1c218d0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(8);
    R(0) = (R(4)+0x58ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(1);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1c218fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1c21830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1c21900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1c21900:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(8);
    R(0) = (R(4)+0x58ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(1);
    R(1) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x1c2192bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1c21830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1c21930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1c21930:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = LD64((R(1)+0x1c0ull));
    R(11) = R(2);
    R(3) = LD64((R(1)+0x1c8ull));
    R(8) = R(1);
    R(7) = 0xffffffff00000000ull;
    R(10) = (uint32_t)(LD32((R(0)+0x118ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c2196d; }
    goto L_1c21968;
L_1c21968:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1c219a5;
L_1c2196d:
    R(9) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(9), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = LD64((R(9)+0xfffffffffffffff8ull));
    R(2) = (R(9)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(10);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(9)+R(10));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(3)+0x18ull), R(2));
    ST64((R(3)+0x10ull), R(0));
    goto L_1c219a5;
L_1c219a5:
    ST64((R(11)), R(9));
    R(0) = LD64((R(8)+0x1c0ull));
    R(10) = LD64((R(8)+0x1c8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x128ull)));
    R(9) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c219d8; }
    goto L_1c219c9;
L_1c219c9:
    ST64((R(11)+0x8ull), R(9));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1c219d8:
    R(8) = LD64((R(10)+0x10ull));
    R(0) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(8), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(3) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    R(2) = (R(8)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = R(9);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(8)+R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(10)+0x18ull), R(2));
    ST64((R(10)+0x10ull), R(0));
    ST64((R(11)+0x8ull), R(8));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1c21a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1c21a20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD(0x20c19fcull, 4);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x1c0ull));
    XSTS((R(4)+0x30ull), x6_, 16);
    x_SHUFPS(&x4_, x4_, 0);
    R(0) = LD64((R(3)+0x1b0ull));
    x5_ = x4_;
    R(8) = (uint32_t)(LD32((R(1)+0x118ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x5_, x7_);
    R(2) = (R(0)+R(8)*8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21a92; }
    goto L_1c21a6e;
L_1c21a6e:
    goto L_1c21a70;
L_1c21a70:
    x1_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 255);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x2_, x1_);
    x_MINPS(&x4_, x0_);
    x_MAXPS(&x5_, x2_);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1c21a90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1c21a70; }
    goto L_1c21a92;
L_1c21a92:
    { uint64_t a_ = LD8((R(1)+0x18cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = XLD((R(1)+0x18ull), 16);
    x6_ = XLD((R(1)+0x24ull), 16);
    if (CC_E(&F)) { goto L_1c21ae3; }
    goto L_1c21aa3;
L_1c21aa3:
    R(0) = LD64((R(3)+0x1a0ull));
    R(2) = (R(0)+R(8)*8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21ad5; }
    goto L_1c21ab3;
L_1c21ab3:
    x1_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 255);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x2_, x1_);
    x_MINPS(&x4_, x0_);
    x_MAXPS(&x5_, x2_);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1c21ad3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1c21ab3; }
    goto L_1c21ad5;
L_1c21ad5:
    x0_ = XLD((R(1)+0x30ull), 16);
    x1_ = XLD((R(1)+0x3cull), 16);
    x_MINPS(&x3_, x0_);
    x_MAXPS(&x6_, x1_);
    goto L_1c21ae3;
L_1c21ae3:
    x2_ = XLD(0x213d960ull, 16);
    x_XORPS(&x1_, x1_);
    x_MINPS(&x5_, x6_);
    x_MAXPS(&x4_, x3_);
    x0_ = x5_;
    x_SUBPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21b1a; }
    goto L_1c21b08;
L_1c21b08:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1c21b1a:
    x1_ = XLD(0x20c1a34ull, 4);
    x0_ = x7_;
    x_ANDNPS(&x0_, x4_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x0_, x1_);
    x3_ = x7_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xc0ull);
    x_ANDNPS(&x3_, x5_);
    R(1) = R(3);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x4_, x0_);
    x0_ = XLD(0x20c19f8ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x5_);
    x_XORPS(&x7_, x4_);
    x_SUBPS(&x3_, x4_);
    x_MAXPS(&x3_, x0_);
    x_RCPPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD(0x20c1a30ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    XST((R(3)+0x180ull), x0_, 16);
    XST((R(3)+0x190ull), x7_, 16);
    ST32((R(3)+0x19cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1c21ba3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(3)+0x1c0ull));
    { uint64_t a_ = LD8((R(0)+0x18cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21bc2; }
    goto L_1c21bb3;
L_1c21bb3:
    R(2) = LD64((R(3)+0x1a0ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c21bc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c21ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c21bc2;
L_1c21bc2:
    R(2) = LD64((R(3)+0x1b0ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c21bd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c21ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0xc0ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xc0ull);
    R(4) -= 8; STS64(R(4), 0x1c21be5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c21bedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c21c00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1c21c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1c21c00:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(8) = LD64((R(1)+0x1b8ull));
    R(3) = R(1);
    R(0) = LD64((R(1)+0x1c0ull));
    R(2) = (uint32_t)(LD32((R(0)+0x128ull)));
    R(7) = (R(2)+R(2)*2);
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21c94; }
    goto L_1c21c32;
L_1c21c32:
    STS64((R(4)+0x10ull), R(6));
    x_XORPS(&x0_, x0_);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1c21c40;
L_1c21c40:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1c21c84; }
    goto L_1c21c47;
L_1c21c47:
    R(11) = (uint32_t)(LD32((R(8)+0x2cull)));
    R(0) = (R(3)+0xc0ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x30ull);
    R(1) = R(6);
    if (CC_A(&F)) {
    R(9) = R(6);
    }
    if (CC_A(&F)) { goto L_1c21c84; }
    goto L_1c21c64;
L_1c21c64:
    R(10) = R(3);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1c21c70;
L_1c21c70:
    { uint64_t a_ = LD32((R(10)+R(0))), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21c78; }
    goto L_1c21c76;
L_1c21c76:
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)), r_);
    }
    goto L_1c21c78;
L_1c21c78:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1c21c82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1c21c70; }
    goto L_1c21c84;
L_1c21c84:
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1c21c8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1c21c40; }
    goto L_1c21c8f;
L_1c21c8f:
    R(6) = LDS64((R(4)+0x10ull));
    goto L_1c21c94;
L_1c21c94:
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1c21ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1c21ca0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1c0ull));
    R(10) = R(2);
    R(3) = R(1);
    R(8) = (uint32_t)(0x1ull);
    R(11) = (uint32_t)(LD32((R(0)+0x118ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21db3; }
    goto L_1c21cd0;
L_1c21cd0:
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    goto L_1c21ce0;
L_1c21ce0:
    x4_ = XLD((R(10)), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(3)+0x180ull), 16);
    x6_ = x4_;
    x3_ = XLD((R(3)+0x190ull), 16);
    x1_ = x4_;
    x5_ = XLD(0x20c1a30ull, 4);
    R(1) = R(3);
    x_SHUFPS(&x6_, x4_, 255);
    R(9) = (uint32_t)((R(2)+0x3ull));
    x_SUBPS(&x1_, x6_);
    x_SHUFPS(&x5_, x5_, 0);
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x6_, x3_);
    x_MAXPS(&x1_, x7_);
    x_MAXPS(&x6_, x7_);
    x_MINPS(&x1_, x5_);
    x_MINPS(&x6_, x5_);
    x_CVTTPS2DQ(&x0_, x1_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSUBD(&x0_, x1_);
    XSTS((R(4)), x0_, 16);
    x_CVTTPS2DQ(&x0_, x6_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(31)); x6_ = t_; }
    x_PSUBD(&x0_, x6_);
    XSTS((R(4)+0x10ull), x0_, 16);
    goto L_1c21d54;
L_1c21d54:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2))));
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1c21d6d; }
    goto L_1c21d5e;
L_1c21d5e:
    goto L_1c21d60;
L_1c21d60:
    { uint64_t a_ = LD32((R(1)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(0)*4), r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1c21d6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1c21d60; }
    goto L_1c21d6d;
L_1c21d6d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)+0x10ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c21d8b; }
    goto L_1c21d77;
L_1c21d77:
    goto L_1c21d80;
L_1c21d80:
    { uint64_t a_ = LD32((R(1)+R(0)*4+0x60ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(0)*4+0x60ull), r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1c21d89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1c21d80; }
    goto L_1c21d8b;
L_1c21d8b:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1c21d97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1c21d54; }
    goto L_1c21d99;
L_1c21d99:
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1c21da3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1c21ce0; }
    goto L_1c21da9;
L_1c21da9:
    x7_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    goto L_1c21db3;
L_1c21db3:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1c21dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1c21dc0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(7));
    R(3) = R(1);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21dfb; }
    goto L_1c21de5;
L_1c21de5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c21dfb; }
    goto L_1c21de9;
L_1c21de9:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21dfb; }
    goto L_1c21dee;
L_1c21dee:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c21dfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c21dfb;
L_1c21dfb:
    R(2) = LD64((R(3)+0x10ull));
    ST64((R(3)+0x10ull), R(7));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21e29; }
    goto L_1c21e13;
L_1c21e13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c21e29; }
    goto L_1c21e17;
L_1c21e17:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21e29; }
    goto L_1c21e1c;
L_1c21e1c:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c21e29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c21e29;
L_1c21e29:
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

void F_1c21e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_1c21e40:
    R(0) = (uint32_t)(LD32((R(1)+0x7cull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x80ull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x84ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x88ull)));
    ST32((R(1)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8cull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x90ull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x94ull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0xb4ull), R(0));
    ST64((R(1)+0xbcull), R(0));
    ST64((R(1)+0xc4ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x370ull)); c->r[0] = r0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1c21ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1c21ec0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1c21f1d; }
    goto L_1c21ed2;
L_1c21ed2:
    R(2) = LD64((R(3)+0x1e0ull));
    R(8) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    ST64((R(3)+0x1e0ull), R(0));
    ST64((R(1)), R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x1e8ull)));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x1ecull)));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(3)+0x1ecull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1c21f1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1c29f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1c21f1d;
L_1c21f1d:
    { uint64_t a_ = LD32((R(3)+0x188ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21f78; }
    goto L_1c21f26;
L_1c21f26:
    R(1) = LD64((R(3)+0x170ull));
    R(9) = (R(3)+0x180ull);
    R(0) = LD64((R(9)));
    R(8) = (R(4)+0x20ull);
    ST64((R(3)+0x170ull), R(0));
    ST64((R(9)), R(1));
    R(1) = R(9);
    R(2) = (uint32_t)(LD32((R(3)+0x178ull)));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(3)+0x178ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x17cull)));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(3)+0x17cull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1c21f78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1c29f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1c21f78;
L_1c21f78:
    { uint64_t a_ = LD32((R(3)+0x1b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c21fd3; }
    goto L_1c21f81;
L_1c21f81:
    R(1) = LD64((R(3)+0x1a0ull));
    R(9) = (R(3)+0x1b0ull);
    R(0) = LD64((R(9)));
    R(8) = (R(4)+0x20ull);
    ST64((R(3)+0x1a0ull), R(0));
    ST64((R(9)), R(1));
    R(1) = R(9);
    R(2) = (uint32_t)(LD32((R(3)+0x1a8ull)));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(3)+0x1a8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(3)+0x1acull)));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(3)+0x1acull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1c21fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1c29f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1c21fd3;
L_1c21fd3:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x370ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1c21ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1c21ff0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1c22005ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1c21dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x370ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1c22020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1c22020:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x1c0ull));
    R(3) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x1c0ull), R(1));
    ST32((R(3)+0x1c8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(3)+0x1ccull)));
    ST32((R(3)+0x1ccull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c22068; }
    goto L_1c22052;
L_1c22052:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1c22068; }
    goto L_1c22056;
L_1c22056:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c22068; }
    goto L_1c2205b;
L_1c2205b:
    R(1) = LD64(0x213d970ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c22068ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1c22068;
L_1c22068:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x370ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1c22080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1c22080:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1c22095ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1c21dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x370ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1c220b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_1c220b0:
    R(0) = LD64((R(2)));
    R(8) = R(2);
    R(2) = R(1);
    R(1) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1c220c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1c220c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(7) = R(1);
    R(1) = R(2);
    R(3) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1c220d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c220e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c220fe; }
    goto L_1c220e7;
L_1c220e7:
    R(0) = LD64((R(3)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_1c220fe:
    R(1) = LD64(0x213d970ull);
    R(9) = 0x1d631e0ull;
    R(8) = 0x1d625c0ull;
    STS32((R(4)+0x20ull), 0x52ull);
    R(2) = (uint32_t)(0x2b8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c22126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c22143; }
    goto L_1c2212b;
L_1c2212b:
    R(8) = R(3);
    R(2) = R(7);
    R(1) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1c20450(c); return;
L_1c22143:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1c22150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c22150:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffc20ull);
    { uint64_t a_ = R(4), b_ = 0x4e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1c0ull));
    x_XORPS(&x4_, x4_);
    R(11) = R(1);
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+0x194ull), 4)).f[0]);
    R(14) = LD64((R(0)+0x8ull));
    R(13) = LD64((R(0)+0x10ull));
    x0_ = XLD((R(0)+0x194ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS8((R(5)+0x408ull), CC_B(&F));
    XSTS((R(5)+0x2b0ull), x0_, 16);
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+0x190ull), 4)).f[0]);
    x0_ = XLD((R(0)+0x190ull), 4);
    R(0) = (uint32_t)(LD32((R(0))));
    STS8((R(5)+0x400ull), CC_B(&F));
    x_SHUFPS(&x0_, x0_, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0x290ull), x0_, 16);
    R(0) = (R(14)+R(0)*4);
    STS64((R(5)+0x60ull), R(0));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c23f2d; }
    goto L_1c221d2;
L_1c221d2:
    STS64((R(4)+0x4d8ull), R(3));
    STS64((R(4)+0x4d0ull), R(6));
    R(6) = (R(14)+0x20ull);
    STS64((R(4)+0x4c8ull), R(7));
    STS64((R(4)+0x4c0ull), R(12));
    STS64((R(4)+0x4b8ull), R(15));
    R(15) = (R(13)+0x20ull);
    XSTS((R(4)+0x4a0ull), x6_, 16);
    XSTS((R(4)+0x490ull), x7_, 16);
    XSTS((R(4)+0x480ull), x8_, 16);
    XSTS((R(4)+0x470ull), x9_, 16);
    XSTS((R(4)+0x460ull), x10_, 16);
    XSTS((R(4)+0x450ull), x11_, 16);
    XSTS((R(4)+0x440ull), x12_, 16);
    XSTS((R(4)+0x430ull), x13_, 16);
    XSTS((R(4)+0x420ull), x14_, 16);
    XSTS((R(4)+0x410ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    goto L_1c22260;
L_1c22260:
    x3_ = XLD((R(13)), 16);
    XSTS((R(5)+0x170ull), x3_, 16);
    x11_ = x3_;
    x0_ = XLD((R(15)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0x180ull), x0_, 16);
    x2_ = XLD((R(15)), 16);
    x_SHUFPS(&x3_, x0_, 238);
    XSTS((R(5)+0x190ull), x2_, 16);
    x10_ = x3_;
    x_SHUFPS(&x11_, x0_, 68);
    x0_ = x2_;
    x_SHUFPS(&x0_, XLD((R(15)+0x10ull), 16), 68);
    x6_ = x11_;
    x_SHUFPS(&x2_, XLD((R(15)+0x10ull), 16), 238);
    x_SHUFPS(&x3_, x2_, 221);
    XSTS((R(5)+0x2a0ull), x3_, 16);
    XSTS((R(5)+0x1a0ull), x3_, 16);
    x_SHUFPS(&x6_, x0_, 136);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_SHUFPS(&x11_, x0_, 221);
    XSTS((R(5)+0xd0ull), x11_, 16);
    XSTS((R(5)+0x180ull), x11_, 16);
    x_SHUFPS(&x10_, x2_, 136);
    XSTS((R(5)+0x190ull), x10_, 16);
    x3_ = XLD((R(14)), 16);
    XSTS((R(5)), x3_, 16);
    x9_ = x3_;
    x0_ = XLD((R(6)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x2_ = XLD((R(6)), 16);
    x_SHUFPS(&x3_, x0_, 238);
    XSTS((R(5)+0x20ull), x2_, 16);
    x8_ = x3_;
    x_SHUFPS(&x9_, x0_, 68);
    x0_ = x2_;
    x_SHUFPS(&x0_, XLD((R(6)+0x10ull), 16), 68);
    x7_ = x9_;
    x_SHUFPS(&x2_, XLD((R(6)+0x10ull), 16), 238);
    x_SHUFPS(&x7_, x0_, 136);
    XSTS((R(5)), x7_, 16);
    x_SHUFPS(&x9_, x0_, 221);
    x0_ = x15_;
    XSTS((R(5)+0x1b0ull), x0_, 16);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    XSTS((R(5)+0x1d0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(5)+0x1e0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(5)+0x200ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x9_, 16);
    XSTS((R(5)+0x10ull), x9_, 16);
    x_SHUFPS(&x3_, x2_, 221);
    XSTS((R(5)+0x2c0ull), x3_, 16);
    XSTS((R(5)+0x30ull), x3_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD(0x20c19f8ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XSTS((R(5)+0x210ull), x0_, 16);
    x_SHUFPS(&x8_, x2_, 136);
    XSTS((R(5)+0x20ull), x8_, 16);
    R(0) = LD64((R(11)+0x1c0ull));
    x3_ = XLD((R(11)+0x180ull), 16);
    x5_ = XLD((R(11)+0x180ull), 16);
    R(3) = LD64((R(11)+0x1a8ull));
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+0x190ull), 4)).f[0]);
    R(7) = LD64((R(11)+0x1b8ull));
    x4_ = XLD((R(11)+0x180ull), 16);
    XSTS((R(5)+0xc0ull), x6_, 16);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_B(&F));
    XSTS((R(5)+0xe0ull), x10_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x4_, x4_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x0_ = XLD((R(11)+0x190ull), 16);
    x15_ = x9_;
    x1_ = XLD((R(11)+0x190ull), 16);
    x13_ = x10_;
    x2_ = XLD((R(11)+0x190ull), 16);
    x14_ = x7_;
    x7_ = XLD((R(11)+0xd0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x13_, x5_);
    x_MULPS(&x6_, x3_);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x14_, x3_);
    x_MULPS(&x15_, x4_);
    x3_ = x8_;
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x10ull), x6_, 16);
    x0_ = XLD(0x20c1a30ull, 4);
    x_ADDPS(&x15_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x6_;
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x11_, 16);
    x_MAXPS(&x1_, x14_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x6_, x7_, 85);
    x_MINPS(&x1_, x0_);
    XSTS((R(5)+0x40ull), x13_, 16);
    x_CVTTPS2DQ(&x12_, x1_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSUBD(&x12_, x1_);
    x_PSHUFD(&x2_, x7_, 170);
    x8_ = x12_;
    XSTS((R(5)+0x50ull), x3_, 16);
    x9_ = x12_;
    { XMM t_ = x8_; x_PSLLD(&t_, immx(31)); x8_ = t_; }
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x10_ = x12_;
    x_PXOR(&x12_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x12_, XLD(0x213d950ull, 16));
    x_MAXPS(&x13_, x3_);
    x3_ = XLD((R(11)+0xc0ull), 16);
    x_MINPS(&x13_, x0_);
    x_PSHUFD(&x1_, x3_, 170);
    x_MAXPS(&x11_, x15_);
    x_PSHUFD(&x4_, x3_, 85);
    x_MINPS(&x11_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x5_, x3_, 255);
    x_PXOR(&x5_, x1_);
    { XMM t_ = x9_; x_PSLLD(&t_, immx(30)); x9_ = t_; }
    x_PAND(&x5_, x8_);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_PXOR(&x5_, x1_);
    { XMM t_ = x10_; x_PSLLD(&t_, immx(29)); x10_ = t_; }
    x_PAND(&x4_, x8_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_PXOR(&x4_, x0_);
    x1_ = x12_;
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x6_, x0_);
    x_PAND(&x5_, x9_);
    x_PXOR(&x5_, x4_);
    x_PAND(&x6_, x8_);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x0_, x7_, 255);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x0_, x9_);
    x_PXOR(&x0_, x6_);
    x_PXOR(&x0_, x5_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x5_);
    x3_ = XLD((R(11)), 16);
    x_PANDN(&x1_, x0_);
    x7_ = XLD((R(11)+0x10ull), 16);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x2_, x7_, 170);
    x_PSHUFD(&x4_, x3_, 85);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PAND(&x4_, x8_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x5_, x3_, 255);
    x3_ = XLD((R(11)+0xe0ull), 16);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x8_);
    x_PAND(&x6_, x8_);
    x_PXOR(&x6_, x0_);
    x_PXOR(&x5_, x1_);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x0_, x7_, 255);
    x7_ = XLD((R(11)+0xf0ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x0_, x2_);
    x_PAND(&x5_, x9_);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x2_, x7_, 170);
    x_PAND(&x0_, x9_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x5_, x3_, 255);
    x_PANDN(&x12_, x0_);
    x_PXOR(&x5_, x1_);
    XSTS((R(4)), x12_, 16);
    x_CVTTPS2DQ(&x12_, x11_);
    { XMM t_ = x11_; x_PSRLD(&t_, immx(31)); x11_ = t_; }
    x_PSUBD(&x12_, x11_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PXOR(&x4_, x0_);
    x9_ = x12_;
    x10_ = x12_;
    { XMM t_ = x9_; x_PSLLD(&t_, immx(31)); x9_ = t_; }
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x11_ = x12_;
    x_PXOR(&x12_, XLD(0x213d940ull, 16));
    x_PAND(&x5_, x9_);
    x_PCMPGTD(&x12_, XLD(0x213d950ull, 16));
    x_PXOR(&x5_, x1_);
    x_PAND(&x4_, x9_);
    { XMM t_ = x10_; x_PSLLD(&t_, immx(30)); x10_ = t_; }
    x_PXOR(&x4_, x0_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x6_, x0_);
    { XMM t_ = x11_; x_PSLLD(&t_, immx(29)); x11_ = t_; }
    x_PAND(&x6_, x9_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_PXOR(&x6_, x0_);
    x_PAND(&x5_, x10_);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x0_, x7_, 255);
    x_PXOR(&x0_, x2_);
    x8_ = x12_;
    x_PAND(&x0_, x9_);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x6_);
    x_PXOR(&x0_, x5_);
    x_PAND(&x0_, x11_);
    x_PXOR(&x0_, x5_);
    x3_ = XLD((R(11)+0x20ull), 16);
    x_PANDN(&x8_, x0_);
    x7_ = XLD((R(11)+0x30ull), 16);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x7_, 170);
    x_PSHUFD(&x4_, x3_, 85);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PAND(&x4_, x9_);
    x_PSHUFD(&x5_, x3_, 255);
    x3_ = XLD((R(11)+0x100ull), 16);
    x_PXOR(&x4_, x0_);
    x_PXOR(&x5_, x1_);
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    x_PAND(&x5_, x9_);
    x_PXOR(&x5_, x1_);
    x_PAND(&x6_, x9_);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x0_, x7_, 255);
    x7_ = XLD((R(11)+0x110ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x9_);
    x_PAND(&x5_, x10_);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x2_, x7_, 170);
    x_PAND(&x0_, x10_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PXOR(&x0_, x5_);
    x_PAND(&x0_, x11_);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x5_, x3_, 255);
    x_PANDN(&x12_, x0_);
    x_PXOR(&x5_, x1_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_PAND(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)), 16);
    x_PAND(&x0_, x12_);
    XSTS((R(4)), x0_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    x_PXOR(&x4_, x0_);
    x_CVTTPS2DQ(&x12_, x13_);
    { XMM t_ = x13_; x_PSRLD(&t_, immx(31)); x13_ = t_; }
    x_PSUBD(&x12_, x13_);
    x9_ = x12_;
    x10_ = x12_;
    x11_ = x12_;
    { XMM t_ = x9_; x_PSLLD(&t_, immx(31)); x9_ = t_; }
    x_PXOR(&x12_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x12_, XLD(0x213d950ull, 16));
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_PAND(&x5_, x9_);
    { XMM t_ = x10_; x_PSLLD(&t_, immx(30)); x10_ = t_; }
    x_PXOR(&x5_, x1_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_PAND(&x4_, x9_);
    { XMM t_ = x11_; x_PSLLD(&t_, immx(29)); x11_ = t_; }
    x_PXOR(&x4_, x0_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x6_, x0_);
    x_PAND(&x5_, x10_);
    x_PAND(&x6_, x9_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x0_, x7_, 255);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x9_);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x6_);
    x3_ = XLD((R(11)+0x40ull), 16);
    x_PXOR(&x0_, x5_);
    x7_ = XLD((R(11)+0x50ull), 16);
    x_PAND(&x0_, x11_);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x2_, x7_, 170);
    x8_ = x12_;
    x_PANDN(&x8_, x0_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x0_, x3_, 0);
    x_PAND(&x13_, x8_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PSHUFD(&x4_, x3_, 85);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x5_, x3_, 255);
    x3_ = XLD((R(11)+0x120ull), 16);
    x_PAND(&x4_, x9_);
    x_PXOR(&x4_, x0_);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x9_);
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    x_PXOR(&x5_, x1_);
    x_PAND(&x6_, x9_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x6_, x0_);
    x_PXOR(&x5_, x4_);
    x_PAND(&x5_, x10_);
    x_PSHUFD(&x0_, x7_, 255);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x5_, x4_);
    x_PAND(&x0_, x9_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PXOR(&x0_, x2_);
    x_XORPS(&x7_, x7_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x6_);
    x_PXOR(&x0_, x5_);
    x_PAND(&x0_, x11_);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x5_, x3_, 255);
    x_PANDN(&x12_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_PAND(&x0_, x12_);
    XSTS((R(4)), x0_, 16);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MINPS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_MAXPS(&x0_, x7_);
    x_MINPS(&x14_, x15_);
    x15_ = XLDS((R(5)+0x40ull), 16);
    x_MINPS(&x15_, XLDS((R(5)+0x50ull), 16));
    x_CVTTPS2DQ(&x11_, x0_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSUBD(&x11_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x8_ = x11_;
    x_PXOR(&x4_, x0_);
    x10_ = x11_;
    { XMM t_ = x8_; x_PSLLD(&t_, immx(31)); x8_ = t_; }
    x9_ = x11_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PXOR(&x11_, XLD(0x213d940ull, 16));
    x_PAND(&x4_, x8_);
    x_PCMPGTD(&x11_, XLD(0x213d950ull, 16));
    x_PXOR(&x4_, x0_);
    x_MAXPS(&x14_, x7_);
    x_MAXPS(&x15_, x7_);
    x7_ = XLD((R(11)+0x130ull), 16);
    x_PSHUFD(&x0_, x7_, 0);
    x_PSHUFD(&x6_, x7_, 85);
    x_PXOR(&x6_, x0_);
    { XMM t_ = x10_; x_PSLLD(&t_, immx(29)); x10_ = t_; }
    x_PAND(&x6_, x8_);
    { XMM t_ = x9_; x_PSLLD(&t_, immx(30)); x9_ = t_; }
    x_PXOR(&x6_, x0_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_PSHUFD(&x2_, x7_, 170);
    x3_ = XLD((R(11)+0x60ull), 16);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x8_);
    x_PSHUFD(&x0_, x7_, 255);
    x7_ = XLD((R(11)+0x70ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PXOR(&x5_, x1_);
    x_PXOR(&x0_, x2_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x2_, x7_, 170);
    x_PAND(&x0_, x9_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x5_, x9_);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PAND(&x0_, x10_);
    x12_ = x11_;
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x5_, x3_, 255);
    x_PANDN(&x12_, x0_);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x8_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(11)+0x140ull), 16);
    x_PXOR(&x4_, x0_);
    x_PAND(&x4_, x8_);
    x_PXOR(&x5_, x1_);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    x_PAND(&x5_, x9_);
    x_PAND(&x6_, x8_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PSHUFD(&x0_, x7_, 255);
    x_PAND(&x12_, x13_);
    x7_ = XLD((R(11)+0x150ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x0_, x9_);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PXOR(&x0_, x5_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x5_);
    x_PANDN(&x11_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_PAND(&x0_, x11_);
    x_CVTTPS2DQ(&x11_, x14_);
    XSTS((R(4)), x0_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    x_PXOR(&x4_, x0_);
    { XMM t_ = x14_; x_PSRLD(&t_, immx(31)); x14_ = t_; }
    x_PSUBD(&x11_, x14_);
    x8_ = x11_;
    x10_ = x11_;
    x9_ = x11_;
    { XMM t_ = x8_; x_PSLLD(&t_, immx(31)); x8_ = t_; }
    x_PXOR(&x11_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x11_, XLD(0x213d950ull, 16));
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PAND(&x4_, x8_);
    { XMM t_ = x10_; x_PSLLD(&t_, immx(29)); x10_ = t_; }
    x_PXOR(&x4_, x0_);
    { XMM t_ = x9_; x_PSLLD(&t_, immx(30)); x9_ = t_; }
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_PAND(&x6_, x8_);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_PXOR(&x6_, x0_);
    x13_ = x11_;
    x_PSHUFD(&x2_, x7_, 170);
    x_PSHUFD(&x5_, x3_, 255);
    x3_ = XLD((R(11)+0x80ull), 16);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x8_);
    x_PSHUFD(&x0_, x7_, 255);
    x7_ = XLD((R(11)+0x90ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PXOR(&x5_, x1_);
    x_PXOR(&x0_, x2_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x2_, x7_, 170);
    x_PAND(&x0_, x9_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x5_, x9_);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x5_, x3_, 255);
    x_PANDN(&x13_, x0_);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x8_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(11)+0x160ull), 16);
    x_PXOR(&x4_, x0_);
    x_PAND(&x4_, x8_);
    x_PXOR(&x5_, x1_);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    x_PAND(&x5_, x9_);
    x_PAND(&x6_, x8_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PSHUFD(&x0_, x7_, 255);
    x_PAND(&x13_, x12_);
    x7_ = XLD((R(11)+0x170ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x0_, x9_);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PXOR(&x0_, x5_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x5_);
    x_PANDN(&x11_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_PAND(&x0_, x11_);
    x_CVTTPS2DQ(&x11_, x15_);
    XSTS((R(4)), x0_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    x_PXOR(&x4_, x0_);
    { XMM t_ = x15_; x_PSRLD(&t_, immx(31)); x15_ = t_; }
    x_PSUBD(&x11_, x15_);
    x8_ = x11_;
    x10_ = x11_;
    x9_ = x11_;
    { XMM t_ = x8_; x_PSLLD(&t_, immx(31)); x8_ = t_; }
    x_PXOR(&x11_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x11_, XLD(0x213d950ull, 16));
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PAND(&x4_, x8_);
    { XMM t_ = x10_; x_PSLLD(&t_, immx(29)); x10_ = t_; }
    x_PXOR(&x4_, x0_);
    { XMM t_ = x9_; x_PSLLD(&t_, immx(30)); x9_ = t_; }
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_PAND(&x6_, x8_);
    x_PSHUFD(&x2_, x7_, 170);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x5_, x3_, 255);
    x3_ = XLD((R(11)+0xa0ull), 16);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x8_);
    x_PSHUFD(&x0_, x7_, 255);
    x7_ = XLD((R(11)+0xb0ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PXOR(&x5_, x1_);
    x_PXOR(&x0_, x2_);
    x_PSHUFD(&x1_, x3_, 170);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x2_, x7_, 170);
    x_PAND(&x0_, x9_);
    x_PXOR(&x5_, x4_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x5_, x9_);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x6_, x7_, 85);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x4_, x3_, 85);
    x_PAND(&x0_, x10_);
    x12_ = x11_;
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x5_, x3_, 255);
    x_PANDN(&x12_, x0_);
    x_PXOR(&x5_, x1_);
    x_PAND(&x5_, x8_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PXOR(&x4_, x0_);
    x_PXOR(&x5_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_PAND(&x12_, x13_);
    x_PAND(&x4_, x8_);
    XSTS((R(5)+0x150ull), x12_, 16);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_PXOR(&x6_, x0_);
    x_PXOR(&x5_, x4_);
    x_PAND(&x6_, x8_);
    x_PAND(&x5_, x9_);
    x_PXOR(&x6_, x0_);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x0_, x7_, 255);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x8_);
    x_PXOR(&x0_, x2_);
    x_PXOR(&x0_, x6_);
    x_PAND(&x0_, x9_);
    x_PXOR(&x0_, x6_);
    x_PXOR(&x0_, x5_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x0_, x5_);
    x_PANDN(&x11_, x0_);
    x_PSHUFD(&x0_, x12_, 177);
    x_POR(&x0_, x12_);
    x_PAND(&x1_, x11_);
    x_PSHUFD(&x2_, x0_, 78);
    x_POR(&x2_, x0_);
    XSTS((R(4)), x1_, 16);
    R(10) = (uint32_t)((uint32_t)x2_.q[0]);
    XSTS((R(5)+0x280ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2378c; }
    goto L_1c22ec3;
L_1c22ec3:
    x3_ = XLD(0x20c1a10ull, 4);
    x_XORPS(&x4_, x4_);
    x_PSHUFD(&x3_, x3_, 0);
    XSTS((R(5)+0x140ull), x3_, 16);
    goto L_1c22ee0;
L_1c22ee0:
    x5_ = XLDS((R(5)+0xc0ull), 16);
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x13_ = XLDS((R(5)+0xd0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x10_ = XLDS((R(5)+0xe0ull), 16);
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x2_;
    x_PSUBD(&x0_, x3_);
    x1_ = x0_;
    x_PAND(&x0_, x2_);
    XSTS((R(5)+0x130ull), x0_, 16);
    x_PANDN(&x1_, x12_);
    XSTS((R(5)+0x280ull), x0_, 16);
    x_PCMPEQD(&x1_, x4_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(2) = (uint32_t)(CTZ64(v_));
    } }
    XSTS((R(5)+0x90ull), x1_, 16);
    STS32((R(5)+0x410ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(0)+R(3)+0x10ull), 16);
    x4_ = XLD((R(0)+R(3)), 16);
    x3_ = x0_;
    x1_ = x0_;
    x_SHUFPS(&x3_, x0_, 0);
    x_SHUFPS(&x1_, x0_, 85);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 170);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 255);
    XSTS((R(5)+0xf0ull), x0_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_SUBPS(&x5_, x0_);
    XSTS((R(5)+0x220ull), x11_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_SUBPS(&x13_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 170);
    x_SUBPS(&x10_, x0_);
    XSTS((R(5)+0x70ull), x5_, 16);
    x8_ = x5_;
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x8_, x1_);
    x9_ = x13_;
    x6_ = x13_;
    x_MULPS(&x6_, x1_);
    x0_ = x10_;
    x_MULPS(&x0_, x1_);
    x7_ = x10_;
    x1_ = x10_;
    x_MULPS(&x9_, x2_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x9_, x0_);
    XSTS((R(5)+0x80ull), x10_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x7_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x8_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)+R(7)+0x10ull), 16);
    x5_ = x0_;
    XSTS((R(5)+0x160ull), x0_, 16);
    x10_ = x0_;
    x_SHUFPS(&x5_, x0_, 0);
    x_SHUFPS(&x10_, x0_, 85);
    x2_ = x0_;
    XSTS((R(5)+0xa0ull), x5_, 16);
    x_ADDPS(&x6_, x1_);
    XSTS((R(5)+0xb0ull), x10_, 16);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x4_);
    x4_ = XLD((R(0)+R(7)), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x0_;
    x15_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = x4_;
    x_SHUFPS(&x1_, x0_, 255);
    x_SHUFPS(&x2_, x0_, 170);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    x_SUBPS(&x14_, x1_);
    x_SHUFPS(&x3_, x4_, 170);
    XSTS((R(5)+0x110ull), x1_, 16);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_SUBPS(&x15_, x1_);
    XSTS((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x1_, x3_);
    x_SHUFPS(&x4_, x4_, 255);
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 16);
    XSTS((R(5)+0x40ull), x2_, 16);
    XSTS((R(5)+0x100ull), x4_, 16);
    x3_ = x15_;
    x_MULPS(&x3_, x2_);
    x11_ = x15_;
    x0_ = x1_;
    x_MULPS(&x11_, x10_);
    x_MULPS(&x0_, x10_);
    x12_ = x1_;
    XSTS((R(4)+0x30ull), x1_, 16);
    x_MULPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x12_, x5_);
    x0_ = x14_;
    x_MULPS(&x0_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x10_);
    x10_ = x3_;
    x_MULPS(&x10_, x3_);
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x3_, x9_);
    x0_ = x15_;
    x_ADDPS(&x10_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x2_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x5_ = XLDS((R(5)+0x90ull), 16);
    x_ADDPS(&x11_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x12_, x7_);
    x_ADDPS(&x11_, x1_);
    x1_ = x2_;
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x12_, x3_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x10_, x1_);
    x_XORPS(&x1_, x1_);
    x_MAXPS(&x6_, x1_);
    x_ADDPS(&x0_, x4_);
    x4_ = x7_;
    x_ANDNPS(&x5_, x6_);
    x_MULPS(&x4_, x7_);
    x6_ = XLDS((R(5)+0x90ull), 16);
    x_MAXPS(&x0_, x1_);
    x1_ = x8_;
    x_ANDNPS(&x6_, x0_);
    x_MULPS(&x1_, x8_);
    x0_ = x9_;
    XSTS((R(5)+0x50ull), x6_, 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x2_, x8_);
    x0_ = x6_;
    x_MULPS(&x0_, x5_);
    x1_ = x10_;
    x_XORPS(&x7_, x7_);
    x_ADDPS(&x12_, x2_);
    x_SUBPS(&x12_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x2_ = x12_;
    x3_ = x12_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x3_, x4_);
    x0_ = x1_;
    x_SUBPS(&x12_, x1_);
    x_MULPS(&x0_, x4_);
    x4_ = XLDS(0x1f6f970ull, 16);
    x_ADDPS(&x12_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x3_;
    x1_ = x12_;
    x_SQRTPS(&x8_, x2_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x0_, x8_);
    XSTS((R(5)+0x230ull), x8_, 16);
    x_CMPPS(&x3_, x8_, 1);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_MINPS(&x7_, x0_);
    x_RCPPS(&x0_, x12_);
    x_MULPS(&x7_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x5_);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x0_, x3_);
    x_XORPS(&x3_, x3_);
    x_ADDPS(&x1_, x5_);
    x9_ = x1_;
    x_MULPS(&x9_, x12_);
    x_MULPS(&x9_, x1_);
    x1_ = x12_;
    x_MULPS(&x9_, XLD(0x213d9a0ull, 16));
    x_CMPPS(&x9_, x2_, 1);
    x_ANDPS(&x9_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_CMPPS(&x1_, x0_, 1);
    x_ANDPS(&x9_, x1_);
    x0_ = x9_;
    x_CMPPS(&x0_, x3_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2351b; }
    goto L_1c23254;
L_1c23254:
    x1_ = XLDS((R(5)+0x70ull), 16);
    x3_ = x13_;
    x2_ = XLDS((R(5)+0x80ull), 16);
    x_SUBPS(&x3_, x15_);
    x0_ = x1_;
    x5_ = x2_;
    x_SUBPS(&x0_, x14_);
    x_SUBPS(&x5_, x8_);
    XSTS((R(5)+0x250ull), x3_, 16);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_MULPS(&x0_, x7_);
    XSTS((R(5)+0x270ull), x5_, 16);
    x_SUBPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    XSTS((R(5)+0x70ull), x1_, 16);
    x_SUBPS(&x13_, x0_);
    x0_ = x5_;
    x5_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x5_, x5_, 85);
    x_MULPS(&x5_, XLDS((R(5)+0x160ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(1)+R(3)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULPS(&x0_, XLDS((R(5)+0xf0ull), 16));
    x1_ = x5_;
    x3_ = x5_;
    XSTS((R(5)+0x80ull), x2_, 16);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 85);
    x2_ = x4_;
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x3_, x5_, 0);
    x_SUBPS(&x2_, x7_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x7_, XLDS((R(4)+0x20ull), 16));
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    XSTS((R(5)+0xf0ull), x2_, 16);
    XSTS((R(5)+0x160ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x2_;
    XSTS((R(5)+0x260ull), x1_, 16);
    x_MULPS(&x0_, x4_);
    XSTS((R(4)+0x30ull), x4_, 16);
    x_SUBPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x2_ = x6_;
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x13_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x5_;
    x_MULPS(&x13_, x13_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x70ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x80ull), 16);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x1_, x1_);
    x_RSQRTPS(&x4_, x2_);
    x_ADDPS(&x6_, x5_);
    x5_ = XLDS((R(5)+0xf0ull), 16);
    x_ADDPS(&x13_, x1_);
    x_MULPS(&x6_, x4_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x13_, x0_);
    x2_ = XLDS(0x1f70010ull, 16);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(5)+0x220ull), 16));
    x_XORPS(&x3_, x3_);
    x1_ = x3_;
    x_CMPPS(&x1_, x13_, 1);
    x_ADDPS(&x7_, x0_);
    x_RSQRTPS(&x0_, x13_);
    x_MULPS(&x7_, x13_);
    x13_ = XLDS((R(5)+0xb0ull), 16);
    x_ANDPS(&x1_, x0_);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x7_, x4_);
    x4_ = XLDS(0x1f6f970ull, 16);
    x_ANDPS(&x7_, x9_);
    x_ANDNPS(&x2_, x7_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, x9_);
    x0_ = x2_;
    x_CMPPS(&x0_, x3_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23525; }
    goto L_1c233fa;
L_1c233fa:
    x6_ = XLDS((R(5)+0x90ull), 16);
    x_ANDPS(&x2_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x12_);
    x12_ = XLDS((R(5)+0xa0ull), 16);
    x_RCPPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x1_, XLDS((R(5)+0x230ull), 16));
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x1_);
    x_RCPPS(&x0_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(5)+0x160ull), 16));
    x_ADDPS(&x0_, XLDS((R(5)+0x240ull), 16));
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x14_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x7_, XLDS((R(5)+0x260ull), 16));
    x_ADDPS(&x0_, XLDS((R(5)+0x250ull), 16));
    x_ADDPS(&x7_, XLDS((R(5)+0x270ull), 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x15_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x8_, x7_);
    x11_ = x15_;
    x10_ = x15_;
    x_MULPS(&x11_, x13_);
    x_MULPS(&x10_, x15_);
    x1_ = x8_;
    x_MULPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_ADDPS(&x11_, x0_);
    x_ADDPS(&x11_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x8_);
    x0_ = x11_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLDS((R(5)+0x100ull), 16));
    x_MAXPS(&x0_, x3_);
    x_ANDNPS(&x6_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    XSTS((R(5)+0x50ull), x6_, 16);
    x_ADDPS(&x10_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x10_, x1_);
    x_SUBPS(&x10_, x0_);
    x0_ = x14_;
    x_ADDPS(&x0_, XLDS((R(5)+0x110ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(5)), x0_, 16);
    x0_ = x15_;
    x_ADDPS(&x0_, XLDS((R(5)+0x120ull), 16));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x0_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    goto L_1c23536;
L_1c2351b:
    x13_ = XLDS((R(5)+0xb0ull), 16);
    goto L_1c23529;
L_1c23525:
    x6_ = XLDS((R(5)+0x50ull), 16);
    goto L_1c23529;
L_1c23529:
    x2_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(5)+0xa0ull), 16);
    goto L_1c23536;
L_1c23536:
    x7_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x10_;
    x_PSHUFD(&x4_, x7_, 255);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = x1_;
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    x_ORPS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_PANDN(&x0_, x4_);
    x_PANDN(&x0_, XLDS((R(4)), 16));
    XSTS((R(4)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23762; }
    goto L_1c23572;
L_1c23572:
    x_RSQRTPS(&x0_, x10_);
    x5_ = x3_;
    x_CMPPS(&x5_, x10_, 1);
    x_ANDPS(&x5_, x0_);
    x_MULPS(&x10_, x2_);
    x_PSHUFD(&x2_, x7_, 170);
    x6_ = x7_;
    x_SHUFPS(&x6_, x7_, 85);
    x0_ = x6_;
    x_PSHUFD(&x1_, x7_, 255);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x10_, x5_);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x10_, x11_);
    x_CMPPS(&x6_, x10_, 1);
    x3_ = x6_;
    x4_ = x10_;
    x_CMPPS(&x4_, x0_, 1);
    x0_ = x2_;
    x_POR(&x6_, x4_);
    x_ANDNPS(&x6_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    x_PXOR(&x0_, x1_);
    x_PANDN(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    x1_ = x4_;
    x_PANDN(&x1_, x2_);
    x_POR(&x3_, x1_);
    x_PAND(&x3_, x9_);
    x_PANDN(&x3_, XLDS((R(4)), 16));
    XSTS((R(4)), x3_, 16);
    x1_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23767; }
    goto L_1c235fb;
L_1c235fb:
    x_MULPS(&x5_, XLDS((R(5)+0x50ull), 16));
    x0_ = x10_;
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x14_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x5_, x7_);
    x_ANDPS(&x5_, x6_);
    x_MULPS(&x14_, x5_);
    x_ADDPS(&x0_, x14_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0x1b0ull), x0_, 16);
    x0_ = x10_;
    x_MULPS(&x10_, XLDS((R(5)+0x40ull), 16));
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x8_, x10_);
    x_SUBPS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x15_, x5_);
    x_ADDPS(&x0_, x15_);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x0_, x8_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    XSTS((R(5)+0x1d0ull), x0_, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XSTS((R(5)+0x210ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23762; }
    goto L_1c23695;
L_1c23695:
    R(0) = LD64((R(11)+0x1c0ull));
    R(9) = LD64((R(11)+0x1b0ull));
    x0_ = XLD(0x20c19f4ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = LD64((R(0)+0x120ull));
    x_MULPS(&x11_, x0_);
    R(0) = (uint32_t)(LD32((R(1)+R(2)*8)));
    R(8) = (uint32_t)(LD32((R(1)+R(2)*8+0x4ull)));
    R(2) = LD64((R(11)+0x1a0ull));
    x_ADDPS(&x11_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    x3_ = XLD((R(0)+R(9)), 16);
    x_SUBPS(&x3_, XLD((R(0)+R(2)), 16));
    x2_ = XLD((R(8)+R(9)), 16);
    x_SUBPS(&x2_, XLD((R(8)+R(2)), 16));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SUBPS(&x2_, x3_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x1_, x11_);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(5)+0x1e0ull), x0_, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x2_, x11_);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x3_, x3_, 170);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x0_, x1_);
    x_ANDPS(&x2_, x6_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(5)+0x200ull), x0_, 16);
    goto L_1c23762;
L_1c23762:
    x1_ = XLDS((R(4)), 16);
    goto L_1c23767;
L_1c23767:
    x2_ = XLDS((R(5)+0x130ull), 16);
    x_XORPS(&x4_, x4_);
    x3_ = XLDS((R(5)+0x140ull), 16);
    x12_ = XLDS((R(5)+0x150ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c23786ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c22ee0; }
    goto L_1c2378c;
L_1c2378c:
    R(0) = LD64((R(11)+0x1c0ull));
    x_XORPS(&x0_, x0_);
    R(10) = LD64((R(11)+0x1a0ull));
    x_XORPS(&x15_, x15_);
    R(3) = LD64((R(11)+0x1b0ull));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x190ull), 4)).f[0]);
    x_PSHUFD(&x0_, x1_, 177);
    x_POR(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_POR(&x1_, x0_);
    R(8) = (uint32_t)((uint32_t)x1_.q[0]);
    XSTS((R(5)+0x2d0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23b76; }
    goto L_1c237db;
L_1c237db:
    x3_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x3_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XSTS((R(5)+0x140ull), x0_, 16);
    goto L_1c237f1;
L_1c237f1:
    x12_ = XLDS((R(5)+0xc0ull), 16);
    R(2) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x13_ = XLDS((R(5)+0xd0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x9_ = XLDS((R(4)+0x60ull), 16);
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    x10_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x14_ = XLDS((R(5)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    STS32((R(5)+0x418ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x1_ = XLD((R(1)+R(10)), 16);
    x7_ = XLD((R(1)+R(3)), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x5_ = x1_;
    x_SUBPS(&x12_, x0_);
    x_SHUFPS(&x5_, x1_, 255);
    x0_ = x1_;
    XSTS((R(5)+0x100ull), x1_, 16);
    x_SHUFPS(&x0_, x1_, 85);
    x2_ = x7_;
    x_SUBPS(&x13_, x0_);
    x_SHUFPS(&x2_, x7_, 255);
    x0_ = x1_;
    XSTS((R(4)+0x10ull), x2_, 16);
    x_SHUFPS(&x0_, x1_, 170);
    x1_ = x7_;
    x_SUBPS(&x14_, x0_);
    x_SHUFPS(&x1_, x7_, 0);
    x_SUBPS(&x9_, x1_);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x7_;
    x4_ = x13_;
    x_SHUFPS(&x1_, x7_, 85);
    x_SUBPS(&x10_, x1_);
    XSTS((R(5)+0x120ull), x1_, 16);
    x_MULPS(&x4_, x13_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x8_ = x9_;
    x_SUBPS(&x11_, x1_);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_MULPS(&x8_, x9_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x6_ = x10_;
    x_MULPS(&x6_, x13_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x8_, x1_);
    x1_ = x14_;
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x14_);
    x_SUBPS(&x4_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x1_);
    x1_ = x8_;
    x_SUBPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x2_ = x6_;
    x_SUBPS(&x1_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x6_);
    x3_ = x6_;
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x6_, x1_);
    x_SUBPS(&x2_, x0_);
    x_ADDPS(&x6_, x3_);
    x_SQRTPS(&x0_, x2_);
    x_SQRTPS(&x1_, x2_);
    XSTS((R(5)+0x130ull), x0_, 16);
    x0_ = x3_;
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_MINPS(&x1_, x0_);
    x_RCPPS(&x0_, x6_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_SUBPS(&x0_, x5_);
    XSTS((R(5)+0x150ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_SQRTPS(&x0_, x2_);
    x_ADDPS(&x1_, x5_);
    x5_ = XLDS(0x1f6f970ull, 16);
    x_CMPPS(&x3_, x0_, 1);
    x4_ = x1_;
    x_MULPS(&x4_, x6_);
    x_MULPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x150ull), 16);
    x0_ = x1_;
    x_CMPPS(&x0_, x5_, 1);
    x_MULPS(&x4_, XLD(0x213d9a0ull, 16));
    x_ANDPS(&x3_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, XLDS((R(5)+0x140ull), 16), 1);
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x3_);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x4_, x0_);
    x0_ = x4_;
    x_CMPPS(&x0_, x15_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23a89; }
    goto L_1c239dd;
L_1c239dd:
    x2_ = x5_;
    x_SUBPS(&x12_, x9_);
    x_SUBPS(&x2_, x1_);
    x0_ = x3_;
    x_SUBPS(&x13_, x10_);
    x_SUBPS(&x14_, x11_);
    x_ANDPS(&x2_, x4_);
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x6_, x2_);
    x_RCPPS(&x1_, x6_);
    x_MULPS(&x1_, XLDS((R(5)+0x130ull), 16));
    x_ANDPS(&x1_, x0_);
    x0_ = x5_;
    x_SUBPS(&x0_, x1_);
    x_RCPPS(&x0_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x12_, x2_);
    x_MULPS(&x13_, x2_);
    x_MULPS(&x14_, x2_);
    x_ADDPS(&x9_, x12_);
    x_ADDPS(&x10_, x13_);
    x_ADDPS(&x11_, x14_);
    x0_ = x9_;
    x8_ = x9_;
    x_ADDPS(&x0_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x8_, x9_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_ADDPS(&x8_, x3_);
    XSTS((R(5)), x0_, 16);
    x0_ = x10_;
    x_ADDPS(&x0_, XLDS((R(5)+0x120ull), 16));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = x11_;
    x_ADDPS(&x0_, XLDS((R(5)+0x110ull), 16));
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    goto L_1c23a89;
L_1c23a89:
    x_RSQRTPS(&x0_, x8_);
    x1_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_SUBPS(&x1_, x0_);
    x2_ = x1_;
    x_CMPPS(&x2_, x15_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23b6d; }
    goto L_1c23aab;
L_1c23aab:
    x0_ = x2_;
    x_ANDPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x1_, x9_);
    x_SUBPS(&x0_, x11_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    XSTS((R(5)+0x1b0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x_SUBPS(&x1_, x10_);
    XSTS((R(5)+0x1d0ull), x0_, 16);
    x0_ = x2_;
    x_ANDPS(&x0_, x5_);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(5)+0x1c0ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XSTS((R(5)+0x210ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23b6d; }
    goto L_1c23b15;
L_1c23b15:
    x_SUBPS(&x7_, XLDS((R(5)+0x100ull), 16));
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_ANDPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_ANDPS(&x0_, x2_);
    x_SHUFPS(&x7_, x7_, 170);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XSTS((R(5)+0x1e0ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_ADDPS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(5)+0x200ull), x0_, 16);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    goto L_1c23b6d;
L_1c23b6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c23b70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c237f1; }
    goto L_1c23b76;
L_1c23b76:
    x11_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x10_ = x11_;
    x_CMPPS(&x10_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x10_));
    XSTS((R(4)+0x30ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23e90; }
    goto L_1c23b9b;
L_1c23b9b:
    { uint64_t a_ = LDS8((R(5)+0x400ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x9_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_RCPPS(&x8_, x0_);
    XSTS((R(4)+0x10ull), x8_, 16);
    if (CC_E(&F)) { goto L_1c23db3; }
    goto L_1c23bb7;
L_1c23bb7:
    x3_ = XLDS((R(4)+0x50ull), 16);
    x6_ = x9_;
    x4_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x0_ = x3_;
    x12_ = XLDS((R(5)+0xc0ull), 16);
    x1_ = x4_;
    x14_ = XLDS((R(5)+0xd0ull), 16);
    x13_ = XLDS((R(5)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x7_, x12_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x10_, x14_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x6_, x9_);
    x_ADDPS(&x6_, x0_);
    x0_ = x11_;
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x0_, x6_);
    x_RSQRTPS(&x5_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x3_, x5_);
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x9_, x5_);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x8_, x13_);
    x_SUBPS(&x10_, x0_);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x2_ = x10_;
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x9_);
    x1_ = x8_;
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x3_, XLDS((R(5)+0x290ull), 16));
    x_SUBPS(&x8_, x2_);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x10_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x8_;
    x_MULPS(&x3_, x5_);
    x_MULPS(&x1_, x8_);
    x2_ = x10_;
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD(0x20c19f0ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x11_);
    x_RSQRTPS(&x4_, x2_);
    x_MULPS(&x4_, x3_);
    x_MAXPS(&x4_, x0_);
    x_ANDPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x1_ = x4_;
    x0_ = x4_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x8_);
    x_SUBPS(&x12_, x1_);
    XSTS((R(5)+0x2e0ull), x1_, 16);
    XSTS((R(5)+0x2f0ull), x0_, 16);
    x_SUBPS(&x14_, x0_);
    XSTS((R(5)+0x300ull), x4_, 16);
    x_SUBPS(&x13_, x4_);
    x2_ = x12_;
    x8_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x13_;
    x_SHUFPS(&x0_, XLDS((R(5)+0x2a0ull), 16), 68);
    x_SHUFPS(&x13_, XLDS((R(5)+0x2a0ull), 16), 238);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x2_, x14_, 68);
    x1_ = x2_;
    x_SHUFPS(&x12_, x14_, 238);
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x12_;
    XSTS((R(5)+0x170ull), x1_, 16);
    XSTS((R(5)+0x180ull), x2_, 16);
    x_SHUFPS(&x0_, x13_, 136);
    XSTS((R(5)+0x190ull), x0_, 16);
    x_SHUFPS(&x12_, x13_, 221);
    XSTS((R(5)+0x1a0ull), x12_, 16);
    XST((R(13)), x1_, 16);
    x0_ = XLDS((R(5)+0x180ull), 16);
    XST((R(15)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x190ull), 16);
    XST((R(15)), x1_, 16);
    x0_ = XLDS((R(5)+0x1a0ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x11_ = XLDS((R(5)+0x30ull), 16);
    x4_ = XLDS((R(5)+0x20ull), 16);
    x7_ = XLDS((R(5)+0x10ull), 16);
    x3_ = XLDS((R(5)), 16);
    x6_ = XLDS((R(5)+0x1d0ull), 16);
    x5_ = XLDS((R(5)+0x1c0ull), 16);
    x9_ = XLDS((R(5)+0x1b0ull), 16);
    goto L_1c23dd2;
L_1c23db3:
    x3_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLDS((R(4)+0x70ull), 16);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x11_ = XLDS((R(5)+0x2c0ull), 16);
    goto L_1c23dd2;
L_1c23dd2:
    { uint64_t a_ = LDS8((R(5)+0x408ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c23e21; }
    goto L_1c23ddb;
L_1c23ddb:
    x2_ = x9_;
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x6_;
    x_MULPS(&x2_, x9_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, XLDS((R(5)+0x2b0ull), 16));
    x_ADDPS(&x2_, XLDS(0x1f6f970ull, 16));
    x_RCPPS(&x0_, x2_);
    x_MULPS(&x0_, x11_);
    x_XORPS(&x0_, x11_);
    x_ANDPS(&x0_, x10_);
    x_XORPS(&x11_, x0_);
    goto L_1c23e21;
L_1c23e21:
    x_MULPS(&x9_, x8_);
    x_MULPS(&x5_, x8_);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x3_, x9_);
    x_ADDPS(&x7_, x5_);
    x_ADDPS(&x4_, x6_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x7_, 68);
    x1_ = x2_;
    x_SHUFPS(&x3_, x7_, 238);
    x0_ = x4_;
    x_SHUFPS(&x4_, x11_, 238);
    x_SHUFPS(&x0_, x11_, 68);
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x3_;
    XSTS((R(5)), x1_, 16);
    XSTS((R(5)+0x10ull), x2_, 16);
    x_SHUFPS(&x0_, x4_, 136);
    XSTS((R(5)+0x20ull), x0_, 16);
    x_SHUFPS(&x3_, x4_, 221);
    XSTS((R(5)+0x30ull), x3_, 16);
    XST((R(14)), x1_, 16);
    x0_ = XLDS((R(5)+0x10ull), 16);
    XST((R(6)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x20ull), 16);
    XST((R(6)), x1_, 16);
    x0_ = XLDS((R(5)+0x30ull), 16);
    XST((R(6)+0x10ull), x0_, 16);
    goto L_1c23e90;
L_1c23e90:
    { uint64_t a_ = R(13), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x4_, x4_);
    { uint64_t a_ = R(14), b_ = LDS64((R(5)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c23ea7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c22260; }
    goto L_1c23ead;
L_1c23ead:
    x15_ = XLDS((R(4)+0x410ull), 16);
    x14_ = XLDS((R(4)+0x420ull), 16);
    x13_ = XLDS((R(4)+0x430ull), 16);
    x12_ = XLDS((R(4)+0x440ull), 16);
    x11_ = XLDS((R(4)+0x450ull), 16);
    x10_ = XLDS((R(4)+0x460ull), 16);
    x9_ = XLDS((R(4)+0x470ull), 16);
    x8_ = XLDS((R(4)+0x480ull), 16);
    x7_ = XLDS((R(4)+0x490ull), 16);
    x6_ = XLDS((R(4)+0x4a0ull), 16);
    R(15) = LDS64((R(4)+0x4b8ull));
    R(12) = LDS64((R(4)+0x4c0ull));
    R(7) = LDS64((R(4)+0x4c8ull));
    R(6) = LDS64((R(4)+0x4d0ull));
    R(3) = LDS64((R(4)+0x4d8ull));
    goto L_1c23f2d;
L_1c23f2d:
    { uint64_t a_ = R(4), b_ = 0x4e0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c23f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c23f40:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x228ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1c0ull));
    R(10) = R(2);
    R(13) = R(1);
    { uint64_t a_ = LD32((R(0)+0x150ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c24554; }
    goto L_1c23f6e;
L_1c23f6e:
    R(8) = (uint32_t)(LD32((R(0)+0x140ull)));
    R(9) = LD64((R(1)+0x1c8ull));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST64((R(11)+0xffffffffffffffe8ull), R(12));
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c23f99; }
    goto L_1c23f95;
L_1c23f95:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1c23fdb;
L_1c23f99:
    R(6) = LD64((R(9)+0x10ull));
    R(0) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(6), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = LD64((R(6)+0xfffffffffffffff8ull));
    R(2) = (R(6)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    R(0) = 0xffffffff00000000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(6)+R(8));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(9)+0x18ull), R(2));
    ST64((R(9)+0x10ull), R(0));
    goto L_1c23fdb;
L_1c23fdb:
    R(1) = LD64((R(13)+0x1c0ull));
    R(0) = (uint32_t)(LD32((R(10)+0xd0ull)));
    R(2) = LD64((R(1)+0x138ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c24081; }
    goto L_1c23ff9;
L_1c23ff9:
    x2_ = XLD((R(10)+0xd4ull), 4);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(1)+0x130ull));
    R(1) = (uint32_t)(LD32((R(1)+0x140ull)));
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x48ull), R(2));
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ADDSS(&x1_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x3_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c240b0; }
    goto L_1c2404a;
L_1c2404a:
    R(8) = LDS64((R(4)+0x40ull));
    R(0) = R(6);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1c24060;
L_1c24060:
    x1_ = XLD((R(2)+R(0)), 16);
    x_SUBPS(&x1_, XLD((R(8)), 16));
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, XLD((R(8)), 16));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(0)), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c2407dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c24060; }
    goto L_1c2407f;
L_1c2407f:
    goto L_1c240b0;
L_1c24081:
    R(1) = (uint32_t)(LD32((R(1)+0x140ull)));
    R(0) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c240b0; }
    goto L_1c2408e;
L_1c2408e:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1c240a0;
L_1c240a0:
    x0_ = XLD((R(2)+R(0)), 16);
    XST((R(0)), x0_, 16);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c240aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c240a0; }
    goto L_1c240b0;
L_1c240b0:
    R(1) = LD64((R(13)+0x1c0ull));
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(1)+0x190ull), 4);
    R(0) = (uint32_t)(LD32((R(1))));
    R(7) = LD64((R(1)+0x8ull));
    R(14) = LD64((R(1)+0x10ull));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    ST8((R(5)+0x140ull), CC_A(&F));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(12) = (R(7)+R(0)*4);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c244fb; }
    goto L_1c240f1;
L_1c240f1:
    x3_ = XLD(0x20c19f8ull, 4);
    x_XORPS(&x4_, x4_);
    STS64((R(4)+0x248ull), R(3));
    R(3) = (R(7)+0x20ull);
    STS64((R(4)+0x210ull), R(15));
    R(15) = (R(14)+0x20ull);
    XSTS((R(4)+0x200ull), x6_, 16);
    XSTS((R(4)+0x1f0ull), x7_, 16);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    XSTS((R(4)+0x1d0ull), x9_, 16);
    XSTS((R(4)+0x1c0ull), x10_, 16);
    XSTS((R(4)+0x1b0ull), x11_, 16);
    XSTS((R(4)+0x1a0ull), x12_, 16);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(4)+0x190ull), x13_, 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    XSTS((R(4)+0x20ull), x3_, 16);
    goto L_1c24180;
L_1c24180:
    x8_ = XLD((R(7)), 16);
    R(9) = (R(4)+0x60ull);
    x2_ = XLD((R(3)), 16);
    R(8) = (R(5)+0x30ull);
    x6_ = x8_;
    XSTS((R(4)+0x60ull), x4_, 16);
    x_SHUFPS(&x6_, XLD((R(3)+0xfffffffffffffff0ull), 16), 68);
    x0_ = x2_;
    x_SHUFPS(&x8_, XLD((R(3)+0xfffffffffffffff0ull), 16), 238);
    x15_ = x6_;
    x_SHUFPS(&x0_, XLD((R(3)+0x10ull), 16), 68);
    x7_ = x8_;
    x_SHUFPS(&x2_, XLD((R(3)+0x10ull), 16), 238);
    R(2) = R(6);
    x_SHUFPS(&x6_, x0_, 221);
    R(1) = R(13);
    x_SHUFPS(&x8_, x2_, 221);
    x_SHUFPS(&x15_, x0_, 136);
    x_SHUFPS(&x7_, x2_, 136);
    XST((R(5)+0x30ull), x15_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(5)+0x40ull), x6_, 16);
    XST((R(5)+0x50ull), x7_, 16);
    XST((R(5)), x8_, 16);
    XST((R(5)+0x60ull), x8_, 16);
    XSTS((R(4)+0x70ull), x4_, 16);
    XST((R(5)+0xffffffffffffff80ull), x4_, 16);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1c2420aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c24560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD(0x20c19f8ull, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = x3_;
    XSTS((R(4)+0x20ull), x3_, 16);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c24477; }
    goto L_1c24235;
L_1c24235:
    { uint64_t a_ = LD8((R(5)+0x140ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x4_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x_RCPPS(&x0_, x1_);
    XST((R(5)+0x10ull), x5_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XST((R(5)+0x20ull), x4_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    if (CC_E(&F)) { goto L_1c24422; }
    goto L_1c24267;
L_1c24267:
    x14_ = XLD((R(14)), 16);
    x10_ = x9_;
    x2_ = XLD((R(15)), 16);
    x11_ = x14_;
    x_SHUFPS(&x11_, XLD((R(15)+0xfffffffffffffff0ull), 16), 68);
    x0_ = x2_;
    x_SHUFPS(&x0_, XLD((R(15)+0x10ull), 16), 68);
    x7_ = x6_;
    x_SHUFPS(&x2_, XLD((R(15)+0x10ull), 16), 238);
    x13_ = x11_;
    x_SHUFPS(&x14_, XLD((R(15)+0xfffffffffffffff0ull), 16), 238);
    x1_ = x5_;
    x6_ = XLD((R(5)+0x50ull), 16);
    x12_ = x14_;
    x_SHUFPS(&x13_, x0_, 136);
    x_SHUFPS(&x11_, x0_, 221);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x7_, x11_);
    x_SHUFPS(&x12_, x2_, 136);
    x_SHUFPS(&x14_, x2_, 221);
    x_SUBPS(&x6_, x12_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x10_, x9_);
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x10_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x10_;
    x_ADDPS(&x0_, x3_);
    x3_ = x9_;
    x9_ = x15_;
    x_SUBPS(&x9_, x13_);
    x_RSQRTPS(&x8_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x4_, x8_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x5_, x8_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x7_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x0_, x1_);
    x2_ = x7_;
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x2_, x4_);
    x0_ = x9_;
    x_MULPS(&x0_, x3_);
    x1_ = x6_;
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x9_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x7_, x0_);
    x0_ = x9_;
    x_SUBPS(&x6_, x2_);
    x_MULPS(&x0_, x9_);
    x2_ = x7_;
    x_MULPS(&x2_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD(0x20c19f0ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_RSQRTPS(&x4_, x2_);
    x_MULPS(&x4_, x3_);
    x_MAXPS(&x4_, x0_);
    x_ANDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x0_ = x4_;
    x8_ = XLD((R(5)), 16);
    x1_ = x4_;
    x3_ = XLDS((R(4)+0x20ull), 16);
    x5_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x1_, x7_);
    x7_ = XLD((R(5)+0x50ull), 16);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x4_, x6_);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x11_, x1_);
    x2_ = x13_;
    x_SUBPS(&x12_, x4_);
    x4_ = XLD((R(5)+0x20ull), 16);
    x_SHUFPS(&x2_, x11_, 68);
    x1_ = x2_;
    x_SHUFPS(&x13_, x11_, 238);
    x0_ = x12_;
    x_SHUFPS(&x12_, x14_, 238);
    x_SHUFPS(&x0_, x14_, 68);
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x13_;
    XST((R(14)), x1_, 16);
    x_SHUFPS(&x0_, x12_, 136);
    XST((R(15)+0xfffffffffffffff0ull), x2_, 16);
    XST((R(15)), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x13_, x12_, 221);
    XST((R(15)+0x10ull), x13_, 16);
    goto L_1c24422;
L_1c24422:
    x_MULPS(&x9_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x15_, x9_);
    x_ADDPS(&x6_, x4_);
    x_ADDPS(&x7_, x5_);
    x2_ = x15_;
    x_SHUFPS(&x2_, x6_, 68);
    x1_ = x2_;
    x_SHUFPS(&x15_, x6_, 238);
    x0_ = x7_;
    x_SHUFPS(&x7_, x8_, 238);
    x_SHUFPS(&x0_, x8_, 68);
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x15_;
    XST((R(7)), x1_, 16);
    XST((R(3)+0xfffffffffffffff0ull), x2_, 16);
    x_SHUFPS(&x0_, x7_, 136);
    x_SHUFPS(&x15_, x7_, 221);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x15_, 16);
    goto L_1c24477;
L_1c24477:
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_XORPS(&x4_, x4_);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c2448dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c24180; }
    goto L_1c24493;
L_1c24493:
    x15_ = XLDS((R(4)+0x170ull), 16);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x13_ = XLDS((R(4)+0x190ull), 16);
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    x11_ = XLDS((R(4)+0x1b0ull), 16);
    x10_ = XLDS((R(4)+0x1c0ull), 16);
    x9_ = XLDS((R(4)+0x1d0ull), 16);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x6_ = XLDS((R(4)+0x200ull), 16);
    R(15) = LDS64((R(4)+0x210ull));
    R(3) = LDS64((R(4)+0x248ull));
    goto L_1c244fb;
L_1c244fb:
    R(2) = LD64((R(13)+0x1c8ull));
    R(14) = LDS64((R(4)+0x218ull));
    R(12) = LDS64((R(4)+0x220ull));
    R(7) = LDS64((R(4)+0x258ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2454c; }
    goto L_1c2451f;
L_1c2451f:
    R(8) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = LD64((R(6)+0xfffffffffffffff8ull)), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(6)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2454c; }
    goto L_1c24530;
L_1c24530:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2454c; }
    goto L_1c2453c;
L_1c2453c:
    ST64((R(2)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c2454aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c24530; }
    goto L_1c2454c;
L_1c2454c:
    R(6) = LDS64((R(4)+0x250ull));
    goto L_1c24554;
L_1c24554:
    { uint64_t a_ = R(4), b_ = 0x228ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c24560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1c24560:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1c0ull));
    R(7) = R(2);
    x4_ = XLD(0x20c1a10ull, 4);
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(11) = R(9);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(2) = R(1);
    R(3) = (uint32_t)(LD32((R(0)+0x140ull)));
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    XSTS((R(4)+0x20ull), x8_, 16);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x10ull), x9_, 16);
    XSTS((R(4)), x10_, 16);
    x10_ = x5_;
    x_PSHUFD(&x4_, x4_, 0);
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c24634; }
    goto L_1c245bf;
L_1c245bf:
    x6_ = XLD((R(8)+0x20ull), 16);
    R(1) = R(3);
    x7_ = XLD((R(8)+0x10ull), 16);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLD((R(8)), 16);
    x_XORPS(&x9_, x9_);
    goto L_1c245e0;
L_1c245e0:
    x2_ = XLD((R(0)), 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 170);
    x1_ = x2_;
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x0_, x2_, 255);
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    XST((R(1)+R(0)), x3_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_CMPPS(&x3_, x9_, 1);
    x_PAND(&x3_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(1)); x4_ = t_; }
    x_POR(&x3_, x10_);
    x10_ = x3_;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1c24632ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1c245e0; }
    goto L_1c24634;
L_1c24634:
    x_PCMPEQD(&x5_, x10_);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2479e; }
    goto L_1c24645;
L_1c24645:
    R(0) = LD64((R(2)+0x1c0ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(6));
    R(1) = (uint32_t)(LD32((R(0)+0x150ull)));
    R(9) = LD64((R(0)+0x148ull));
    R(6) = (R(1)*4+0x3ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(0) = (R(9)+R(1)*4);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(6) = R(10);
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c24799; }
    goto L_1c24681;
L_1c24681:
    R(8) = (uint32_t)(LD32((R(9))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x6_ = x0_;
    x_PAND(&x6_, x10_);
    x_PCMPEQD(&x6_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c24789; }
    goto L_1c246a6;
L_1c246a6:
    R(2) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x5_ = XLD((R(7)+R(1)*8), 16);
    x7_ = XLD((R(3)+R(1)*8), 16);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 0);
    x9_ = x5_;
    x_SHUFPS(&x9_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1c2473c; }
    goto L_1c246da;
L_1c246da:
    goto L_1c246e0;
L_1c246e0:
    R(2) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x2_ = x7_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(7)+R(1)*8), 16);
    x4_ = XLD((R(3)+R(1)*8), 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_XORPS(&x0_, x8_);
    x_SHUFPS(&x3_, x3_, 170);
    x_XORPS(&x1_, x9_);
    x_XORPS(&x3_, x5_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    x_XORPS(&x5_, x3_);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x9_, x1_);
    x_MAXPS(&x4_, x7_);
    x7_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1c2473aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1c246e0; }
    goto L_1c2473c;
L_1c2473c:
    x0_ = XLD((R(11)), 16);
    x_ANDPS(&x7_, x6_);
    x1_ = x7_;
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x0_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x7_, x5_);
    XST((R(11)), x0_, 16);
    x0_ = XLD((R(11)+0x10ull), 16);
    x_SUBPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x1_, XLD((R(11)+0x60ull), 16));
    XST((R(11)+0x10ull), x0_, 16);
    x0_ = XLD((R(11)+0x20ull), 16);
    x_SUBPS(&x0_, x7_);
    XST((R(11)+0x60ull), x1_, 16);
    XST((R(11)+0x20ull), x0_, 16);
    goto L_1c24789;
L_1c24789:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1c24793ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1c24681; }
    goto L_1c24799;
L_1c24799:
    R(6) = LDS64((R(4)+0x60ull));
    goto L_1c2479e;
L_1c2479e:
    R(3) = LDS64((R(4)+0x68ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1c247d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c247d0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x538ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1c0ull));
    x_XORPS(&x2_, x2_);
    R(7) = R(1);
    x0_ = XLD((R(0)+0x194ull), 4);
    x3_ = XLD((R(0)+0x190ull), 4);
    R(12) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(0)+0x10ull));
    R(0) = (uint32_t)(LD32((R(0))));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x440ull), x0_, 16);
    x0_ = x3_;
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_SHUFPS(&x0_, x0_, 0);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    STS8((R(4)+0x550ull), (uint64_t)(uint8_t)R(11));
    XSTS((R(4)+0x430ull), x0_, 16);
    STS8((R(4)+0x558ull), CC_A(&F));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (R(12)+R(0)*4);
    STS64((R(4)+0x560ull), R(10));
    { uint64_t a_ = R(12), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c259f0; }
    goto L_1c2484f;
L_1c2484f:
    x1_ = XLD((R(7)+0xd0ull), 16);
    x0_ = XLD((R(7)+0xc0ull), 16);
    STS64((R(4)+0x568ull), R(3));
    STS64((R(4)+0x530ull), R(5));
    R(5) = LD64((R(7)+0x1b8ull));
    STS64((R(4)+0x528ull), R(6));
    R(6) = LD64((R(7)+0x1b0ull));
    x_PSHUFD(&x5_, x0_, 0);
    STS64((R(4)+0x520ull), R(13));
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x5_);
    STS64((R(4)+0x518ull), R(14));
    XSTS((R(4)+0x420ull), x4_, 16);
    STS64((R(4)+0x510ull), R(15));
    XSTS((R(4)+0x500ull), x6_, 16);
    XSTS((R(4)+0x4f0ull), x7_, 16);
    XSTS((R(4)+0x4e0ull), x8_, 16);
    XSTS((R(4)+0x4d0ull), x9_, 16);
    x9_ = XLD((R(7)+0x180ull), 16);
    XSTS((R(4)+0x4c0ull), x10_, 16);
    x10_ = XLD((R(7)+0x190ull), 16);
    XSTS((R(4)+0xe0ull), x5_, 16);
    x_PSHUFD(&x5_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x6_, x1_, 0);
    XSTS((R(4)+0x110ull), x0_, 16);
    XSTS((R(4)+0x120ull), x5_, 16);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x4b0ull), x11_, 16);
    XSTS((R(4)+0xf0ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    XSTS((R(4)+0x140ull), x4_, 16);
    x_PSHUFD(&x0_, x1_, 255);
    x1_ = XLD((R(7)+0x10ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x130ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    x_PSHUFD(&x5_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x5_);
    XSTS((R(4)+0x160ull), x5_, 16);
    XSTS((R(4)+0x150ull), x4_, 16);
    x_PSHUFD(&x5_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x5_);
    XSTS((R(4)+0x4a0ull), x12_, 16);
    XSTS((R(4)+0x190ull), x0_, 16);
    XSTS((R(4)+0x100ull), x6_, 16);
    x_PSHUFD(&x6_, x1_, 0);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x6_);
    x_PSHUFD(&x0_, x1_, 255);
    XSTS((R(4)+0x170ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    x1_ = XLD((R(7)+0xf0ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x1c0ull), x4_, 16);
    XSTS((R(4)+0x1a0ull), x5_, 16);
    XSTS((R(4)+0x490ull), x13_, 16);
    XSTS((R(4)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(7)+0xe0ull), 16);
    x_PSHUFD(&x5_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x5_);
    XSTS((R(4)+0x180ull), x6_, 16);
    XSTS((R(4)+0x1d0ull), x4_, 16);
    x_PSHUFD(&x6_, x1_, 0);
    XSTS((R(4)+0x1e0ull), x5_, 16);
    x_PSHUFD(&x4_, x1_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    x_PXOR(&x4_, x6_);
    x_SHUFPS(&x10_, x10_, 170);
    x_PSHUFD(&x5_, x0_, 170);
    XSTS((R(4)+0x480ull), x14_, 16);
    XSTS((R(4)+0x470ull), x15_, 16);
    XSTS((R(4)+0x450ull), x9_, 16);
    XSTS((R(4)+0x460ull), x10_, 16);
    XSTS((R(4)+0x220ull), x5_, 16);
    XSTS((R(4)+0x200ull), x6_, 16);
    x_PSHUFD(&x0_, x0_, 255);
    x_XORPS(&x7_, x7_);
    x_PXOR(&x0_, x5_);
    XSTS((R(4)+0x1f0ull), x4_, 16);
    XSTS((R(4)+0x210ull), x0_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    XSTS((R(4)+0x240ull), x4_, 16);
    x_PSHUFD(&x0_, x1_, 255);
    x1_ = XLD((R(7)+0x30ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x230ull), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    x_PSHUFD(&x5_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x5_);
    XSTS((R(4)+0x260ull), x5_, 16);
    x_PSHUFD(&x5_, x0_, 170);
    XSTS((R(4)+0x250ull), x4_, 16);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x6_, x1_, 0);
    XSTS((R(4)+0x290ull), x0_, 16);
    XSTS((R(4)+0x2a0ull), x5_, 16);
    XSTS((R(4)+0x280ull), x6_, 16);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x6_);
    x_PSHUFD(&x0_, x1_, 255);
    XSTS((R(4)+0x270ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    x1_ = XLD((R(7)+0x110ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x2b0ull), x0_, 16);
    x0_ = XLD((R(7)+0x100ull), 16);
    x_PSHUFD(&x5_, x0_, 0);
    XSTS((R(4)+0x2c0ull), x4_, 16);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x5_);
    x_PSHUFD(&x6_, x1_, 0);
    XSTS((R(4)+0x2d0ull), x4_, 16);
    XSTS((R(4)+0x2e0ull), x5_, 16);
    x_PSHUFD(&x5_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x5_);
    XSTS((R(4)+0x300ull), x6_, 16);
    XSTS((R(4)+0x310ull), x0_, 16);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x6_);
    x_PSHUFD(&x0_, x1_, 255);
    XSTS((R(4)+0x2f0ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    x1_ = XLD((R(7)+0x50ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x330ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XSTS((R(4)+0x340ull), x4_, 16);
    x_PSHUFD(&x4_, x0_, 85);
    x_PSHUFD(&x6_, x1_, 0);
    XSTS((R(4)+0x320ull), x5_, 16);
    x_PSHUFD(&x5_, x0_, 0);
    x_PXOR(&x4_, x5_);
    XSTS((R(4)+0x380ull), x6_, 16);
    XSTS((R(4)+0x350ull), x4_, 16);
    XSTS((R(4)+0x360ull), x5_, 16);
    x_PSHUFD(&x5_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x5_);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x390ull), x0_, 16);
    x6_ = XLD(0x20c19f8ull, 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x370ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    x_PSHUFD(&x0_, x1_, 255);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_PXOR(&x0_, x4_);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x3b0ull), x0_, 16);
    XSTS((R(4)+0x3a0ull), x5_, 16);
    XSTS((R(4)+0x3c0ull), x4_, 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(0) = (uint32_t)(LD32(0x20c1a10ull));
    R(15) = (R(12)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(13) = (R(12)+0x20ull);
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_1c24c90;
L_1c24c90:
    x8_ = XLD((R(12)), 16);
    x11_ = x6_;
    x2_ = XLD((R(13)), 16);
    x5_ = x8_;
    x_SHUFPS(&x5_, XLD((R(13)+0xfffffffffffffff0ull), 16), 68);
    x0_ = x2_;
    x_SHUFPS(&x0_, XLD((R(13)+0x10ull), 16), 68);
    x3_ = x5_;
    x_SHUFPS(&x2_, XLD((R(13)+0x10ull), 16), 238);
    x15_ = x7_;
    x_SHUFPS(&x8_, XLD((R(13)+0xfffffffffffffff0ull), 16), 238);
    x12_ = x7_;
    x1_ = XLD((R(7)+0x180ull), 16);
    x4_ = x8_;
    x_SHUFPS(&x3_, x0_, 136);
    x13_ = x7_;
    x_SHUFPS(&x5_, x0_, 221);
    x14_ = x7_;
    x0_ = XLD((R(7)+0x190ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x2_, 136);
    x_SHUFPS(&x8_, x2_, 221);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x3_);
    XSTS((R(4)+0x80ull), x6_, 16);
    x6_ = XLD((R(7)+0x180ull), 16);
    XSTS((R(4)+0xd0ull), x8_, 16);
    x8_ = x9_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x8_, x4_);
    x0_ = XLD((R(7)+0x190ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    XSTS((R(4)+0xb0ull), x4_, 16);
    x_ADDPS(&x8_, x10_);
    XSTS((R(4)+0x90ull), x3_, 16);
    x_CVTTPS2DQ(&x10_, x1_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSUBD(&x10_, x1_);
    XSTS((R(4)+0xa0ull), x5_, 16);
    x4_ = x10_;
    x_SHUFPS(&x6_, x6_, 85);
    x_MULPS(&x6_, x5_);
    x3_ = x10_;
    x5_ = x10_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(31)); x4_ = t_; }
    x_PXOR(&x10_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x10_, XLD(0x213d950ull, 16));
    x_ADDPS(&x6_, x0_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x0_ = x4_;
    { XMM t_ = x3_; x_PSLLD(&t_, immx(30)); x3_ = t_; }
    x_PAND(&x0_, XLDS((R(4)+0x420ull), 16));
    x2_ = x4_;
    x_PXOR(&x0_, XLDS((R(4)+0xe0ull), 16));
    x1_ = x4_;
    x_PAND(&x2_, XLDS((R(4)+0x110ull), 16));
    x9_ = x10_;
    x_PXOR(&x2_, XLDS((R(4)+0x120ull), 16));
    x_PAND(&x1_, XLDS((R(4)+0xf0ull), 16));
    x_PXOR(&x2_, x0_);
    x_PXOR(&x1_, XLDS((R(4)+0x100ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_PAND(&x2_, x3_);
    { XMM t_ = x5_; x_PSLLD(&t_, immx(29)); x5_ = t_; }
    x_PXOR(&x2_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x0_ = x4_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x_PAND(&x0_, XLDS((R(4)+0x130ull), 16));
    x_PXOR(&x0_, XLDS((R(4)+0x140ull), 16));
    x_PXOR(&x0_, x1_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_PAND(&x0_, x3_);
    XSTS((R(4)), x7_, 16);
    x_PXOR(&x0_, x1_);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_PXOR(&x0_, x2_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_PAND(&x0_, x5_);
    x_PXOR(&x0_, x2_);
    x_PANDN(&x9_, x0_);
    x0_ = x4_;
    x1_ = x4_;
    x_PAND(&x0_, XLDS((R(4)+0x150ull), 16));
    x2_ = x4_;
    x_PXOR(&x0_, XLDS((R(4)+0x160ull), 16));
    x_PAND(&x2_, XLDS((R(4)+0x190ull), 16));
    x_PXOR(&x2_, XLDS((R(4)+0x1a0ull), 16));
    x_PAND(&x4_, XLDS((R(4)+0x1b0ull), 16));
    x_PXOR(&x2_, x0_);
    x_PXOR(&x4_, XLDS((R(4)+0x1c0ull), 16));
    x_PAND(&x2_, x3_);
    x_PAND(&x1_, XLDS((R(4)+0x170ull), 16));
    x_PXOR(&x2_, x0_);
    x_PXOR(&x1_, XLDS((R(4)+0x180ull), 16));
    x_PXOR(&x4_, x1_);
    x_PAND(&x4_, x3_);
    x_PXOR(&x4_, x1_);
    x_PXOR(&x4_, x2_);
    x_PAND(&x4_, x5_);
    x_PXOR(&x4_, x2_);
    x_CVTTPS2DQ(&x7_, x6_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(31)); x6_ = t_; }
    x_PANDN(&x10_, x4_);
    x_PSUBD(&x7_, x6_);
    x5_ = x7_;
    x4_ = x7_;
    { XMM t_ = x5_; x_PSLLD(&t_, immx(31)); x5_ = t_; }
    x6_ = x7_;
    x_PXOR(&x7_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x7_, XLD(0x213d950ull, 16));
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x3_ = x7_;
    x0_ = x5_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(30)); x4_ = t_; }
    x_PAND(&x0_, XLDS((R(4)+0x1d0ull), 16));
    x2_ = x5_;
    x_PXOR(&x0_, XLDS((R(4)+0x1e0ull), 16));
    x1_ = x5_;
    x_PAND(&x2_, XLDS((R(4)+0x210ull), 16));
    x_PXOR(&x2_, XLDS((R(4)+0x220ull), 16));
    x_PAND(&x1_, XLDS((R(4)+0x1f0ull), 16));
    x_PXOR(&x2_, x0_);
    x_PXOR(&x1_, XLDS((R(4)+0x200ull), 16));
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_PAND(&x2_, x4_);
    { XMM t_ = x6_; x_PSLLD(&t_, immx(29)); x6_ = t_; }
    x_PXOR(&x2_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x0_ = x5_;
    x_PAND(&x0_, XLDS((R(4)+0x230ull), 16));
    x_PXOR(&x0_, XLDS((R(4)+0x240ull), 16));
    x_PXOR(&x0_, x1_);
    x_PAND(&x0_, x4_);
    x_PXOR(&x0_, x1_);
    x1_ = x5_;
    x_PAND(&x1_, XLDS((R(4)+0x270ull), 16));
    x_PXOR(&x0_, x2_);
    x_PXOR(&x1_, XLDS((R(4)+0x280ull), 16));
    x_PAND(&x0_, x6_);
    x_PXOR(&x0_, x2_);
    x2_ = x5_;
    x_PAND(&x2_, XLDS((R(4)+0x290ull), 16));
    x_PANDN(&x3_, x0_);
    x_PXOR(&x2_, XLDS((R(4)+0x2a0ull), 16));
    x0_ = x5_;
    x_PAND(&x5_, XLDS((R(4)+0x2b0ull), 16));
    x_PAND(&x9_, x3_);
    x_PXOR(&x5_, XLDS((R(4)+0x2c0ull), 16));
    x_PAND(&x0_, XLDS((R(4)+0x250ull), 16));
    x_PXOR(&x5_, x1_);
    x_PXOR(&x0_, XLDS((R(4)+0x260ull), 16));
    x_PAND(&x5_, x4_);
    x_PXOR(&x5_, x1_);
    x_PXOR(&x2_, x0_);
    x_PAND(&x2_, x4_);
    x_PXOR(&x2_, x0_);
    x_PXOR(&x5_, x2_);
    x_PAND(&x5_, x6_);
    x_PXOR(&x5_, x2_);
    x_PANDN(&x7_, x5_);
    x_PAND(&x10_, x7_);
    x_CVTTPS2DQ(&x6_, x8_);
    { XMM t_ = x8_; x_PSRLD(&t_, immx(31)); x8_ = t_; }
    x_PSUBD(&x6_, x8_);
    x4_ = x6_;
    x3_ = x6_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(31)); x4_ = t_; }
    x5_ = x6_;
    x_PXOR(&x6_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x6_, XLD(0x213d950ull, 16));
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x7_ = x6_;
    x0_ = x4_;
    { XMM t_ = x3_; x_PSLLD(&t_, immx(30)); x3_ = t_; }
    x_PAND(&x0_, XLDS((R(4)+0x2d0ull), 16));
    x2_ = x4_;
    x_PXOR(&x0_, XLDS((R(4)+0x2e0ull), 16));
    x1_ = x4_;
    x_PAND(&x2_, XLDS((R(4)+0x310ull), 16));
    x_PXOR(&x2_, XLDS((R(4)+0x320ull), 16));
    x_PAND(&x1_, XLDS((R(4)+0x2f0ull), 16));
    x_PXOR(&x2_, x0_);
    x_PXOR(&x1_, XLDS((R(4)+0x300ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_PAND(&x2_, x3_);
    { XMM t_ = x5_; x_PSLLD(&t_, immx(29)); x5_ = t_; }
    x_PXOR(&x2_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x0_ = x4_;
    x_PAND(&x0_, XLDS((R(4)+0x330ull), 16));
    x_PXOR(&x0_, XLDS((R(4)+0x340ull), 16));
    x_PXOR(&x0_, x1_);
    x_PAND(&x0_, x3_);
    x_PXOR(&x0_, x1_);
    x1_ = x4_;
    x_PAND(&x1_, XLDS((R(4)+0x370ull), 16));
    x_PXOR(&x0_, x2_);
    x_PXOR(&x1_, XLDS((R(4)+0x380ull), 16));
    x_PAND(&x0_, x5_);
    x_PXOR(&x0_, x2_);
    x2_ = x4_;
    x_PAND(&x2_, XLDS((R(4)+0x390ull), 16));
    x_PANDN(&x7_, x0_);
    x_PXOR(&x2_, XLDS((R(4)+0x3a0ull), 16));
    x0_ = x4_;
    x_PAND(&x4_, XLDS((R(4)+0x3b0ull), 16));
    x_PAND(&x7_, x9_);
    x_PXOR(&x4_, XLDS((R(4)+0x3c0ull), 16));
    x_PAND(&x0_, XLDS((R(4)+0x350ull), 16));
    x_PXOR(&x4_, x1_);
    x_PXOR(&x0_, XLDS((R(4)+0x360ull), 16));
    x_PAND(&x4_, x3_);
    x_PXOR(&x4_, x1_);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_PXOR(&x2_, x0_);
    x_PAND(&x2_, x3_);
    x_PXOR(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 177);
    x_POR(&x0_, x7_);
    x_PXOR(&x4_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_PAND(&x4_, x5_);
    x_POR(&x1_, x0_);
    x_PXOR(&x4_, x2_);
    R(3) = (uint32_t)((uint32_t)x1_.q[0]);
    x_PANDN(&x6_, x4_);
    x_PAND(&x6_, x10_);
    XSTS((R(4)+0x10ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25512; }
    goto L_1c2518a;
L_1c2518a:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_XORPS(&x3_, x3_);
    x_PSHUFD(&x2_, x2_, 0);
    XSTS((R(4)+0xc0ull), x2_, 16);
    goto L_1c251a0;
L_1c251a0:
    x9_ = XLDS((R(4)+0x90ull), 16);
    R(2) = (uint32_t)((R(3)+0xffffffffffffffffull));
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x0_ = x1_;
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x_PSUBD(&x0_, x2_);
    x4_ = x0_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_PAND(&x0_, x1_);
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    XSTS((R(4)+0x410ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(8) = (uint32_t)(CTZ64(v_));
    } }
    x_PANDN(&x4_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x_PCMPEQD(&x4_, x3_);
    R(1) = (uint32_t)((R(8)+R(8)*2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x2_ = XLD((R(1)+R(5)), 16);
    x3_ = XLD((R(1)+R(5)+0x10ull), 16);
    x0_ = x2_;
    x14_ = XLD((R(1)+R(5)+0x20ull), 16);
    x1_ = x3_;
    x_SHUFPS(&x0_, x2_, 0);
    x5_ = x3_;
    x_SUBPS(&x9_, x0_);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x5_, x3_, 170);
    x8_ = x1_;
    XSTS((R(4)+0x3f0ull), x1_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x5_;
    x_SUBPS(&x10_, x0_);
    XSTS((R(4)+0x400ull), x5_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SUBPS(&x11_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x5_ = x10_;
    XSTS((R(4)+0x3e0ull), x0_, 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x8_, x10_);
    x_MULPS(&x5_, x10_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x2_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x_ANDNPS(&x4_, x2_);
    x_PSHUFD(&x2_, x14_, 255);
    XSTS((R(4)+0x3d0ull), x4_, 16);
    XSTS((R(4)+0x30ull), x2_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x5_;
    x_CMPPS(&x1_, x0_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    XSTS((R(4)+0x20ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c252f8; }
    goto L_1c252dc;
L_1c252dc:
    x11_ = XLDS((R(4)+0x80ull), 16);
    x_PANDN(&x2_, x6_);
    x6_ = x2_;
    XSTS((R(4)+0x10ull), x2_, 16);
    goto L_1c254d3;
L_1c252f8:
    x_MAXPS(&x5_, XLDS((R(4)+0x70ull), 16));
    x_PSHUFD(&x2_, x14_, 170);
    x6_ = x14_;
    x_RSQRTPS(&x7_, x5_);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x6_, x14_, 85);
    x0_ = x6_;
    x_SHUFPS(&x14_, x14_, 0);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x8_);
    x_ANDPS(&x5_, x1_);
    x_CMPPS(&x6_, x5_, 1);
    x3_ = x6_;
    x4_ = x5_;
    x_CMPPS(&x4_, x0_, 1);
    x0_ = x2_;
    x_POR(&x6_, x4_);
    x_PXOR(&x0_, XLDS((R(4)+0x30ull), 16));
    x1_ = x4_;
    x_ANDNPS(&x6_, XLDS((R(4)+0x20ull), 16));
    x_PANDN(&x3_, x0_);
    x_PANDN(&x1_, x2_);
    R(1) = (uint32_t)(x_MOVMSKPS(x6_));
    x_PANDN(&x1_, XLDS((R(4)+0x10ull), 16));
    x0_ = x3_;
    x_PANDN(&x0_, x1_);
    XSTS((R(4)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c254be; }
    goto L_1c25378;
L_1c25378:
    x_MULPS(&x7_, XLDS((R(4)+0x3d0ull), 16));
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x3e0ull), 16));
    x_MULPS(&x7_, x14_);
    x_SUBPS(&x9_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x3f0ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x400ull), 16));
    x_SUBPS(&x7_, x14_);
    x_SUBPS(&x10_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_ANDPS(&x0_, x6_);
    x_SUBPS(&x11_, x5_);
    x_ANDPS(&x7_, x6_);
    x_MULPS(&x9_, x7_);
    x_MULPS(&x10_, x7_);
    x_MULPS(&x11_, x7_);
    x_ADDPS(&x15_, x9_);
    x_ADDPS(&x12_, x10_);
    x_ADDPS(&x13_, x11_);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x80ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c254c7; }
    goto L_1c253f6;
L_1c253f6:
    R(11) = LD64((R(7)+0x1a0ull));
    R(1) = LD64((R(7)+0x1c0ull));
    x14_ = XLDS((R(4)), 16);
    x0_ = XLD(0x20c19f4ull, 4);
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(2) = LD64((R(1)+0x120ull));
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x0_;
    x_MULPS(&x2_, x8_);
    R(9) = (uint32_t)(LD32((R(2)+R(8)*8)));
    R(10) = (uint32_t)(LD32((R(2)+R(8)*8+0x4ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    x_ADDPS(&x2_, x0_);
    x4_ = XLD((R(9)+R(6)), 16);
    x_SUBPS(&x4_, XLD((R(9)+R(11)), 16));
    x3_ = XLD((R(10)+R(6)), 16);
    x_SUBPS(&x3_, XLD((R(10)+R(11)), 16));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_SUBPS(&x3_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x14_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x2_);
    XSTS((R(4)), x14_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x4_);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x0_, x1_);
    x_ANDPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x60ull), x0_, 16);
    goto L_1c254d8;
L_1c254be:
    x11_ = XLDS((R(4)+0x80ull), 16);
    goto L_1c254c7;
L_1c254c7:
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x10ull), 16);
    goto L_1c254d3;
L_1c254d3:
    x14_ = XLDS((R(4)), 16);
    goto L_1c254d8;
L_1c254d8:
    x1_ = XLDS((R(4)+0x410ull), 16);
    x_XORPS(&x3_, x3_);
    x2_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c254efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c251a0; }
    goto L_1c254f5;
L_1c254f5:
    R(10) = LDS64((R(4)+0x560ull));
    R(11) = (uint32_t)(LDS8((R(4)+0x550ull)));
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x12_, 16);
    goto L_1c25512;
L_1c25512:
    x7_ = XLDS((R(4)+0x90ull), 16);
    x_PSHUFD(&x1_, x6_, 177);
    x_POR(&x1_, x6_);
    x_PSHUFD(&x0_, x1_, 78);
    x_POR(&x0_, x1_);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25669; }
    goto L_1c2553a;
L_1c2553a:
    x8_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x9_, x9_);
    goto L_1c25550;
L_1c25550:
    x5_ = XLDS((R(4)+0xa0ull), 16);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffffull));
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    x4_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(2) = (uint32_t)(CTZ64(v_));
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x3_ = XLD((R(2)+R(6)), 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SUBPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SUBPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_SUBPS(&x6_, x0_);
    x2_ = x4_;
    x_MULPS(&x2_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x6_;
    x_ADDPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x2_, x2_);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x2_);
    x2_ = x0_;
    x_CMPPS(&x2_, x9_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2564f; }
    goto L_1c255da;
L_1c255da:
    x1_ = x2_;
    x_ANDPS(&x1_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x15_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x12_, x0_);
    x0_ = x2_;
    x_ANDPS(&x0_, x8_);
    x_ADDPS(&x11_, x0_);
    x_SUBPS(&x13_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2564f; }
    goto L_1c2560b;
L_1c2560b:
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(1) = LD64((R(7)+0x1a0ull));
    x_SUBPS(&x3_, XLD((R(1)+R(2)), 16));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ANDPS(&x0_, x2_);
    x_ADDPS(&x14_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ANDPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x1_, x0_);
    x_ANDPS(&x3_, x2_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    goto L_1c2564f;
L_1c2564f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c25652ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c25550; }
    goto L_1c25658;
L_1c25658:
    XSTS((R(4)), x14_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x12_, 16);
    goto L_1c25669;
L_1c25669:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x3_ = x6_;
    x_CMPPS(&x3_, x11_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x3_));
    XSTS((R(4)+0xc0ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2593e; }
    goto L_1c25689;
L_1c25689:
    { uint64_t a_ = LDS8((R(4)+0x558ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_RCPPS(&x8_, x11_);
    XSTS((R(4)+0x40ull), x8_, 16);
    if (CC_E(&F)) { goto L_1c25870; }
    goto L_1c256a1;
L_1c256a1:
    x4_ = XLDS((R(4)+0x20ull), 16);
    x10_ = x15_;
    x5_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x15_;
    x14_ = XLD((R(15)+0xffffffffffffffe0ull), 16);
    x1_ = x5_;
    x2_ = XLD((R(15)), 16);
    x11_ = x14_;
    x_SHUFPS(&x11_, XLD((R(15)+0xfffffffffffffff0ull), 16), 68);
    x0_ = x2_;
    x_SHUFPS(&x0_, XLD((R(15)+0x10ull), 16), 68);
    x13_ = x11_;
    x_SHUFPS(&x2_, XLD((R(15)+0x10ull), 16), 238);
    x_SHUFPS(&x14_, XLD((R(15)+0xfffffffffffffff0ull), 16), 238);
    x_SHUFPS(&x13_, x0_, 136);
    x12_ = x14_;
    x_SHUFPS(&x11_, x0_, 221);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x12_, x2_, 136);
    x_SHUFPS(&x14_, x2_, 221);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x10_, x15_);
    x_ADDPS(&x10_, x0_);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0xb0ull), 16);
    x_SUBPS(&x6_, x12_);
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x0_, x10_);
    x_RSQRTPS(&x9_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, x8_);
    x8_ = x7_;
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x_SUBPS(&x8_, x13_);
    x_MULPS(&x3_, x9_);
    x_SUBPS(&x7_, x11_);
    x_MULPS(&x4_, x9_);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x5_, x9_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_SUBPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x2_ = x7_;
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x2_, x4_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x1_ = x6_;
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x3_, XLDS((R(4)+0x430ull), 16));
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x8_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x9_);
    x_SUBPS(&x7_, x0_);
    x0_ = x8_;
    x_SUBPS(&x6_, x2_);
    x_MULPS(&x0_, x8_);
    x2_ = x7_;
    x_MULPS(&x2_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD(0x20c19f0ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_RSQRTPS(&x4_, x2_);
    x_MULPS(&x4_, x3_);
    x3_ = XLDS((R(4)+0xc0ull), 16);
    x_MAXPS(&x4_, x0_);
    x_ANDPS(&x4_, x3_);
    x0_ = x4_;
    x1_ = x4_;
    x_MULPS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x11_, x1_);
    x2_ = x13_;
    x_SUBPS(&x12_, x4_);
    x_SHUFPS(&x13_, x11_, 238);
    x_SHUFPS(&x2_, x11_, 68);
    x0_ = x12_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x14_, 68);
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x13_;
    x_SHUFPS(&x12_, x14_, 238);
    XST((R(15)+0xffffffffffffffe0ull), x1_, 16);
    x_SHUFPS(&x13_, x12_, 221);
    x_SHUFPS(&x0_, x12_, 136);
    x12_ = XLDS((R(4)+0x20ull), 16);
    XST((R(15)+0xfffffffffffffff0ull), x2_, 16);
    XST((R(15)), x0_, 16);
    XST((R(15)+0x10ull), x13_, 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    goto L_1c25870;
L_1c25870:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c258c6; }
    goto L_1c25875;
L_1c25875:
    x2_ = x15_;
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x1_ = x13_;
    x_MULPS(&x2_, x15_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0xd0ull), 16);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, XLDS((R(4)+0x440ull), 16));
    x_ADDPS(&x2_, XLDS(0x1f6f970ull, 16));
    x_RCPPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_XORPS(&x0_, x1_);
    x_ANDPS(&x0_, x3_);
    x_XORPS(&x1_, x0_);
    goto L_1c258ce;
L_1c258c6:
    x1_ = XLDS((R(4)+0xd0ull), 16);
    goto L_1c258ce;
L_1c258ce:
    x3_ = XLDS((R(4)+0x90ull), 16);
    x0_ = XLDS((R(4)+0xa0ull), 16);
    x4_ = XLDS((R(4)+0xb0ull), 16);
    x_MULPS(&x15_, x8_);
    x_MULPS(&x12_, x8_);
    x_MULPS(&x13_, x8_);
    x_ADDPS(&x3_, x15_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x4_, x13_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x0_, 68);
    x_SHUFPS(&x3_, x0_, 238);
    x0_ = x4_;
    x_SHUFPS(&x4_, x1_, 238);
    x_SHUFPS(&x0_, x1_, 68);
    x1_ = x2_;
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x3_;
    XST((R(12)), x1_, 16);
    XST((R(13)+0xfffffffffffffff0ull), x2_, 16);
    x_SHUFPS(&x0_, x4_, 136);
    x_SHUFPS(&x3_, x4_, 221);
    XST((R(13)), x0_, 16);
    XST((R(13)+0x10ull), x3_, 16);
    goto L_1c2593e;
L_1c2593e:
    x9_ = XLDS((R(4)+0x450ull), 16);
    { uint64_t a_ = R(12), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x10_ = XLDS((R(4)+0x460ull), 16);
    { uint64_t a_ = R(15), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = R(12), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c25962ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c24c90; }
    goto L_1c25968;
L_1c25968:
    x15_ = XLDS((R(4)+0x470ull), 16);
    x14_ = XLDS((R(4)+0x480ull), 16);
    x13_ = XLDS((R(4)+0x490ull), 16);
    x12_ = XLDS((R(4)+0x4a0ull), 16);
    x11_ = XLDS((R(4)+0x4b0ull), 16);
    x10_ = XLDS((R(4)+0x4c0ull), 16);
    x9_ = XLDS((R(4)+0x4d0ull), 16);
    x8_ = XLDS((R(4)+0x4e0ull), 16);
    x7_ = XLDS((R(4)+0x4f0ull), 16);
    x6_ = XLDS((R(4)+0x500ull), 16);
    R(15) = LDS64((R(4)+0x510ull));
    R(14) = LDS64((R(4)+0x518ull));
    R(13) = LDS64((R(4)+0x520ull));
    R(6) = LDS64((R(4)+0x528ull));
    R(5) = LDS64((R(4)+0x530ull));
    R(3) = LDS64((R(4)+0x568ull));
    goto L_1c259f0;
L_1c259f0:
    { uint64_t a_ = R(4), b_ = 0x538ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c25a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1c25a00:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1c0ull));
    R(14) = R(1);
    R(10) = R(2);
    R(1) = (uint32_t)(LD32((R(0)+0x168ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25d24; }
    goto L_1c25a2c;
L_1c25a2c:
    R(9) = LD64((R(14)+0x1c8ull));
    R(8) = (R(1)+R(1)*4);
    ST64((R(11)+0x10ull), R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST64((R(11)+0x20ull), R(7));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c25a50; }
    goto L_1c25a4c;
L_1c25a4c:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1c25a92;
L_1c25a50:
    R(7) = LD64((R(9)+0x10ull));
    R(0) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(7), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    R(2) = (R(7)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    R(0) = 0xffffffff00000000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(7)+R(8));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(9)+0x18ull), R(2));
    ST64((R(9)+0x10ull), R(0));
    goto L_1c25a92;
L_1c25a92:
    R(8) = LD64((R(14)+0x1c0ull));
    R(2) = (uint32_t)(LD32((R(10)+0xd0ull)));
    R(1) = LD64((R(8)+0x160ull));
    ST64((R(5)+0x40ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25b08; }
    goto L_1c25ab0;
L_1c25ab0:
    x2_ = XLD((R(10)+0xd4ull), 4);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = LD64((R(8)+0x158ull));
    R(8) = (uint32_t)(LD32((R(8)+0x168ull)));
    x0_.f[0] = (float)((int64_t)(int64_t)R(2));
    STS64((R(4)+0x38ull), R(1));
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1c25b06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c1f380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1c25b1b;
L_1c25b08:
    R(8) = (uint32_t)(LD32((R(8)+0x168ull)));
    R(2) = (R(5)+0x40ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1c25b1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c1f5d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1c25b1b;
L_1c25b1b:
    R(0) = LD64((R(14)+0x1c0ull));
    R(1) = (uint32_t)(LD32((R(0))));
    R(3) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(15) = (R(3)+R(1)*4);
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c25cd2; }
    goto L_1c25b38;
L_1c25b38:
    x3_ = XLD(0x20c19f8ull, 4);
    STS64((R(4)+0x150ull), R(6));
    R(6) = (R(3)+0x20ull);
    XSTS((R(4)+0x110ull), x6_, 16);
    XSTS((R(4)+0x100ull), x7_, 16);
    XSTS((R(4)+0xf0ull), x8_, 16);
    XSTS((R(4)+0xe0ull), x9_, 16);
    XSTS((R(4)+0xd0ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x_SHUFPS(&x3_, x3_, 0);
    goto L_1c25b80;
L_1c25b80:
    x7_ = XLD((R(3)), 16);
    R(9) = (R(4)+0x60ull);
    x2_ = XLD((R(6)), 16);
    R(8) = (R(4)+0x20ull);
    x6_ = x7_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_SHUFPS(&x6_, XLD((R(6)+0xfffffffffffffff0ull), 16), 68);
    x0_ = x2_;
    x_SHUFPS(&x7_, XLD((R(6)+0xfffffffffffffff0ull), 16), 238);
    x8_ = x6_;
    x_SHUFPS(&x0_, XLD((R(6)+0x10ull), 16), 68);
    x9_ = x7_;
    x_SHUFPS(&x2_, XLD((R(6)+0x10ull), 16), 238);
    R(2) = R(7);
    x_SHUFPS(&x8_, x0_, 136);
    R(1) = R(14);
    x_SHUFPS(&x6_, x0_, 221);
    x_SHUFPS(&x9_, x2_, 136);
    x_SHUFPS(&x7_, x2_, 221);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1c25c09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c25d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD(0x20c19f8ull, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25c8e; }
    goto L_1c25c27;
L_1c25c27:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_RCPPS(&x1_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x1_);
    x2_ = x8_;
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x2_, x6_, 68);
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x8_, x6_, 238);
    x1_ = x2_;
    x0_ = x9_;
    x_SHUFPS(&x9_, x7_, 238);
    x_SHUFPS(&x0_, x7_, 68);
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x8_;
    XST((R(3)), x1_, 16);
    XST((R(6)+0xfffffffffffffff0ull), x2_, 16);
    x_SHUFPS(&x0_, x9_, 136);
    x_SHUFPS(&x8_, x9_, 221);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x8_, 16);
    goto L_1c25c8e;
L_1c25c8e:
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1c25c99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1c25b80; }
    goto L_1c25c9f;
L_1c25c9f:
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(6) = LDS64((R(4)+0x150ull));
    goto L_1c25cd2;
L_1c25cd2:
    R(2) = LD64((R(14)+0x1c8ull));
    R(15) = LDS64((R(4)+0x120ull));
    R(3) = LDS64((R(4)+0x148ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25d1c; }
    goto L_1c25cee;
L_1c25cee:
    R(8) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = LD64((R(7)+0xfffffffffffffff8ull)), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(7)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25d1c; }
    goto L_1c25cff;
L_1c25cff:
    goto L_1c25d00;
L_1c25d00:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c25d1c; }
    goto L_1c25d0c;
L_1c25d0c:
    ST64((R(2)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1c25d1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1c25d00; }
    goto L_1c25d1c;
L_1c25d1c:
    R(7) = LDS64((R(4)+0x158ull));
    goto L_1c25d24;
L_1c25d24:
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1c25d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c25d30:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x1b8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1c0ull));
    R(10) = R(8);
    x1_ = XLD(0x20c19fcull, 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    R(1) = (uint32_t)(LD32((R(0)+0x168ull)));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x6_;
    XSTS((R(4)+0x60ull), x6_, 16);
    x4_ = x6_;
    R(8) = (R(1)+R(1)*4);
    XSTS((R(4)+0x50ull), x6_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x7_ = x6_;
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    x8_ = x6_;
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2613a; }
    goto L_1c25da2;
L_1c25da2:
    x1_ = XLD((R(10)), 16);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(10)+0x10ull), 16);
    x5_ = XLD((R(10)+0x20ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    XSTS((R(4)+0xe0ull), x1_, 16);
    XSTS((R(4)+0xf0ull), x3_, 16);
    XSTS((R(4)+0x100ull), x5_, 16);
    goto L_1c25e00;
L_1c25e00:
    x10_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    x6_ = x1_;
    x8_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    x1_ = x3_;
    x2_ = XLD((R(2)), 16);
    x12_ = x8_;
    x7_ = XLD((R(2)+0x10ull), 16);
    x14_ = x8_;
    x9_ = XLD((R(2)+0x20ull), 16);
    x4_ = x7_;
    x_SHUFPS(&x4_, x7_, 0);
    x3_ = x7_;
    x_SHUFPS(&x3_, x7_, 85);
    x11_ = x2_;
    x_SHUFPS(&x7_, x7_, 170);
    x13_ = x2_;
    XSTS((R(4)+0x40ull), x7_, 16);
    x15_ = x2_;
    XSTS((R(4)+0xd0ull), x3_, 16);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 0);
    x_SUBPS(&x6_, x0_);
    x_SHUFPS(&x12_, x8_, 0);
    x_SHUFPS(&x14_, x8_, 85);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x7_ = x14_;
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x11_, x2_, 0);
    x_SHUFPS(&x13_, x2_, 85);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 170);
    x_SUBPS(&x5_, x0_);
    XSTS((R(4)+0x10ull), x6_, 16);
    x_SHUFPS(&x15_, x2_, 170);
    x0_ = x12_;
    x_MULPS(&x0_, x6_);
    x6_ = x13_;
    XSTS((R(4)), x1_, 16);
    x1_ = x8_;
    x_MULPS(&x3_, XLDS((R(4)), 16));
    x_MULPS(&x7_, XLDS((R(4)), 16));
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_SHUFPS(&x1_, x8_, 170);
    x_ADDPS(&x7_, x0_);
    XSTS((R(4)+0x90ull), x1_, 16);
    x_MULPS(&x1_, x5_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x10_, x10_, 255);
    XSTS((R(4)+0x80ull), x2_, 16);
    x1_ = x15_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0xa0ull), x5_, 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x1_, x5_);
    x5_ = x9_;
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x7_);
    x0_ = x10_;
    x_MULPS(&x8_, x6_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0xc0ull), x4_, 16);
    x_SHUFPS(&x5_, x9_, 0);
    x1_ = x9_;
    x_SUBPS(&x2_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x7_);
    XSTS((R(4)+0xb0ull), x3_, 16);
    x_SUBPS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x3_ = x0_;
    x_CMPPS(&x3_, x2_, 1);
    x_CMPPS(&x0_, x8_, 1);
    x4_ = x5_;
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x80ull), 16);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x2_, x10_);
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x2_, x7_);
    x_XORPS(&x4_, x1_);
    x7_ = XLDS(0x1f6f970ull, 16);
    x_ANDPS(&x4_, x0_);
    x_XORPS(&x4_, x1_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 255);
    x1_ = x7_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x2_, x6_);
    x_SHUFPS(&x9_, x9_, 85);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x5_, x0_);
    x_ANDPS(&x5_, x3_);
    x3_ = x6_;
    x_XORPS(&x5_, x0_);
    x_MULPS(&x2_, x9_);
    x0_ = x5_;
    x_ADDPS(&x0_, x4_);
    x_XORPS(&x2_, x4_);
    x_CMPPS(&x1_, x0_, 1);
    x_ANDPS(&x2_, x1_);
    x0_ = x7_;
    x_XORPS(&x2_, x4_);
    x4_ = XLDS((R(4)+0x10ull), 16);
    x_MINPS(&x0_, x2_);
    x2_ = x6_;
    x_MAXPS(&x3_, x0_);
    x0_ = x7_;
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x_XORPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x_SUBPS(&x0_, x3_);
    x_MINPS(&x0_, x5_);
    x5_ = XLDS((R(4)), 16);
    x_MAXPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x1_ = x2_;
    x_MULPS(&x1_, x11_);
    x_SUBPS(&x4_, x0_);
    x0_ = x3_;
    x_MULPS(&x3_, XLDS((R(4)+0x90ull), 16));
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x4_, x1_);
    x1_ = x2_;
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x1_, x13_);
    x0_ = XLDS((R(4)+0xa0ull), 16);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x4_, x4_);
    x_SUBPS(&x5_, x1_);
    x1_ = XLDS((R(4)+0xb0ull), 16);
    x_SUBPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0xc0ull), 16);
    x_XORPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x5_, x5_);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x5_, x0_);
    x0_ = x1_;
    x_CMPPS(&x0_, x6_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f380ull, 16));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, XLDS((R(4)+0x70ull), 16), 1);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x7_, x0_);
    x_XORPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_XORPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x8_ = x2_;
    XSTS((R(4)+0x20ull), x2_, 16);
    x_XORPS(&x1_, XLDS((R(4)+0x60ull), 16));
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MINPS(&x5_, XLDS((R(4)+0x70ull), 16));
    R(0) = (R(2)+0xffffffffffffffe0ull);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x1_, x0_);
    x_XORPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_XORPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_ANDPS(&x2_, x0_);
    x_XORPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x0_ = x1_;
    x3_ = XLDS((R(4)+0xf0ull), 16);
    x4_ = x2_;
    XSTS((R(4)+0x70ull), x5_, 16);
    x5_ = XLDS((R(4)+0x100ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS((R(4)+0xe0ull), 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c260f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c25e00; }
    goto L_1c260fb;
L_1c260fb:
    x15_ = XLDS((R(4)+0x110ull), 16);
    x14_ = XLDS((R(4)+0x120ull), 16);
    x13_ = XLDS((R(4)+0x130ull), 16);
    x12_ = XLDS((R(4)+0x140ull), 16);
    x11_ = XLDS((R(4)+0x150ull), 16);
    x10_ = XLDS((R(4)+0x160ull), 16);
    x9_ = XLDS((R(4)+0x170ull), 16);
    goto L_1c2613a;
L_1c2613a:
    x3_ = x0_;
    x_CMPPS(&x3_, x6_, 1);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2619f; }
    goto L_1c26150;
L_1c26150:
    x2_ = x3_;
    x_ANDPS(&x2_, x0_);
    x0_ = XLD((R(9)), 16);
    x1_ = x2_;
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x4_);
    XST((R(9)), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_SUBPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_ANDPS(&x1_, x3_);
    x_ADDPS(&x1_, XLD((R(9)+0x60ull), 16));
    XST((R(9)+0x10ull), x0_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    x_SUBPS(&x0_, x2_);
    XST((R(9)+0x60ull), x1_, 16);
    XST((R(9)+0x20ull), x0_, 16);
    goto L_1c2619f;
L_1c2619f:
    x7_ = XLDS((R(4)+0x190ull), 16);
    x8_ = XLDS((R(4)+0x180ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c261c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c261c0:
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x7e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x1c0ull));
    x_XORPS(&x2_, x2_);
    x5_ = XLD(0x20c19f8ull, 4);
    R(14) = R(1);
    x_SHUFPS(&x5_, x5_, 0);
    x1_ = x5_;
    XSTS((R(4)+0xb0ull), x5_, 16);
    x0_ = XLD((R(2)+0x194ull), 4);
    R(13) = LD64((R(2)+0x8ull));
    x3_ = XLD((R(2)+0x190ull), 4);
    R(0) = LD64((R(2)+0x10ull));
    R(10) = LD64((R(2)+0x170ull));
    R(11) = LD64((R(2)+0x180ull));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    STS64((R(4)+0x130ull), R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    STS64((R(4)+0x140ull), R(11));
    STS64((R(4)+0xf0ull), R(10));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x6d0ull), x0_, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x0_, 0);
    STS8((R(4)+0x810ull), CC_A(&F));
    XSTS((R(4)+0x650ull), x0_, 16);
    x0_ = XLD((R(1)+0x180ull), 16);
    x_CMPPS(&x1_, x0_, 1);
    x_RCPPS(&x0_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x_ANDPS(&x1_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0x190ull), 16));
    STS8((R(4)+0x808ull), CC_A(&F));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SUBPS(&x0_, x1_);
    XST((R(13)+R(0)*8+0x20ull), x0_, 16);
    XST((R(13)+R(0)*8+0x10ull), x0_, 16);
    XST((R(13)+R(0)*8), x0_, 16);
    R(0) = LD64((R(2)+0x178ull));
    STS64((R(4)+0x138ull), R(0));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c27fa1; }
    goto L_1c262ab;
L_1c262ab:
    x1_ = XLD((R(1)+0xd0ull), 16);
    x0_ = XLD((R(1)+0x180ull), 16);
    STS64((R(4)+0x7e0ull), R(3));
    x_SHUFPS(&x0_, x0_, 170);
    STS64((R(4)+0x7d8ull), R(5));
    XSTS((R(4)+0x560ull), x0_, 16);
    x0_ = XLD((R(1)+0x190ull), 16);
    STS64((R(4)+0x7d0ull), R(6));
    x_SHUFPS(&x0_, x0_, 170);
    STS64((R(4)+0x7c8ull), R(7));
    STS64((R(4)+0x7c0ull), R(12));
    R(12) = LD64((R(1)+0x1b8ull));
    XSTS((R(4)+0x570ull), x0_, 16);
    x0_ = XLD((R(1)+0xc0ull), 16);
    STS64((R(4)+0x7b8ull), R(15));
    R(15) = LD64((R(1)+0x1b0ull));
    XSTS((R(4)+0x7a0ull), x6_, 16);
    x_PSHUFD(&x6_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x790ull), x7_, 16);
    XSTS((R(4)+0x580ull), x4_, 16);
    XSTS((R(4)+0x780ull), x8_, 16);
    XSTS((R(4)+0x770ull), x9_, 16);
    XSTS((R(4)+0x590ull), x6_, 16);
    x_PSHUFD(&x6_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x7_, x1_, 0);
    XSTS((R(4)+0x2a0ull), x0_, 16);
    XSTS((R(4)+0x760ull), x10_, 16);
    XSTS((R(4)+0x2b0ull), x6_, 16);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x7_);
    XSTS((R(4)+0x750ull), x11_, 16);
    XSTS((R(4)+0x5a0ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    XSTS((R(4)+0x2d0ull), x4_, 16);
    x_PSHUFD(&x0_, x1_, 255);
    x1_ = XLD((R(1)+0x10ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x2c0ull), x0_, 16);
    x0_ = XLD((R(1)), 16);
    x_PSHUFD(&x6_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x2f0ull), x6_, 16);
    XSTS((R(4)+0x2e0ull), x4_, 16);
    x_PSHUFD(&x6_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x6_);
    XSTS((R(4)+0x740ull), x12_, 16);
    XSTS((R(4)+0x320ull), x0_, 16);
    XSTS((R(4)+0x290ull), x7_, 16);
    x_PSHUFD(&x7_, x1_, 0);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x7_);
    x_PSHUFD(&x0_, x1_, 255);
    XSTS((R(4)+0x300ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    x1_ = XLD((R(1)+0xf0ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x350ull), x4_, 16);
    XSTS((R(4)+0x330ull), x6_, 16);
    XSTS((R(4)+0x730ull), x13_, 16);
    XSTS((R(4)+0x340ull), x0_, 16);
    x0_ = XLD((R(1)+0xe0ull), 16);
    x_PSHUFD(&x6_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x310ull), x7_, 16);
    XSTS((R(4)+0x360ull), x4_, 16);
    x_PSHUFD(&x7_, x1_, 0);
    XSTS((R(4)+0x370ull), x6_, 16);
    x_PSHUFD(&x4_, x1_, 85);
    x_PSHUFD(&x6_, x0_, 170);
    x_PXOR(&x4_, x7_);
    XSTS((R(4)+0x720ull), x14_, 16);
    XSTS((R(4)+0x710ull), x15_, 16);
    XSTS((R(4)+0x3b0ull), x6_, 16);
    XSTS((R(4)+0x390ull), x7_, 16);
    R(0) = (uint32_t)(LD32(0x20c1a10ull));
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x6_);
    XSTS((R(4)+0x380ull), x4_, 16);
    XSTS((R(4)+0x3a0ull), x0_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    XSTS((R(4)+0x3d0ull), x4_, 16);
    x_PSHUFD(&x0_, x1_, 255);
    x1_ = XLD((R(1)+0x30ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x3c0ull), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_PSHUFD(&x6_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x3f0ull), x6_, 16);
    x_PSHUFD(&x6_, x0_, 170);
    XSTS((R(4)+0x3e0ull), x4_, 16);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x6_);
    x_PSHUFD(&x7_, x1_, 0);
    XSTS((R(4)+0x420ull), x0_, 16);
    XSTS((R(4)+0x430ull), x6_, 16);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x7_);
    x_PSHUFD(&x0_, x1_, 255);
    XSTS((R(4)+0x400ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    x1_ = XLD((R(1)+0x110ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x440ull), x0_, 16);
    x0_ = XLD((R(1)+0x100ull), 16);
    x_PSHUFD(&x6_, x0_, 0);
    XSTS((R(4)+0x450ull), x4_, 16);
    x_PSHUFD(&x4_, x0_, 85);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x470ull), x6_, 16);
    x_PSHUFD(&x6_, x0_, 170);
    XSTS((R(4)+0x460ull), x4_, 16);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x6_);
    XSTS((R(4)+0x410ull), x7_, 16);
    XSTS((R(4)+0x4a0ull), x0_, 16);
    x_PSHUFD(&x7_, x1_, 0);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x7_);
    x_PSHUFD(&x0_, x1_, 255);
    XSTS((R(4)+0x480ull), x4_, 16);
    x_PSHUFD(&x4_, x1_, 170);
    x1_ = XLD((R(1)+0x50ull), 16);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x4c0ull), x0_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XSTS((R(4)+0x4d0ull), x4_, 16);
    x_PSHUFD(&x4_, x0_, 85);
    XSTS((R(4)+0x4b0ull), x6_, 16);
    x_PSHUFD(&x6_, x0_, 0);
    x_PXOR(&x4_, x6_);
    XSTS((R(4)+0x4f0ull), x6_, 16);
    x_PSHUFD(&x6_, x0_, 170);
    XSTS((R(4)+0x4e0ull), x4_, 16);
    x_PSHUFD(&x0_, x0_, 255);
    x_PXOR(&x0_, x6_);
    XSTS((R(4)+0x490ull), x7_, 16);
    x_PSHUFD(&x7_, x1_, 0);
    XSTS((R(4)+0x520ull), x0_, 16);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x_PSHUFD(&x4_, x1_, 85);
    x_PXOR(&x4_, x7_);
    x_PSHUFD(&x0_, x1_, 255);
    XSTS((R(4)+0x500ull), x4_, 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_PSHUFD(&x4_, x1_, 170);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x530ull), x6_, 16);
    XSTS((R(4)+0x540ull), x0_, 16);
    XSTS((R(4)+0x510ull), x7_, 16);
    XSTS((R(4)+0x550ull), x4_, 16);
    STS8((R(4)+0x800ull), (uint64_t)(uint8_t)R(6));
    goto L_1c266d0;
L_1c266d0:
    R(1) = (uint32_t)(LD16((R(10))));
    R(2) = (uint32_t)(LD16((R(10)+0x6ull)));
    R(8) = (uint32_t)(LD16((R(10)+0xeull)));
    R(9) = (uint32_t)(LD16((R(10)+0x16ull)));
    STS32((R(4)+0x818ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(1)+R(13)), 16);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD16((R(10)+0x2ull)));
    STS32((R(4)), (uint64_t)(uint32_t)R(1));
    x8_ = XLD((R(2)), 16);
    x4_ = XLD((R(8)), 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x170ull), x1_, 16);
    x0_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x4ull)));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x240ull), x0_, 16);
    XSTS((R(4)+0x6b0ull), x8_, 16);
    x2_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x8ull)));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x250ull), x2_, 16);
    XSTS((R(4)+0x6c0ull), x4_, 16);
    x3_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0xaull)));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x280ull), x3_, 16);
    x6_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0xcull)));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x180ull), x6_, 16);
    x9_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x10ull)));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x190ull), x9_, 16);
    x10_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x12ull)));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x260ull), x10_, 16);
    x11_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x14ull)));
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x1a0ull), x11_, 16);
    x12_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x1aull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x1b0ull), x12_, 16);
    x13_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x18ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x270ull), x13_, 16);
    x14_ = XLD((R(1)+R(13)), 16);
    R(1) = (uint32_t)(LD16((R(10)+0x1cull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x1c0ull), x14_, 16);
    R(10) = (uint32_t)(LD16((R(10)+0x1eull)));
    x7_ = x8_;
    x_SHUFPS(&x7_, x8_, 0);
    x4_ = x8_;
    x_SHUFPS(&x4_, x8_, 85);
    XSTS((R(4)+0x230ull), x7_, 16);
    x7_ = x8_;
    x_SHUFPS(&x7_, x8_, 170);
    x8_ = x4_;
    x_MULPS(&x8_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x0_ = XLDS((R(4)+0x230ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x7_;
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    x15_ = XLD((R(1)+R(13)), 16);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_MULPS(&x1_, x2_);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(1));
    x_ADDPS(&x8_, x0_);
    XSTS((R(4)+0x160ull), x4_, 16);
    x0_ = XLD((R(8)), 16);
    x4_ = x0_;
    XSTS((R(4)+0x5b0ull), x7_, 16);
    x_SHUFPS(&x4_, x0_, 85);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 170);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x5e0ull), x2_, 16);
    x1_ = x0_;
    XSTS((R(4)+0x5c0ull), x4_, 16);
    x_SHUFPS(&x1_, x0_, 0);
    x0_ = x1_;
    XSTS((R(4)+0x5d0ull), x1_, 16);
    x_MULPS(&x0_, x3_);
    x1_ = x2_;
    x_MULPS(&x1_, x9_);
    x9_ = x8_;
    x_MULPS(&x4_, x6_);
    XSTS((R(4)+0x1d0ull), x15_, 16);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(9)), 16);
    x3_ = x0_;
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 170);
    x_SHUFPS(&x3_, x0_, 85);
    XSTS((R(4)+0x610ull), x2_, 16);
    x_ADDPS(&x4_, x1_);
    XSTS((R(4)+0x5f0ull), x3_, 16);
    x1_ = x0_;
    x_MULPS(&x3_, x11_);
    x_SHUFPS(&x1_, x0_, 0);
    x0_ = x1_;
    XSTS((R(4)+0x600ull), x1_, 16);
    x_MULPS(&x0_, x10_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x2_ = x14_;
    x_SHUFPS(&x9_, x4_, 68);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(10)), 16);
    x6_ = x0_;
    x7_ = x0_;
    x_SHUFPS(&x6_, x0_, 0);
    x_SHUFPS(&x7_, x0_, 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0x620ull), x6_, 16);
    x1_ = x0_;
    XSTS((R(4)+0x640ull), x7_, 16);
    x_SHUFPS(&x1_, x0_, 85);
    x6_ = x9_;
    XSTS((R(4)+0x630ull), x1_, 16);
    x0_ = x13_;
    x_MULPS(&x0_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x2_, 68);
    x1_ = XLD((R(14)+0x180ull), 16);
    x_XORPS(&x7_, x7_);
    x_SHUFPS(&x6_, x0_, 136);
    x12_ = x5_;
    x_SHUFPS(&x9_, x0_, 221);
    x14_ = x7_;
    x0_ = XLD((R(14)+0x190ull), 16);
    x11_ = x7_;
    x_SHUFPS(&x0_, x0_, 0);
    x15_ = x7_;
    x_SHUFPS(&x3_, x2_, 238);
    x13_ = x7_;
    x2_ = XLDS((R(4)+0x2a0ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x80ull), x6_, 16);
    x6_ = XLD((R(14)+0x180ull), 16);
    XSTS((R(4)+0x110ull), x9_, 16);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x8_, x4_, 238);
    x0_ = XLD((R(14)+0x190ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_SHUFPS(&x8_, x3_, 136);
    x_SHUFPS(&x6_, x6_, 85);
    x10_ = x8_;
    x_MULPS(&x10_, XLDS((R(4)+0x560ull), 16));
    x_MULPS(&x6_, x9_);
    x_CVTTPS2DQ(&x9_, x1_);
    x_ADDPS(&x10_, XLDS((R(4)+0x570ull), 16));
    x_ADDPS(&x6_, x0_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x0_ = XLDS((R(4)+0x580ull), 16);
    x_PSUBD(&x9_, x1_);
    x1_ = XLDS((R(4)+0x5a0ull), 16);
    x3_ = x9_;
    x4_ = x9_;
    XSTS((R(4)+0xa0ull), x5_, 16);
    x5_ = x9_;
    XSTS((R(4)+0xd0ull), x7_, 16);
    x_PXOR(&x9_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x9_, XLD(0x213d950ull, 16));
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x7_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0x100ull), x7_, 16);
    x7_ = x9_;
    { XMM t_ = x3_; x_PSLLD(&t_, immx(31)); x3_ = t_; }
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_PAND(&x0_, x3_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(30)); x4_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x590ull), 16));
    x_PAND(&x2_, x3_);
    x_PXOR(&x2_, XLDS((R(4)+0x2b0ull), 16));
    x_PAND(&x1_, x3_);
    x_PXOR(&x1_, XLDS((R(4)+0x290ull), 16));
    x_PXOR(&x2_, x0_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_PAND(&x2_, x4_);
    { XMM t_ = x5_; x_PSLLD(&t_, immx(29)); x5_ = t_; }
    x_PXOR(&x2_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x0_ = XLDS((R(4)+0x2c0ull), 16);
    x_PAND(&x0_, x3_);
    XSTS((R(4)+0x150ull), x8_, 16);
    x_PXOR(&x0_, XLDS((R(4)+0x2d0ull), 16));
    x_PXOR(&x0_, x1_);
    x_PAND(&x0_, x4_);
    x_PXOR(&x0_, x1_);
    x1_ = XLDS((R(4)+0x300ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x1_, x3_);
    x_PXOR(&x1_, XLDS((R(4)+0x310ull), 16));
    x_PAND(&x0_, x5_);
    x_PXOR(&x0_, x2_);
    x2_ = XLDS((R(4)+0x320ull), 16);
    x_PANDN(&x7_, x0_);
    x_PAND(&x2_, x3_);
    x0_ = XLDS((R(4)+0x2e0ull), 16);
    x_PAND(&x0_, x3_);
    x_PXOR(&x0_, XLDS((R(4)+0x2f0ull), 16));
    x_PXOR(&x2_, XLDS((R(4)+0x330ull), 16));
    x_PXOR(&x2_, x0_);
    x_PAND(&x2_, x4_);
    x_PXOR(&x2_, x0_);
    x0_ = XLDS((R(4)+0x340ull), 16);
    x_PAND(&x0_, x3_);
    x_PXOR(&x0_, XLDS((R(4)+0x350ull), 16));
    x_PXOR(&x0_, x1_);
    x_PAND(&x0_, x4_);
    x_PXOR(&x0_, x1_);
    x1_ = XLDS((R(4)+0x380ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x5_);
    x_PXOR(&x0_, x2_);
    x2_ = XLDS((R(4)+0x3a0ull), 16);
    x_PANDN(&x9_, x0_);
    x_CVTTPS2DQ(&x0_, x6_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(31)); x6_ = t_; }
    x_PSUBD(&x0_, x6_);
    x3_ = x0_;
    XSTS((R(4)+0x30ull), x0_, 16);
    x6_ = x0_;
    { XMM t_ = x3_; x_PSLLD(&t_, immx(31)); x3_ = t_; }
    x_PXOR(&x6_, XLD(0x213d940ull, 16));
    x5_ = x0_;
    x_PCMPGTD(&x6_, XLD(0x213d950ull, 16));
    x4_ = x0_;
    x0_ = XLDS((R(4)+0x360ull), 16);
    x8_ = x6_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_PAND(&x0_, x3_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(30)); x4_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x370ull), 16));
    x_PAND(&x2_, x3_);
    x_PXOR(&x2_, XLDS((R(4)+0x3b0ull), 16));
    x_PAND(&x1_, x3_);
    x_PXOR(&x1_, XLDS((R(4)+0x390ull), 16));
    x_PXOR(&x2_, x0_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_PAND(&x2_, x4_);
    { XMM t_ = x5_; x_PSLLD(&t_, immx(29)); x5_ = t_; }
    x_PXOR(&x2_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x0_ = XLDS((R(4)+0x3c0ull), 16);
    x_PAND(&x0_, x3_);
    x_PXOR(&x0_, XLDS((R(4)+0x3d0ull), 16));
    x_PXOR(&x0_, x1_);
    x_PAND(&x0_, x4_);
    x_PXOR(&x0_, x1_);
    x1_ = XLDS((R(4)+0x400ull), 16);
    x_PXOR(&x0_, x2_);
    x_PAND(&x1_, x3_);
    x_PXOR(&x1_, XLDS((R(4)+0x410ull), 16));
    x_PAND(&x0_, x5_);
    x_PXOR(&x0_, x2_);
    x2_ = XLDS((R(4)+0x420ull), 16);
    x_PANDN(&x8_, x0_);
    x_PAND(&x2_, x3_);
    x_PXOR(&x2_, XLDS((R(4)+0x430ull), 16));
    x_PAND(&x8_, x7_);
    x0_ = XLDS((R(4)+0x3e0ull), 16);
    x_PAND(&x0_, x3_);
    x_PXOR(&x0_, XLDS((R(4)+0x3f0ull), 16));
    x_PXOR(&x2_, x0_);
    x_PAND(&x2_, x4_);
    x_PXOR(&x2_, x0_);
    x0_ = XLDS((R(4)+0x440ull), 16);
    x_PAND(&x0_, x3_);
    x_PXOR(&x0_, XLDS((R(4)+0x450ull), 16));
    x_PXOR(&x0_, x1_);
    x_PAND(&x0_, x4_);
    x_PXOR(&x0_, x1_);
    x_PXOR(&x0_, x2_);
    x_PAND(&x0_, x5_);
    x_PXOR(&x0_, x2_);
    x_PANDN(&x6_, x0_);
    x_PAND(&x6_, x9_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_CVTTPS2DQ(&x6_, x10_);
    { XMM t_ = x10_; x_PSRLD(&t_, immx(31)); x10_ = t_; }
    x_PSUBD(&x6_, x10_);
    x0_ = XLDS((R(4)+0x460ull), 16);
    x4_ = x6_;
    x2_ = XLDS((R(4)+0x4a0ull), 16);
    x3_ = x6_;
    x1_ = XLDS((R(4)+0x480ull), 16);
    x5_ = x6_;
    x_PXOR(&x6_, XLD(0x213d940ull, 16));
    x_PCMPGTD(&x6_, XLD(0x213d950ull, 16));
    { XMM t_ = x4_; x_PSLLD(&t_, immx(31)); x4_ = t_; }
    x7_ = x6_;
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_PAND(&x0_, x4_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(30)); x3_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x470ull), 16));
    x_PAND(&x2_, x4_);
    x_PXOR(&x2_, XLDS((R(4)+0x4b0ull), 16));
    x_PAND(&x1_, x4_);
    x_PXOR(&x1_, XLDS((R(4)+0x490ull), 16));
    x_PXOR(&x2_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_PAND(&x2_, x3_);
    { XMM t_ = x5_; x_PSLLD(&t_, immx(29)); x5_ = t_; }
    x_PXOR(&x2_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x0_ = XLDS((R(4)+0x4c0ull), 16);
    x_PAND(&x0_, x4_);
    x_PXOR(&x0_, XLDS((R(4)+0x4d0ull), 16));
    x_PXOR(&x0_, x1_);
    x_PAND(&x0_, x3_);
    x_PXOR(&x0_, x1_);
    x1_ = x4_;
    x_PAND(&x1_, XLDS((R(4)+0x500ull), 16));
    x_PXOR(&x0_, x2_);
    x_PXOR(&x1_, XLDS((R(4)+0x510ull), 16));
    x_PAND(&x0_, x5_);
    x_PXOR(&x0_, x2_);
    x2_ = x4_;
    x_PAND(&x2_, XLDS((R(4)+0x520ull), 16));
    x_PANDN(&x7_, x0_);
    x_PXOR(&x2_, XLDS((R(4)+0x530ull), 16));
    x0_ = x4_;
    x_PAND(&x4_, XLDS((R(4)+0x540ull), 16));
    x_PAND(&x7_, x8_);
    x_PXOR(&x4_, XLDS((R(4)+0x550ull), 16));
    x_PAND(&x0_, XLDS((R(4)+0x4e0ull), 16));
    x_PXOR(&x4_, x1_);
    x_PXOR(&x0_, XLDS((R(4)+0x4f0ull), 16));
    x_PAND(&x4_, x3_);
    x_PXOR(&x2_, x0_);
    XSTS((R(4)+0xe0ull), x7_, 16);
    x_PXOR(&x4_, x1_);
    x_PAND(&x2_, x3_);
    x_PXOR(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 177);
    x_PXOR(&x4_, x2_);
    x_POR(&x0_, x7_);
    x_PSHUFD(&x1_, x0_, 78);
    x_PAND(&x4_, x5_);
    x_PXOR(&x4_, x2_);
    x_POR(&x1_, x0_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_PANDN(&x6_, x4_);
    R(5) = (uint32_t)((uint32_t)x1_.q[0]);
    x_PAND(&x2_, x6_);
    XSTS((R(4)+0x30ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c27285; }
    goto L_1c26ed1;
L_1c26ed1:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_XORPS(&x5_, x5_);
    x_PSHUFD(&x3_, x3_, 0);
    XSTS((R(4)+0x1e0ull), x3_, 16);
    goto L_1c26ef0;
L_1c26ef0:
    x9_ = XLDS((R(4)+0x80ull), 16);
    R(11) = (uint32_t)((R(5)+0xffffffffffffffffull));
    x10_ = XLDS((R(4)+0x110ull), 16);
    x0_ = x1_;
    x12_ = XLDS((R(4)+0x150ull), 16);
    x_PSUBD(&x0_, x3_);
    x4_ = x0_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_PAND(&x0_, x1_);
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    XSTS((R(4)+0x220ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(3) = (uint32_t)(CTZ64(v_));
    } }
    x_PANDN(&x4_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    x_PCMPEQD(&x4_, x5_);
    R(1) = (uint32_t)((R(3)+R(3)*2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x2_ = XLD((R(12)+R(1)), 16);
    x3_ = XLD((R(12)+R(1)+0x10ull), 16);
    x0_ = x2_;
    x13_ = XLD((R(12)+R(1)+0x20ull), 16);
    x1_ = x3_;
    x_SHUFPS(&x0_, x2_, 0);
    x5_ = x3_;
    x_SUBPS(&x9_, x0_);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x5_, x3_, 170);
    x8_ = x1_;
    XSTS((R(4)+0x200ull), x1_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x5_;
    x_SUBPS(&x10_, x0_);
    XSTS((R(4)+0x210ull), x5_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SUBPS(&x12_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x5_ = x10_;
    XSTS((R(4)+0x1f0ull), x0_, 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x8_, x10_);
    x_MULPS(&x5_, x10_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x2_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x_ANDNPS(&x4_, x2_);
    x_PSHUFD(&x2_, x13_, 255);
    XSTS((R(4)+0x90ull), x4_, 16);
    XSTS((R(4)+0xd0ull), x2_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x5_;
    x_CMPPS(&x1_, x0_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    XSTS((R(4)+0xc0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c2704f; }
    goto L_1c27035;
L_1c27035:
    x_PANDN(&x2_, XLDS((R(4)+0x30ull), 16));
    x12_ = XLDS((R(4)+0xa0ull), 16);
    XSTS((R(4)+0x30ull), x2_, 16);
    goto L_1c27247;
L_1c2704f:
    x_MAXPS(&x5_, XLDS((R(4)+0xb0ull), 16));
    x_PSHUFD(&x2_, x13_, 170);
    x6_ = x13_;
    x_RSQRTPS(&x7_, x5_);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x6_, x13_, 85);
    x0_ = x6_;
    x_SHUFPS(&x13_, x13_, 0);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x8_);
    x_ANDPS(&x5_, x1_);
    x_CMPPS(&x6_, x5_, 1);
    x3_ = x6_;
    x4_ = x5_;
    x_CMPPS(&x4_, x0_, 1);
    x0_ = x2_;
    x_POR(&x6_, x4_);
    x_PXOR(&x0_, XLDS((R(4)+0xd0ull), 16));
    x1_ = x4_;
    x_ANDNPS(&x6_, XLDS((R(4)+0xc0ull), 16));
    x_PANDN(&x1_, x2_);
    x_PANDN(&x1_, XLDS((R(4)+0x30ull), 16));
    x_PANDN(&x3_, x0_);
    R(1) = (uint32_t)(x_MOVMSKPS(x6_));
    x2_ = x3_;
    x_PANDN(&x2_, x1_);
    XSTS((R(4)+0x30ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c27235; }
    goto L_1c270d8;
L_1c270d8:
    x_MULPS(&x7_, XLDS((R(4)+0x90ull), 16));
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x1f0ull), 16));
    x_MULPS(&x7_, x13_);
    x_SUBPS(&x9_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x200ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x210ull), 16));
    x_SUBPS(&x7_, x13_);
    x_SUBPS(&x10_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_ANDPS(&x0_, x6_);
    x_SUBPS(&x12_, x5_);
    x_ANDPS(&x7_, x6_);
    x_MULPS(&x9_, x7_);
    x_MULPS(&x10_, x7_);
    x_MULPS(&x12_, x7_);
    x_ADDPS(&x14_, x9_);
    x_ADDPS(&x11_, x10_);
    x_ADDPS(&x15_, x12_);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0xa0ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c2723e; }
    goto L_1c27156;
L_1c27156:
    R(6) = LD64((R(14)+0x1a0ull));
    R(1) = LD64((R(14)+0x1c0ull));
    x13_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLD(0x20c19f4ull, 4);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    R(11) = LD64((R(1)+0x120ull));
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x0_;
    x_MULPS(&x2_, x8_);
    R(7) = (uint32_t)(LD32((R(11)+R(3)*8)));
    R(11) = (uint32_t)(LD32((R(11)+R(3)*8+0x4ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    x_ADDPS(&x2_, x0_);
    x4_ = XLD((R(7)+R(15)), 16);
    x_SUBPS(&x4_, XLD((R(7)+R(6)), 16));
    x3_ = XLD((R(11)+R(15)), 16);
    x_SUBPS(&x3_, XLD((R(11)+R(6)), 16));
    R(6) = (uint32_t)(LDS8((R(4)+0x800ull)));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_SUBPS(&x3_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x13_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x120ull), 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x_ADDPS(&x3_, x4_);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x0_, x1_);
    x_ANDPS(&x3_, x6_);
    XSTS((R(4)+0x120ull), x0_, 16);
    x0_ = XLDS((R(4)+0x100ull), 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x100ull), x0_, 16);
    goto L_1c2724d;
L_1c27235:
    x12_ = XLDS((R(4)+0xa0ull), 16);
    goto L_1c2723e;
L_1c2723e:
    x7_ = XLDS((R(4)+0xe0ull), 16);
    goto L_1c27247;
L_1c27247:
    x13_ = XLDS((R(4)+0x70ull), 16);
    goto L_1c2724d;
L_1c2724d:
    x1_ = XLDS((R(4)+0x220ull), 16);
    x_XORPS(&x5_, x5_);
    x3_ = XLDS((R(4)+0x1e0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c27264ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c26ef0; }
    goto L_1c2726a;
L_1c2726a:
    XSTS((R(4)+0x90ull), x15_, 16);
    XSTS((R(4)+0xd0ull), x14_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    goto L_1c27285;
L_1c27285:
    x_PSHUFD(&x1_, x2_, 177);
    x_XORPS(&x7_, x7_);
    x_POR(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_POR(&x0_, x1_);
    R(7) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c273ef; }
    goto L_1c272a6;
L_1c272a6:
    x8_ = XLDS(0x1f6f970ull, 16);
    goto L_1c272b0;
L_1c272b0:
    x4_ = XLDS((R(4)+0x80ull), 16);
    R(3) = (uint32_t)((R(7)+0xffffffffffffffffull));
    x5_ = XLDS((R(4)+0x110ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = XLDS((R(4)+0x150ull), 16);
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(11) = (uint32_t)(CTZ64(v_));
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    x3_ = XLD((R(15)+R(11)), 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SUBPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SUBPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_SUBPS(&x6_, x0_);
    x2_ = x4_;
    x_MULPS(&x2_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x6_;
    x_ADDPS(&x2_, XLDS((R(4)+0xb0ull), 16));
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x2_, x2_);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x2_);
    x2_ = x0_;
    x_CMPPS(&x2_, x7_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c273c6; }
    goto L_1c27344;
L_1c27344:
    x1_ = x2_;
    x_ANDPS(&x1_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x14_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x11_, x0_);
    x0_ = x2_;
    x_ANDPS(&x0_, x8_);
    x_ADDPS(&x12_, x0_);
    x_SUBPS(&x15_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c273c6; }
    goto L_1c27375;
L_1c27375:
    x1_ = XLDS((R(4)+0x120ull), 16);
    R(1) = LD64((R(14)+0x1a0ull));
    x_SUBPS(&x3_, XLD((R(1)+R(11)), 16));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ANDPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ANDPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x1_, x0_);
    x_ANDPS(&x3_, x2_);
    x0_ = XLDS((R(4)+0x100ull), 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x120ull), x1_, 16);
    XSTS((R(4)+0x100ull), x0_, 16);
    goto L_1c273c6;
L_1c273c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c273c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c272b0; }
    goto L_1c273ce;
L_1c273ce:
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x90ull), x15_, 16);
    XSTS((R(4)+0xd0ull), x14_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    goto L_1c273ef;
L_1c273ef:
    x5_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = x5_;
    x_CMPPS(&x6_, x12_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x6_));
    XSTS((R(4)+0xe0ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c27eef; }
    goto L_1c27412;
L_1c27412:
    { uint64_t a_ = LDS8((R(4)+0x808ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x13_ = x14_;
    x5_ = XLD((R(8)), 16);
    x0_ = x11_;
    x_RCPPS(&x3_, x12_);
    x1_ = x15_;
    x9_ = x5_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x13_, x3_);
    x_SHUFPS(&x9_, x5_, 255);
    x_MULPS(&x9_, x5_);
    x2_ = x13_;
    XSTS((R(4)+0xa0ull), x3_, 16);
    x_SHUFPS(&x2_, x0_, 68);
    x_SHUFPS(&x13_, x0_, 238);
    x4_ = x2_;
    x0_ = x1_;
    XSTS((R(4)+0x220ull), x9_, 16);
    x_SHUFPS(&x0_, x7_, 68);
    x_SHUFPS(&x4_, x0_, 136);
    x_SHUFPS(&x2_, x0_, 221);
    x0_ = x13_;
    x_SHUFPS(&x1_, x7_, 238);
    x_SHUFPS(&x0_, x1_, 136);
    x_SHUFPS(&x13_, x1_, 221);
    x1_ = XLD((R(9)), 16);
    x10_ = x1_;
    XSTS((R(4)+0x700ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x10_, x1_, 255);
    x8_ = x0_;
    x_MULPS(&x10_, x1_);
    x1_ = XLD((R(10)), 16);
    x12_ = x1_;
    x_SHUFPS(&x8_, x0_, 255);
    x_SHUFPS(&x12_, x1_, 255);
    x_MULPS(&x12_, x1_);
    x_MULPS(&x8_, x0_);
    XSTS((R(4)+0x6e0ull), x4_, 16);
    XSTS((R(4)+0x660ull), x12_, 16);
    XSTS((R(4)+0x6f0ull), x2_, 16);
    XSTS((R(4)+0x6a0ull), x13_, 16);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    XSTS((R(4)+0x210ull), x10_, 16);
    if (CC_E(&F)) { goto L_1c27a5c; }
    goto L_1c274fa;
L_1c274fa:
    R(2) = LDS64((R(4)+0x130ull));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x6_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x230ull), 16);
    x8_ = XLDS((R(4)+0x5f0ull), 16);
    x10_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x9_ = XLDS((R(4)+0x5c0ull), 16);
    x_MULPS(&x7_, x10_);
    x11_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_MULPS(&x6_, x11_);
    x12_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    x_ADDPS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x5b0ull), 16);
    x_MULPS(&x7_, x12_);
    x13_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x_ADDPS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x5d0ull), 16);
    x_MULPS(&x7_, x13_);
    x14_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x54ull)));
    x_MULPS(&x9_, x14_);
    x15_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_ADDPS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x5e0ull), 16);
    x_MULPS(&x7_, x15_);
    x0_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    XSTS((R(4)+0x200ull), x0_, 16);
    x_ADDPS(&x9_, x7_);
    x7_ = x6_;
    x1_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x_MULPS(&x8_, x1_);
    XSTS((R(4)+0x1f0ull), x1_, 16);
    x2_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x1_ = XLDS((R(4)+0x600ull), 16);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x610ull), 16));
    x3_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x30ull), x2_, 16);
    x2_ = x3_;
    x_MULPS(&x2_, XLDS((R(4)+0x620ull), 16));
    x4_ = XLD((R(1)+R(2)), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x6cull)));
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x7_, x9_, 68);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x630ull), 16));
    x5_ = XLD((R(1)+R(2)), 16);
    x_SHUFPS(&x6_, x9_, 238);
    x1_ = x5_;
    x_MULPS(&x1_, XLDS((R(4)+0x640ull), 16));
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x670ull), x3_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x690ull), x5_, 16);
    x5_ = XLDS((R(4)+0xd0ull), 16);
    x3_ = x7_;
    XSTS((R(4)+0x680ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x2_, 68);
    x_SHUFPS(&x8_, x2_, 238);
    x2_ = XLDS((R(4)+0xc0ull), 16);
    x_SHUFPS(&x3_, x0_, 136);
    x9_ = x2_;
    x_SHUFPS(&x7_, x0_, 221);
    x0_ = x5_;
    x_MULPS(&x9_, x2_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x6_, x8_, 136);
    XSTS((R(4)+0x160ull), x6_, 16);
    x_ADDPS(&x9_, x0_);
    x1_ = XLDS((R(4)+0x90ull), 16);
    x0_ = XLDS((R(4)+0xb0ull), 16);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    x_SUBPS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x110ull), 16);
    x_SUBPS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x150ull), 16);
    x_SUBPS(&x7_, XLDS((R(4)+0x160ull), 16));
    x_ADDPS(&x0_, x9_);
    x_RSQRTPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x4_ = x8_;
    x6_ = x8_;
    x_MULPS(&x6_, XLDS((R(4)+0x90ull), 16));
    x_MULPS(&x4_, x5_);
    x5_ = x8_;
    x_MULPS(&x5_, x2_);
    x2_ = XLDS((R(4)+0xa0ull), 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x120ull), 16);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x80ull), x1_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x100ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = x3_;
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x2_, x5_);
    x0_ = x1_;
    x_MULPS(&x0_, x4_);
    x1_ = x7_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, x6_);
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0x80ull), x1_, 16);
    x_SUBPS(&x7_, x2_);
    x_SUBPS(&x3_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    XSTS((R(4)+0x110ull), x3_, 16);
    x4_ = XLDS((R(4)+0x110ull), 16);
    x3_ = XLDS(0x1f70010ull, 16);
    x2_ = x4_;
    x_XORPS(&x3_, XLDS((R(4)+0x650ull), 16));
    x_MULPS(&x2_, x4_);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD(0x20c19f0ull, 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(4)+0xb0ull), 16));
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x3_);
    x_MAXPS(&x1_, x0_);
    x_ANDPS(&x1_, XLDS((R(4)+0xe0ull), 16));
    x6_ = x1_;
    x0_ = x1_;
    x_MULPS(&x6_, XLDS((R(4)+0x80ull), 16));
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x7_);
    x_XORPS(&x7_, x7_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x0_, 68);
    x_SHUFPS(&x6_, x0_, 238);
    x2_ = x3_;
    x0_ = x1_;
    x_SHUFPS(&x1_, x7_, 238);
    x_SHUFPS(&x0_, x7_, 68);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x4_ = x6_;
    x9_ = XLDS((R(4)+0x220ull), 16);
    x5_ = XLDS((R(4)+0x170ull), 16);
    R(8) = (uint32_t)(LDS32((R(4)+0x818ull)));
    R(11) = (uint32_t)(LDS32((R(4))));
    R(3) = (uint32_t)(LDS32((R(4)+0x4ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(5) = (uint32_t)(LDS32((R(4)+0xcull)));
    x_SHUFPS(&x4_, x1_, 136);
    x_SHUFPS(&x6_, x1_, 221);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 0);
    x_SHUFPS(&x2_, x0_, 136);
    x_MULPS(&x1_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(8));
    x_SHUFPS(&x3_, x0_, 221);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x5_, x5_, 255);
    x_CMPPS(&x5_, x7_, 0);
    x0_ = x5_;
    x_ANDNPS(&x0_, x1_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 85);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x1_, x2_);
    x0_ = x5_;
    XST((R(2)+R(1)*8), x10_, 16);
    x10_ = XLDS((R(4)+0x210ull), 16);
    x_ANDNPS(&x0_, x1_);
    x_SUBPS(&x11_, x0_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x0_ = x5_;
    x_MULPS(&x1_, x2_);
    XST((R(2)+R(1)*8), x11_, 16);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x0_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 0);
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x1_, x3_);
    x0_ = x5_;
    XST((R(2)+R(1)*8), x12_, 16);
    x_ANDNPS(&x0_, x1_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBPS(&x13_, x0_);
    x1_ = x9_;
    x0_ = x5_;
    x_SHUFPS(&x1_, x9_, 85);
    x_MULPS(&x1_, x3_);
    XST((R(2)+R(1)*8), x13_, 16);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x0_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x_SUBPS(&x14_, x0_);
    x_MULPS(&x1_, x3_);
    x0_ = x5_;
    XST((R(2)+R(1)*8), x14_, 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x10ull)));
    x_ANDNPS(&x0_, x1_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBPS(&x15_, x0_);
    x1_ = x10_;
    x0_ = x5_;
    x_SHUFPS(&x1_, x10_, 0);
    x_MULPS(&x1_, x4_);
    XST((R(2)+R(1)*8), x15_, 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x14ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x200ull), 16);
    x_SUBPS(&x1_, x0_);
    XST((R(2)+R(1)*8), x1_, 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x18ull)));
    x12_ = XLDS((R(4)+0x660ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x0_ = x5_;
    x14_ = XLDS((R(4)+0xd0ull), 16);
    x1_ = x10_;
    x15_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0x6a0ull), 16);
    x3_ = XLDS((R(4)+0xa0ull), 16);
    x_SHUFPS(&x1_, x10_, 85);
    x_MULPS(&x1_, x4_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x1f0ull), 16);
    x_SUBPS(&x1_, x0_);
    x0_ = x5_;
    XST((R(2)+R(1)*8), x1_, 16);
    x1_ = x10_;
    R(1) = (uint32_t)(LDS16((R(4)+0x1cull)));
    x_SHUFPS(&x1_, x10_, 170);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x4_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_SUBPS(&x1_, x0_);
    x0_ = x5_;
    XST((R(2)+R(1)*8), x1_, 16);
    x1_ = x12_;
    R(1) = (uint32_t)(LDS16((R(4)+0x20ull)));
    x_SHUFPS(&x1_, x12_, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x6_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x670ull), 16);
    x_SUBPS(&x1_, x0_);
    x0_ = x5_;
    XST((R(2)+R(1)*8), x1_, 16);
    x1_ = x12_;
    R(1) = (uint32_t)(LDS16((R(4)+0x24ull)));
    x_SHUFPS(&x1_, x12_, 85);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x6_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x680ull), 16);
    x_SUBPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 170);
    x_MULPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(2)+R(1)*8), x1_, 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x28ull)));
    x_ANDNPS(&x5_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLDS((R(4)+0x690ull), 16);
    x_SUBPS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x6c0ull), 16);
    XST((R(2)+R(1)*8), x0_, 16);
    x0_ = XLDS((R(4)+0x6b0ull), 16);
    goto L_1c27a74;
L_1c27a5c:
    R(8) = (uint32_t)(LDS32((R(4)+0x818ull)));
    R(11) = (uint32_t)(LDS32((R(4))));
    R(3) = (uint32_t)(LDS32((R(4)+0x4ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x8ull)));
    R(5) = (uint32_t)(LDS32((R(4)+0xcull)));
    goto L_1c27a74;
L_1c27a74:
    { uint64_t a_ = LDS8((R(4)+0x810ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c27c6d; }
    goto L_1c27a82;
L_1c27a82:
    x2_ = XLDS(0x1f6f970ull, 16);
    x4_ = x6_;
    x7_ = XLDS((R(4)+0x180ull), 16);
    x_MULPS(&x3_, x3_);
    x_SHUFPS(&x4_, x6_, 85);
    x_ANDPS(&x4_, x5_);
    x_MULPS(&x11_, x11_);
    x5_ = x6_;
    x_MULPS(&x14_, x14_);
    x_SHUFPS(&x5_, x6_, 170);
    x_ANDPS(&x5_, XLD((R(9)), 16));
    x_MULPS(&x15_, x15_);
    x_ADDPS(&x11_, x14_);
    x14_ = XLDS((R(4)+0x240ull), 16);
    x_ADDPS(&x11_, x15_);
    x15_ = XLDS((R(4)+0x250ull), 16);
    x_MULPS(&x11_, x3_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 0);
    x_ANDPS(&x3_, x0_);
    x_SHUFPS(&x6_, x6_, 255);
    x_ANDPS(&x6_, XLD((R(10)), 16));
    x_MULPS(&x11_, XLDS((R(4)+0x6d0ull), 16));
    x_ADDPS(&x11_, x2_);
    x_RCPPS(&x1_, x11_);
    x11_ = XLDS((R(4)+0x170ull), 16);
    x_SUBPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x4_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x4_, x2_);
    x_SHUFPS(&x1_, x1_, 255);
    x_MULPS(&x6_, x1_);
    x1_ = XLD(0x213d960ull, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x5_, x2_);
    x_ANDPS(&x0_, x1_);
    x_ADDPS(&x6_, x2_);
    x2_ = XLD(0x20c1a20ull, 16);
    x_ORPS(&x0_, x2_);
    x_MULPS(&x11_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ANDPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ORPS(&x0_, x2_);
    x_ANDPS(&x3_, x1_);
    x_MULPS(&x14_, x0_);
    x_ORPS(&x3_, x2_);
    x0_ = x4_;
    x_MULPS(&x15_, x3_);
    x3_ = XLDS((R(4)+0x280ull), 16);
    x_SHUFPS(&x0_, x4_, 0);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_ANDPS(&x0_, x1_);
    x_SHUFPS(&x4_, x4_, 170);
    x_ORPS(&x0_, x2_);
    x_ANDPS(&x4_, x1_);
    x_MULPS(&x7_, x0_);
    x_ORPS(&x4_, x2_);
    x0_ = XLDS((R(4)+0x190ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x260ull), 16);
    XSTS((R(4)+0x180ull), x7_, 16);
    XSTS((R(4)+0x190ull), x0_, 16);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    x_MULPS(&x4_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_ANDPS(&x0_, x1_);
    x_SHUFPS(&x5_, x5_, 170);
    x_ORPS(&x0_, x2_);
    x_ANDPS(&x5_, x1_);
    x_MULPS(&x7_, x0_);
    x_ORPS(&x5_, x2_);
    x0_ = XLDS((R(4)+0x1b0ull), 16);
    x_MULPS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x1c0ull), 16);
    XSTS((R(4)+0x1a0ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x1b0ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_ANDPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ORPS(&x0_, x2_);
    x_ANDPS(&x6_, x1_);
    XSTS((R(4)+0x1c0ull), x5_, 16);
    x_ORPS(&x6_, x2_);
    x5_ = XLDS((R(4)+0x270ull), 16);
    x_MULPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x1d0ull), 16);
    x_MULPS(&x0_, x6_);
    XSTS((R(4)+0x1d0ull), x0_, 16);
    goto L_1c27ca0;
L_1c27c6d:
    x11_ = XLDS((R(4)+0x170ull), 16);
    x14_ = XLDS((R(4)+0x240ull), 16);
    x15_ = XLDS((R(4)+0x250ull), 16);
    x3_ = XLDS((R(4)+0x280ull), 16);
    x4_ = XLDS((R(4)+0x260ull), 16);
    x5_ = XLDS((R(4)+0x270ull), 16);
    goto L_1c27ca0;
L_1c27ca0:
    x2_ = XLDS((R(4)+0x6e0ull), 16);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x1_ = x11_;
    x_MULPS(&x0_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(8));
    x_SHUFPS(&x1_, x11_, 255);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x1_, x7_, 0);
    x_ANDNPS(&x1_, x0_);
    x0_ = x8_;
    x_ADDPS(&x1_, x11_);
    x_SHUFPS(&x0_, x8_, 85);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, x2_);
    XST((R(13)+R(1)*8), x1_, 16);
    x1_ = x14_;
    x2_ = XLDS((R(4)+0x6f0ull), 16);
    x_SHUFPS(&x1_, x14_, 255);
    x_CMPPS(&x1_, x7_, 0);
    x_ANDNPS(&x1_, x0_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(11));
    x_ADDPS(&x1_, x14_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 255);
    x_CMPPS(&x0_, x7_, 0);
    x_ANDNPS(&x0_, x8_);
    XST((R(13)+R(1)*8), x1_, 16);
    x_ADDPS(&x0_, x15_);
    x1_ = x3_;
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    x_SHUFPS(&x1_, x3_, 255);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x1_, x7_, 0);
    XST((R(13)+R(1)*8), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x1_, x0_);
    x0_ = x9_;
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x0_, x9_, 85);
    x3_ = XLDS((R(4)+0x180ull), 16);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(13)+R(1)*8), x1_, 16);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 255);
    x_CMPPS(&x1_, x7_, 0);
    x_ANDNPS(&x1_, x0_);
    x_MULPS(&x9_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(5));
    x2_ = XLDS((R(4)+0x700ull), 16);
    x_ADDPS(&x1_, x3_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(13)+R(1)*8), x1_, 16);
    x1_ = XLDS((R(4)+0x190ull), 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x10ull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x0_, x7_, 0);
    x_ANDNPS(&x0_, x9_);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 255);
    x_CMPPS(&x1_, x7_, 0);
    XST((R(13)+R(1)*8), x0_, 16);
    x0_ = x10_;
    R(1) = (uint32_t)(LDS16((R(4)+0x14ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ADDPS(&x1_, x4_);
    XST((R(13)+R(1)*8), x1_, 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x18ull)));
    x3_ = XLDS((R(4)+0x1a0ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x10_;
    x1_ = x3_;
    x_SHUFPS(&x0_, x10_, 85);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x1_, x3_, 255);
    x_CMPPS(&x1_, x7_, 0);
    x_SHUFPS(&x10_, x10_, 170);
    x_ANDNPS(&x1_, x0_);
    x_MULPS(&x10_, x2_);
    x2_ = XLDS((R(4)+0x1c0ull), 16);
    x_ADDPS(&x1_, x3_);
    XST((R(13)+R(1)*8), x1_, 16);
    x1_ = XLDS((R(4)+0x1b0ull), 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x1cull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x0_, x7_, 0);
    x_ANDNPS(&x0_, x10_);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 255);
    x_CMPPS(&x1_, x7_, 0);
    XST((R(13)+R(1)*8), x0_, 16);
    x0_ = x12_;
    R(1) = (uint32_t)(LDS16((R(4)+0x20ull)));
    x_SHUFPS(&x0_, x12_, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x0_, x13_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x0_, x13_);
    x_SHUFPS(&x12_, x12_, 170);
    x_MULPS(&x12_, x13_);
    XST((R(13)+R(1)*8), x1_, 16);
    x1_ = x5_;
    R(1) = (uint32_t)(LDS16((R(4)+0x24ull)));
    x_SHUFPS(&x1_, x5_, 255);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x1_, x7_, 0);
    x_ANDNPS(&x1_, x0_);
    x_ADDPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(13)+R(1)*8), x1_, 16);
    x1_ = XLDS((R(4)+0x1d0ull), 16);
    R(1) = (uint32_t)(LDS16((R(4)+0x28ull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x0_, x7_, 0);
    x_ANDNPS(&x0_, x12_);
    x_ADDPS(&x0_, x1_);
    XST((R(13)+R(1)*8), x0_, 16);
    goto L_1c27eef;
L_1c27eef:
    R(10) = LDS64((R(4)+0xf0ull));
    R(11) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0xf0ull), R(10));
    { uint64_t a_ = R(10), b_ = LDS64((R(4)+0x138ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c27f13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c266d0; }
    goto L_1c27f19;
L_1c27f19:
    x15_ = XLDS((R(4)+0x710ull), 16);
    x14_ = XLDS((R(4)+0x720ull), 16);
    x13_ = XLDS((R(4)+0x730ull), 16);
    x12_ = XLDS((R(4)+0x740ull), 16);
    x11_ = XLDS((R(4)+0x750ull), 16);
    x10_ = XLDS((R(4)+0x760ull), 16);
    x9_ = XLDS((R(4)+0x770ull), 16);
    x8_ = XLDS((R(4)+0x780ull), 16);
    x7_ = XLDS((R(4)+0x790ull), 16);
    x6_ = XLDS((R(4)+0x7a0ull), 16);
    R(15) = LDS64((R(4)+0x7b8ull));
    R(12) = LDS64((R(4)+0x7c0ull));
    R(7) = LDS64((R(4)+0x7c8ull));
    R(6) = LDS64((R(4)+0x7d0ull));
    R(5) = LDS64((R(4)+0x7d8ull));
    R(3) = LDS64((R(4)+0x7e0ull));
    goto L_1c27fa1;
L_1c27fa1:
    { uint64_t a_ = R(4), b_ = 0x7e8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c27fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1c27fb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64(0x213d988ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(14));
    R(14) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c27ffd; }
    goto L_1c27fda;
L_1c27fda:
    R(0) = LD64((R(3)));
    R(7) = 0x1d63218ull;
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c27ff8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = R(0);
    goto L_1c2800c;
L_1c27ffd:
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(7) = LDS64((R(4)+0x38ull));
    goto L_1c2800c;
L_1c2800c:
    R(0) = LD64((R(14)+0x1c0ull));
    x3_ = XLDS(0x1f70010ull, 16);
    x5_ = XLD(0x20c1a40ull, 16);
    x4_ = XLDS(0x1f6ff80ull, 16);
    x_XORPS(&x5_, x3_);
    R(1) = LD64((R(0)+0x8ull));
    x_XORPS(&x3_, x4_);
    R(8) = (uint32_t)(LD32((R(0))));
    R(9) = LD64((R(0)+0x10ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c2807d; }
    goto L_1c28046;
L_1c28046:
    goto L_1c28050;
L_1c28050:
    x2_ = XLD((R(1)), 16);
    x0_ = x5_;
    x1_ = XLD((R(9)), 16);
    R(9) = (R(9)+0x10ull);
    x_XORPS(&x1_, x2_);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    x_XORPS(&x1_, x2_);
    XST((R(1)), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MINPS(&x4_, x2_);
    x_MAXPS(&x3_, x2_);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1c2807bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1c28050; }
    goto L_1c2807d;
L_1c2807d:
    R(0) = LD64((R(14)+0x1c0ull));
    x1_ = XLD((R(0)+0x18ull), 16);
    x0_ = XLD((R(0)+0x24ull), 16);
    XST((R(0)+0x18ull), x4_, 16);
    XST((R(0)+0x24ull), x3_, 16);
    R(0) = LD64((R(14)+0x1c0ull));
    R(14) = LDS64((R(4)+0x70ull));
    XST((R(0)+0x30ull), x1_, 16);
    XST((R(0)+0x3cull), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c280c2; }
    goto L_1c280ad;
L_1c280ad:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(5));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c280c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1c280c2;
L_1c280c2:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}
