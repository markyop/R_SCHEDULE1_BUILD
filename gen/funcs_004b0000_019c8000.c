#define LIFTED 1
#include "rt.h"
void F_18ed730(CPU* __restrict);
void F_18fe0a0(CPU* __restrict);
void F_19b7900(CPU* __restrict);
void F_19b9a60(CPU* __restrict);
void F_19b9ca0(CPU* __restrict);
void F_19bc8d0(CPU* __restrict);
void F_19bcbe0(CPU* __restrict);
void F_19bd160(CPU* __restrict);
void F_19beb00(CPU* __restrict);
void F_19bfef0(CPU* __restrict);
void F_19c3410(CPU* __restrict);
void F_19c34c0(CPU* __restrict);
void F_19c8a90(CPU* __restrict);
void F_19c8ee0(CPU* __restrict);
void F_19ca3a0(CPU* __restrict);
void F_19cadc0(CPU* __restrict);
void F_19cae30(CPU* __restrict);
void F_19caec0(CPU* __restrict);
void F_19cb1d0(CPU* __restrict);
void F_19cb5a0(CPU* __restrict);
void F_19cb690(CPU* __restrict);
void F_19cb7c0(CPU* __restrict);
void F_19cbda0(CPU* __restrict);
void F_19cbe30(CPU* __restrict);
void F_19cbfa0(CPU* __restrict);
void F_19cc050(CPU* __restrict);
void F_19cc4f0(CPU* __restrict);
void F_19cc580(CPU* __restrict);
void F_19cc6f0(CPU* __restrict);
void F_19cc7a0(CPU* __restrict);
void F_19cca30(CPU* __restrict);
void F_19ccf50(CPU* __restrict);
void F_19ccfa0(CPU* __restrict);
void F_19cd060(CPU* __restrict);
void F_19cd100(CPU* __restrict);
void F_19cd5c0(CPU* __restrict);
void F_19cd890(CPU* __restrict);
void F_19cdba0(CPU* __restrict);
void F_19cdcc0(CPU* __restrict);
void F_19cdd10(CPU* __restrict);
void F_19cdf50(CPU* __restrict);
void F_19cf260(CPU* __restrict);
void F_19d02c0(CPU* __restrict);
void F_19d2b90(CPU* __restrict);
void F_19d2ee0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_19c8a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_19c8a90:
    R(0) = R(4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb98ull);
    { uint64_t a_ = R(4), b_ = 0x538ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(5)+0x490ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(12) = R(2);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(2) = (uint32_t)(LD32((R(6)+0x1dcull)));
    R(1) = (R(6)+0xe0ull);
    ST32((R(6)+0xe8ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c8af0; }
    goto L_19c8aeb;
L_19c8aeb:
    R(4) -= 8; STS64(R(4), 0x19c8af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19c3410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19c8af0;
L_19c8af0:
    R(2) = (uint32_t)(LD32((R(6)+0x1e0ull)));
    R(1) = (R(6)+0xf0ull);
    ST32((R(6)+0xf8ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c8b13; }
    goto L_19c8b0e;
L_19c8b0e:
    R(4) -= 8; STS64(R(4), 0x19c8b13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19c34c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19c8b13;
L_19c8b13:
    R(0) = LD64((R(6)+0x1e8ull));
    x12_ = XLD((R(5)+0x4a8ull), 4);
    XSTS((R(4)+0x4d0ull), x11_, 16);
    { uint64_t a_ = LD8((R(0))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8b37; }
    goto L_19c8b31;
L_19c8b31:
    x11_ = x12_;
    goto L_19c8b40;
L_19c8b37:
    x11_ = XLDS(0x1f6db88ull, 4);
    goto L_19c8b40;
L_19c8b40:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x19c8b51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(12)), 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(3));
    x1_ = XLD((R(12)+0x10ull), 16);
    x6_ = XLDS(0x1f70500ull, 16);
    x2_ = x0_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x3_ = x1_;
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    goto L_19c8b80;
L_19c8b80:
    R(0) = x2_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8bbe; }
    goto L_19c8b8a;
L_19c8b8a:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8bbe; }
    goto L_19c8b9d;
L_19c8b9d:
    R(0) = x3_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8bbe; }
    goto L_19c8ba7;
L_19c8ba7:
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8c7f; }
    goto L_19c8bbe;
L_19c8bbe:
    R(0) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19c8bd0;
L_19c8bd0:
    R(9) = LD64((R(5)+R(0)*8+0xffffffffffffff90ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8be5; }
    goto L_19c8bda;
L_19c8bda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x19c8be1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_19c8bd0; }
    goto L_19c8be3;
L_19c8be3:
    goto L_19c8c11;
L_19c8be5:
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = LD32((R(5)+R(0)*8+0xffffffffffffff90ull)); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19c8c11;
L_19c8c11:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(5)+R(0)*4+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(LD32((R(5)+0x3b0ull)));
    STS64((R(4)+0x70ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(0));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LD64((R(4)+R(1)*8+0x70ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(2)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(7));
    ST64((R(4)+R(1)*8+0x70ull), R(0));
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_PANDN(&x0_, x6_);
    x_PANDN(&x1_, x6_);
    x_PAND(&x2_, x0_);
    x_PAND(&x3_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x19c8c7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_19c8b80;
L_19c8c7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8ea8; }
    goto L_19c8c87;
L_19c8c87:
    STS64((R(4)+0x578ull), R(14));
    R(14) = (uint32_t)(LD8((R(5)+0x4c0ull)));
    STS64((R(4)+0x530ull), R(15));
    R(15) = LD64((R(5)+0x498ull));
    XSTS((R(4)+0x510ull), x7_, 16);
    x7_ = XLD((R(5)+0x4b8ull), 4);
    XSTS((R(4)+0x500ull), x8_, 16);
    x8_ = XLD((R(5)+0x4b0ull), 4);
    XSTS((R(4)+0x4f0ull), x9_, 16);
    x9_ = XLD((R(5)+0x4a0ull), 4);
    XSTS((R(4)+0x4e0ull), x10_, 16);
    x10_ = XLDS(0x1f6d8f0ull, 4);
    goto L_19c8cf0;
L_19c8cf0:
    R(8) = (uint32_t)(LD32((R(5)+0x480ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = LD64((R(5)+0x470ull));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(13));
    XSTS((R(4)+0x68ull), x11_, 4);
    R(2) = R(12);
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(7));
    R(3) = (uint32_t)(LD32((R(5)+R(7)*4+0xffffffffffffffb0ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(14));
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x38ull), x12_, 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x19c8d52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19c8ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(12)), 16);
    x1_ = XLD((R(1)+R(12)+0x10ull), 16);
    x2_ = x0_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x3_ = x1_;
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    goto L_19c8d71;
L_19c8d71:
    R(0) = x2_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8daf; }
    goto L_19c8d7b;
L_19c8d7b:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8daf; }
    goto L_19c8d8e;
L_19c8d8e:
    R(0) = x3_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8daf; }
    goto L_19c8d98;
L_19c8d98:
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8e6d; }
    goto L_19c8daf;
L_19c8daf:
    R(0) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19c8dc0;
L_19c8dc0:
    R(9) = LD64((R(5)+R(0)*8+0xffffffffffffff90ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c8dd5; }
    goto L_19c8dca;
L_19c8dca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x19c8dd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_19c8dc0; }
    goto L_19c8dd3;
L_19c8dd3:
    goto L_19c8e01;
L_19c8dd5:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = LD32((R(5)+R(0)*8+0xffffffffffffff90ull)); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19c8e01;
L_19c8e01:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+R(7)*4+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(10));
    R(7) = (uint32_t)(LD32((R(5)+0x3b0ull)));
    STS64((R(4)+0x70ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(0));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(4)+R(1)*8+0x70ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(2)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    ST64((R(4)+R(1)*8+0x70ull), R(0));
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_PANDN(&x0_, x6_);
    x_PANDN(&x1_, x6_);
    x_PAND(&x2_, x0_);
    x_PAND(&x3_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x19c8e68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_19c8d71;
L_19c8e6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x19c8e6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_19c8cf0; }
    goto L_19c8e75;
L_19c8e75:
    x10_ = XLDS((R(4)+0x4e0ull), 16);
    x9_ = XLDS((R(4)+0x4f0ull), 16);
    x8_ = XLDS((R(4)+0x500ull), 16);
    x7_ = XLDS((R(4)+0x510ull), 16);
    R(15) = LDS64((R(4)+0x530ull));
    R(14) = LDS64((R(4)+0x578ull));
    goto L_19c8ea8;
L_19c8ea8:
    x11_ = XLDS((R(4)+0x4d0ull), 16);
    x6_ = XLDS((R(4)+0x520ull), 16);
    x12_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x538ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_19c8ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c8ee0:
    R(0) = R(4);
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(9));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe28ull);
    { uint64_t a_ = R(4), b_ = 0x2a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(5)+0x240ull)));
    R(7) = R(2);
    R(3) = LD64((R(5)+0x200ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    R(0) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(9)+R(9)*4);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x1d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(6) = LD64((R(14)+R(2)+0x48ull));
    ST64((R(5)+0x90ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+R(2)+0x50ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x4dull)));
    x6_ = XLD((R(6)+0xf8ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    ST64((R(5)+0x30ull), R(14));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(5)+0xa0ull), R(8));
    R(2) = (uint32_t)(LD8((R(8)+0x4full)));
    rt_ucomi(&F, x6_.f[0], (x15_).f[0]);
    ST64((R(5)+0x38ull), R(11));
    ST64((R(5)+0xffffffffffffff88ull), R(6));
    x_MULSS(&x6_, XLD((R(5)+0x210ull), 4));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(10));
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x70ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c8fb1; }
    goto L_19c8fa1;
L_19c8fa1:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x68ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_19c8faf; }
    goto L_19c8fa8;
L_19c8fa8:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x6cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c8fb1; }
    goto L_19c8faf;
L_19c8faf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19c8fb1;
L_19c8fb1:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x80ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c8fcb; }
    goto L_19c8fbb;
L_19c8fbb:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x78ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_19c8fc9; }
    goto L_19c8fc2;
L_19c8fc2:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x7cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c8fcb; }
    goto L_19c8fc9;
L_19c8fc9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_19c8fcb;
L_19c8fcb:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x90ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c8feb; }
    goto L_19c8fd5;
L_19c8fd5:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x88ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_19c8fe9; }
    goto L_19c8fdf;
L_19c8fdf:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x8cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c8feb; }
    goto L_19c8fe9;
L_19c8fe9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_19c8feb;
L_19c8feb:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0xa0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c900b; }
    goto L_19c8ff5;
L_19c8ff5:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x98ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_19c9009; }
    goto L_19c8fff;
L_19c8fff:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0x9cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c900b; }
    goto L_19c9009;
L_19c9009:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_19c900b;
L_19c900b:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0xb0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c902b; }
    goto L_19c9015;
L_19c9015:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0xa8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_19c9029; }
    goto L_19c901f;
L_19c901f:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0xacull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c902b; }
    goto L_19c9029;
L_19c9029:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_19c902b;
L_19c902b:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0xc0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c904b; }
    goto L_19c9035;
L_19c9035:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0xb8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_19c9049; }
    goto L_19c903f;
L_19c903f:
    rt_ucomi(&F, x15_.f[0], (XLD((R(6)+0xbcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c904b; }
    goto L_19c9049;
L_19c9049:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_19c904b;
L_19c904b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9057; }
    goto L_19c9050;
L_19c9050:
    R(12) = (uint32_t)(LD8((R(8)+0x4cull)));
    goto L_19c905a;
L_19c9057:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19c905a;
L_19c905a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x200ull), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_19c9073; }
    goto L_19c906a;
L_19c906a:
    ST8((R(8)+0x4eull), (uint64_t)(uint8_t)R(1));
    goto L_19ca374;
L_19c9073:
    R(1) = LD64((R(11)+0x40ull));
    R(0) = R(9);
    STS64((R(4)+0x2e0ull), R(13));
    STS64((R(4)+0x2a0ull), R(15));
    XSTS((R(4)+0x280ull), x7_, 16);
    XSTS((R(4)+0x270ull), x8_, 16);
    x8_ = XLD((R(6)+0x18ull), 4);
    XSTS((R(4)+0x260ull), x9_, 16);
    x_ADDSS(&x8_, x8_);
    x9_ = XLD((R(6)+0x10ull), 4);
    XSTS((R(4)+0x250ull), x10_, 16);
    x_ADDSS(&x9_, x9_);
    XSTS((R(4)+0x240ull), x11_, 16);
    x11_ = XLD((R(6)+0x14ull), 4);
    XSTS((R(4)+0x230ull), x12_, 16);
    x_ADDSS(&x11_, x11_);
    XSTS((R(4)+0x220ull), x13_, 16);
    x12_ = x8_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x13_ = x9_;
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xd0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x210ull), x14_, 16);
    x0_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x14ull), 4);
    x5_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x4_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x4_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x12_, x3_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x13_, x4_);
    x_SQRTSS(&x1_, x2_);
    x2_ = XLD((R(1)), 4);
    x_SQRTSS(&x0_, x5_);
    x5_ = x9_;
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(1)+0xcull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x7_ = x6_;
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x12_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x12_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x13_, x0_);
    x0_ = x7_;
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x5_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x13_, x6_);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x12_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x13_, x1_);
    R(2) = (R(5)+0xf0ull);
    R(8) = R(6);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x13_, XLD((R(1)+0x14ull), 4));
    x_SUBSS(&x11_, x9_);
    x_MULSS(&x7_, x8_);
    XSTS((R(4)+0x64ull), x12_, 4);
    XSTS((R(4)+0x68ull), x13_, 4);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x11_, x7_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x11_, XLD((R(1)+0x18ull), 4));
    XSTS((R(4)+0x6cull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x19c9265ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(14)+R(7)+0x40ull));
    R(8) = (R(6)+0x1cull);
    x8_ = XLD((R(8)+0x18ull), 4);
    x9_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x8_, x8_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x9_, x9_);
    x6_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(1)), 4);
    x7_ = x6_;
    x4_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x5_ = x9_;
    x13_ = XLD((R(0)), 4);
    x14_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    x11_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x80ull), x0_, 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    XST((R(5)+0x88ull), x0_, 4);
    x0_ = XLD((R(8)+0x14ull), 4);
    XST((R(5)+0x84ull), x1_, 4);
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x5_, x2_);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    x10_ = x0_;
    x_MULSS(&x7_, x6_);
    x0_ = x0_;
    XST((R(5)+0x70ull), x13_, 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    XST((R(5)+0x74ull), x14_, 4);
    x_ADDSS(&x5_, x0_);
    XST((R(5)+0x78ull), x12_, 4);
    x0_ = x10_;
    XST((R(5)+0x7cull), x11_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = x5_;
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x0_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    R(2) = (R(5)+0xf0ull);
    x_MULSS(&x10_, x2_);
    x1_ = x5_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x10_, x6_);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x6_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x10_, x7_);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x_ADDSS(&x10_, x5_);
    x_ADDSS(&x10_, XLD((R(1)+0x18ull), 4));
    XSTS((R(4)+0x60ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x19c9404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70010ull, 4);
    R(15) = (R(6)+0x102ull);
    x0_ = XLDS((R(4)+0x5cull), 4);
    R(7) = (R(6)+0x74ull);
    R(10) = LD64((R(5)+0x208ull));
    R(14) = (R(6)+0x3cull);
    x4_ = XLD((R(0)), 4);
    x_XORPS(&x13_, x7_);
    x5_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x14_, x7_);
    x2_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x12_, x7_);
    x3_ = XLD((R(0)+0x4ull), 4);
    x1_ = x2_;
    XST((R(5)+0x60ull), x6_, 4);
    R(0) = (uint32_t)(0x3ull);
    XST((R(5)+0x64ull), x0_, 4);
    x6_ = x5_;
    x_MULSS(&x6_, x13_);
    x0_ = x4_;
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xf0ull), R(15));
    x_MULSS(&x0_, x11_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0x5cull), x5_, 4);
    x_MULSS(&x1_, x14_);
    ST64((R(5)+0x98ull), R(0));
    x_ADDSS(&x6_, x0_);
    XST((R(5)+0x58ull), x2_, 4);
    x0_ = x3_;
    XST((R(5)+0x54ull), x3_, 4);
    x_MULSS(&x0_, x12_);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    XST((R(5)+0x50ull), x4_, 4);
    x_ADDSS(&x6_, x1_);
    XST((R(5)+0x68ull), x10_, 4);
    x1_ = x4_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x13_);
    XST((R(5)+0x20ull), x6_, 4);
    x6_ = x5_;
    x_MULSS(&x6_, x14_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x3_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x5_, x4_);
    XST((R(5)+0x24ull), x6_, 4);
    XST((R(5)+0x28ull), x5_, 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(6) = LD64((R(5)+0x90ull));
    goto L_19c9530;
L_19c9530:
    R(0) = (uint32_t)(LD8((R(15))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c99b3; }
    goto L_19c953c;
L_19c953c:
    { uint64_t a_ = LD32((R(7))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS8((R(4)+0x51ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9557; }
    goto L_19c954a;
L_19c954a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9557; }
    goto L_19c954e;
L_19c954e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c99b0; }
    goto L_19c9557;
L_19c9557:
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    R(1) = (R(13)*2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(13)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(5)+0xcull), 0x0ull);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(8));
    R(9) = R(3);
    ST32((R(5)+0xffffffffffffffecull), 0x0ull);
    R(8) = R(10);
    R(2) = (R(0)+R(1)*8);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(1) = LD64((R(5)+0x1e8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x40ull), R(0));
    x8_ = XLD((R(2)), 4);
    x10_ = XLD((R(2)+0x4ull), 4);
    x2_ = x8_;
    x11_ = XLD((R(2)+0x8ull), 4);
    x1_ = x10_;
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    x_XORPS(&x1_, x7_);
    R(2) = (uint32_t)(LD8((R(5)+0x1f8ull)));
    x0_ = x11_;
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x7_);
    XST((R(5)+0x8ull), x0_, 4);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    x_XORPS(&x2_, x7_);
    XST((R(5)+0x4ull), x1_, 4);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x28ull), R(0));
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(5)+0x30ull));
    XST((R(5)), x2_, 4);
    x2_ = XLDS(0x1d37e90ull, 16);
    x0_ = XLD((R(5)), 16);
    x_ANDPS(&x3_, x2_);
    R(0) = (uint32_t)(LD32((R(0)+R(1)+0x50ull)));
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xc0ull), x0_, 16);
    x_ANDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x8_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x10_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x11_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19c9672ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bc8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x5_ = x3_;
    x12_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x0_ = x4_;
    x13_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x1_ = x12_;
    x14_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x2_ = x13_;
    x_MULSS(&x5_, x8_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x14_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_19c96f6; }
    goto L_19c96e0;
L_19c96e0:
    x0_ = x5_;
    x9_ = x6_;
    x_ADDSS(&x0_, XLD((R(5)+0x230ull), 4));
    x_DIVSS(&x9_, x0_);
    goto L_19c96fa;
L_19c96f6:
    x9_ = x15_;
    goto L_19c96fa;
L_19c96fa:
    R(1) = (uint32_t)(LD32((R(3)+0xe8ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+0x60ull), x9_, 4);
    XST((R(1)+0x64ull), x5_, 4);
    ST64((R(1)), R(9));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(9));
    XST((R(1)+0xcull), x8_, 4);
    XST((R(1)+0x10ull), x10_, 4);
    XST((R(1)+0x14ull), x11_, 4);
    ST64((R(1)+0x18ull), R(9));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(9));
    XST((R(1)+0x24ull), x8_, 4);
    XST((R(1)+0x28ull), x10_, 4);
    XST((R(1)+0x2cull), x11_, 4);
    XST((R(1)+0x30ull), x3_, 4);
    XST((R(1)+0x34ull), x4_, 4);
    XST((R(1)+0x38ull), x12_, 4);
    XST((R(1)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(1)+0x44ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    XST((R(1)+0x40ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    XST((R(1)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(1)+0x48ull), x13_, 4);
    XST((R(1)+0x4cull), x14_, 4);
    XST((R(1)+0x54ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XST((R(1)+0x5cull), x0_, 4);
    x0_ = XLD((R(5)+0x228ull), 4);
    XST((R(1)+0x58ull), x1_, 4);
    XST((R(1)+0x78ull), x0_, 4);
    ST8((R(1)+0xa8ull), (uint64_t)(uint8_t)R(9));
    ST8((R(1)+0xa9ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD8((R(15))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c97ef; }
    goto L_19c97e0;
L_19c97e0:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffffcull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    goto L_19c97fd;
L_19c97ef:
    ST32((R(1)+0x68ull), 0xff7fffffull);
    ST32((R(1)+0x6cull), 0x7f7fffffull);
    goto L_19c97fd;
L_19c97fd:
    ST64((R(1)+0x70ull), R(9));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9817; }
    goto L_19c980f;
L_19c980f:
    x0_ = XLDS((R(4)+0x78ull), 4);
    goto L_19c981b;
L_19c9817:
    x0_ = x15_;
    goto L_19c981b;
L_19c981b:
    R(8) = (uint32_t)(LD8((R(5)+0x238ull)));
    XST((R(1)+0x9cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9836; }
    goto L_19c9830;
L_19c9830:
    x0_ = x15_;
    goto L_19c9839;
L_19c9836:
    x0_ = x6_;
    goto L_19c9839;
L_19c9839:
    XST((R(1)+0xa4ull), x0_, 4);
    { uint64_t a_ = LDS8((R(4)+0x51ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9978; }
    goto L_19c984c;
L_19c984c:
    { uint64_t a_ = LD8((R(15))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x10_ = XLD((R(6)+R(13)*4+0xcull), 4);
    if (CC_NE(&F)) { goto L_19c986d; }
    goto L_19c9859;
L_19c9859:
    x0_ = XLD((R(14)+0xfffffffffffffffcull), 4);
    x_MAXSS(&x0_, x10_);
    x10_ = x0_;
    x_MINSS(&x10_, XLD((R(14)), 4));
    goto L_19c986d;
L_19c986d:
    R(2) = (uint32_t)(LD32((R(7))));
    x4_ = x15_;
    x2_ = XLD((R(7)+0xfffffffffffffff4ull), 4);
    x3_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9890; }
    goto L_19c9882;
L_19c9882:
    x2_ = XLDS(0x1d381c0ull, 4);
    x3_ = x15_;
    goto L_19c98a1;
L_19c9890:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c98a4; }
    goto L_19c9895;
L_19c9895:
    x3_ = XLDS(0x1d381c0ull, 4);
    x2_ = x15_;
    goto L_19c98a1;
L_19c98a1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_19c98a4;
L_19c98a4:
    x8_ = XLD((R(5)+0x210ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x3_, XLD((R(6)+R(13)*4), 4));
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c98fd; }
    goto L_19c98cd;
L_19c98cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9944; }
    goto L_19c98d2;
L_19c98d2:
    x0_ = x1_;
    x4_ = x6_;
    x_ADDSS(&x0_, x6_);
    x_DIVSS(&x4_, x0_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x9_);
    goto L_19c9927;
L_19c98fd:
    rt_ucomi(&F, x5_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_19c9917; }
    goto L_19c9903;
L_19c9903:
    x0_ = x1_;
    x4_ = x6_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x0_, x6_);
    x_DIVSS(&x4_, x0_);
    goto L_19c991b;
L_19c9917:
    x4_ = x15_;
    goto L_19c991b;
L_19c991b:
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    goto L_19c9927;
L_19c9927:
    x_MULSS(&x2_, x8_);
    x_XORPS(&x1_, x7_);
    XST((R(1)+0x88ull), x1_, 4);
    XST((R(1)+0x7cull), x3_, 4);
    XST((R(1)+0x80ull), x2_, 4);
    goto L_19c9944;
L_19c9944:
    XST((R(1)+0x84ull), x10_, 4);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9959; }
    goto L_19c9955;
L_19c9955:
    x_SUBSS(&x0_, x4_);
    goto L_19c9959;
L_19c9959:
    XST((R(1)+0x90ull), x0_, 4);
    x0_ = XLD((R(5)+0x248ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0xfffffffffffffffcull), 4));
    XST((R(1)+0x94ull), x0_, 4);
    goto L_19c998a;
L_19c9978:
    ST64((R(1)+0x7cull), R(9));
    ST64((R(1)+0x84ull), R(9));
    ST64((R(1)+0x90ull), R(9));
    goto L_19c998a;
L_19c998a:
    R(10) = LD64((R(5)+0x208ull));
    R(12) = (uint32_t)(LD8((R(5)+0x200ull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(9));
    goto L_19c99b0;
L_19c99b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_19c99b3;
L_19c99b3:
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c99c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c9530; }
    goto L_19c99cc;
L_19c99cc:
    R(6) = LD64((R(5)+0xffffffffffffff88ull));
    R(1) = (uint32_t)(0x3ull);
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    R(14) = (R(6)+0x105ull);
    R(7) = (R(6)+0x9cull);
    { uint64_t a_ = R(6), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_19c99f5;
L_19c99f0:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    goto L_19c99f5;
L_19c99f5:
    R(0) = (uint32_t)(LD8((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ca025; }
    goto L_19c9a01;
L_19c9a01:
    rt_ucomi(&F, x15_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c9a1a; }
    goto L_19c9a08;
L_19c9a08:
    rt_ucomi(&F, x15_.f[0], (XLD((R(7)+0xfffffffffffffffcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_19c9a15; }
    goto L_19c9a0f;
L_19c9a0f:
    rt_ucomi(&F, x15_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19c9a1a; }
    goto L_19c9a15;
L_19c9a15:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19c9a1d;
L_19c9a1a:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19c9a1d;
L_19c9a1d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9a2f; }
    goto L_19c9a21;
L_19c9a21:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9a2f; }
    goto L_19c9a26;
L_19c9a26:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ca022; }
    goto L_19c9a2f;
L_19c9a2f:
    x1_ = XLDS((R(4)+0x68ull), 4);
    R(1) = (R(13)*2);
    x14_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x9_ = XLDS((R(4)+0x58ull), 4);
    x12_ = XLDS((R(4)+0x6cull), 4);
    x13_ = XLDS((R(4)+0x64ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(13)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(5)+0xffffffffffffffbcull), 0x0ull);
    STS8((R(4)+0x54ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffffccull), 0x0ull);
    R(2) = (R(0)+R(1)*8);
    R(0) = LD64((R(3)+0x160ull));
    R(1) = LD64((R(5)+0x1e8ull));
    x8_ = XLD((R(2)+R(0)+0xcull), 4);
    x10_ = XLD((R(2)+R(0)+0x10ull), 4);
    x11_ = XLD((R(2)+R(0)+0x14ull), 4);
    R(0) = LD64((R(5)+0x38ull));
    R(2) = LD64((R(5)+0x30ull));
    R(0) = LD64((R(0)+0x40ull));
    x_SUBSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x12_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x13_, XLD((R(0)+0x10ull), 4));
    R(0) = LD64((R(2)+R(1)+0x40ull));
    x2_ = x1_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x11_);
    x0_ = x12_;
    x_SUBSS(&x14_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x9_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x0_, x10_);
    x_MULSS(&x12_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x13_, x10_);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x0_ = x14_;
    x_MULSS(&x14_, x8_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x13_, x1_);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_SUBSS(&x1_, XLD((R(0)+0x14ull), 4));
    x2_ = x1_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x10_);
    x_SUBSS(&x14_, x0_);
    XSTS((R(4)+0x74ull), x2_, 4);
    x5_ = x2_;
    x0_ = x11_;
    x_SUBSS(&x9_, x1_);
    x_XORPS(&x0_, x7_);
    x2_ = x8_;
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x_XORPS(&x2_, x7_);
    x1_ = x10_;
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x_XORPS(&x1_, x7_);
    x2_ = XLDS(0x1d37e90ull, 16);
    x4_ = x14_;
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x3_ = x9_;
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_XORPS(&x4_, x7_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc4ull), x4_, 4);
    x_XORPS(&x5_, x7_);
    XST((R(5)+0xd0ull), x0_, 16);
    x_XORPS(&x3_, x7_);
    XST((R(5)+0xffffffffffffff80ull), x9_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x3_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(0));
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xe0ull), x0_, 16);
    R(0) = (R(5)+0xd0ull);
    x0_ = XLDS((R(4)+0x70ull), 4);
    R(9) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(10);
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x50ull)));
    R(2) = (uint32_t)(LD8((R(5)+0x1f8ull)));
    XST((R(5)+0xffffffffffffff90ull), x8_, 4);
    XST((R(5)+0xffffffffffffff94ull), x10_, 4);
    XST((R(5)+0xffffffffffffff98ull), x11_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x12_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x13_, 4);
    ST32((R(5)+0xffffffffffffff9cull), 0x0ull);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ANDPS(&x0_, x2_);
    ST32((R(5)+0xffffffffffffffacull), 0x0ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ANDPS(&x1_, x2_);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19c9c6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bc8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x4_ = XLDS((R(4)+0x70ull), 4);
    x3_ = XLD((R(5)+0x4ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x8ull), 4);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x8_);
    x1_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x5_, x3_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_19c9d37; }
    goto L_19c9d21;
L_19c9d21:
    x0_ = x5_;
    x9_ = x6_;
    x_ADDSS(&x0_, XLD((R(5)+0x230ull), 4));
    x_DIVSS(&x9_, x0_);
    goto L_19c9d3b;
L_19c9d37:
    x9_ = x15_;
    goto L_19c9d3b;
L_19c9d3b:
    R(1) = (uint32_t)(LD32((R(3)+0xe8ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x74ull), 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+0x64ull), x5_, 4);
    XST((R(1)+0x60ull), x9_, 4);
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x10_, 4);
    XST((R(1)+0x8ull), x11_, 4);
    XST((R(1)+0xcull), x4_, 4);
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x14ull), x13_, 4);
    XST((R(1)+0x18ull), x8_, 4);
    XST((R(1)+0x1cull), x10_, 4);
    XST((R(1)+0x20ull), x11_, 4);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XST((R(1)+0x2cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    XST((R(1)+0x28ull), x14_, 4);
    XST((R(1)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(1)+0x34ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(1)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(1)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    XST((R(1)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    XST((R(1)+0x44ull), x0_, 4);
    x0_ = XLD((R(5)), 4);
    XST((R(1)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0x4ull), 4);
    XST((R(1)+0x4cull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    XST((R(1)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    XST((R(1)+0x54ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    XST((R(1)+0x58ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    XST((R(1)+0x5cull), x0_, 4);
    x0_ = XLD((R(5)+0x228ull), 4);
    XST((R(1)+0x78ull), x0_, 4);
    ST8((R(1)+0xa8ull), 0x1ull);
    ST8((R(1)+0xa9ull), (uint64_t)(uint8_t)R(0));
    ST64((R(1)+0x70ull), R(9));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9e67; }
    goto L_19c9e5f;
L_19c9e5f:
    x0_ = XLDS((R(4)+0x78ull), 4);
    goto L_19c9e6b;
L_19c9e67:
    x0_ = x15_;
    goto L_19c9e6b;
L_19c9e6b:
    R(8) = (uint32_t)(LD8((R(5)+0x238ull)));
    XST((R(1)+0x9cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9e86; }
    goto L_19c9e80;
L_19c9e80:
    x0_ = x15_;
    goto L_19c9e89;
L_19c9e86:
    x0_ = x6_;
    goto L_19c9e89;
L_19c9e89:
    XST((R(1)+0xa4ull), x0_, 4);
    { uint64_t a_ = LD8((R(14))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9ea4; }
    goto L_19c9e97;
L_19c9e97:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    goto L_19c9eb2;
L_19c9ea4:
    ST32((R(1)+0x68ull), 0xff7fffffull);
    ST32((R(1)+0x6cull), 0x7f7fffffull);
    goto L_19c9eb2;
L_19c9eb2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9ff6; }
    goto L_19c9ebb;
L_19c9ebb:
    { uint64_t a_ = LD8((R(14))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x90ull));
    x11_ = XLD((R(0)+R(13)*4), 4);
    x10_ = XLD((R(0)+R(13)*4+0xcull), 4);
    x_XORPS(&x11_, x7_);
    if (CC_NE(&F)) { goto L_19c9eec; }
    goto L_19c9ed9;
L_19c9ed9:
    x0_ = XLD((R(6)+0xfffffffffffffffcull), 4);
    x_MAXSS(&x0_, x10_);
    x10_ = x0_;
    x_MINSS(&x10_, XLD((R(6)), 4));
    goto L_19c9eec;
L_19c9eec:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    x4_ = x15_;
    x2_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x3_ = XLD((R(7)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9f0f; }
    goto L_19c9f01;
L_19c9f01:
    x2_ = XLDS(0x1d381c0ull, 4);
    x3_ = x15_;
    goto L_19c9f20;
L_19c9f0f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9f23; }
    goto L_19c9f14;
L_19c9f14:
    x3_ = XLDS(0x1d381c0ull, 4);
    x2_ = x15_;
    goto L_19c9f20;
L_19c9f20:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_19c9f23;
L_19c9f23:
    x8_ = XLD((R(5)+0x210ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c9f7b; }
    goto L_19c9f4b;
L_19c9f4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9fc2; }
    goto L_19c9f50;
L_19c9f50:
    x0_ = x1_;
    x4_ = x6_;
    x_ADDSS(&x0_, x6_);
    x_DIVSS(&x4_, x0_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x9_);
    goto L_19c9fa5;
L_19c9f7b:
    rt_ucomi(&F, x5_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_19c9f95; }
    goto L_19c9f81;
L_19c9f81:
    x0_ = x1_;
    x4_ = x6_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x0_, x6_);
    x_DIVSS(&x4_, x0_);
    goto L_19c9f99;
L_19c9f95:
    x4_ = x15_;
    goto L_19c9f99;
L_19c9f99:
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    goto L_19c9fa5;
L_19c9fa5:
    x_MULSS(&x2_, x8_);
    x_XORPS(&x1_, x7_);
    XST((R(1)+0x88ull), x1_, 4);
    XST((R(1)+0x7cull), x3_, 4);
    XST((R(1)+0x80ull), x2_, 4);
    goto L_19c9fc2;
L_19c9fc2:
    XST((R(1)+0x84ull), x10_, 4);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c9fd7; }
    goto L_19c9fd3;
L_19c9fd3:
    x_SUBSS(&x0_, x4_);
    goto L_19c9fd7;
L_19c9fd7:
    XST((R(1)+0x90ull), x0_, 4);
    x0_ = XLD((R(5)+0x248ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    XST((R(1)+0x94ull), x0_, 4);
    goto L_19ca008;
L_19c9ff6:
    ST64((R(1)+0x7cull), R(9));
    ST64((R(1)+0x84ull), R(9));
    ST64((R(1)+0x90ull), R(9));
    goto L_19ca008;
L_19ca008:
    R(12) = (uint32_t)(LD8((R(5)+0x200ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_19ca022;
L_19ca022:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_19ca025;
L_19ca025:
    R(10) = LD64((R(5)+0x208ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ca03full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c99f0; }
    goto L_19ca045;
L_19ca045:
    R(15) = LD64((R(5)+0xa0ull));
    R(13) = LDS64((R(4)+0x2e0ull));
    { uint64_t a_ = LD8((R(15)+0x4full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ca31d; }
    goto L_19ca05f;
L_19ca05f:
    R(8) = (R(5)+0x50ull);
    R(2) = (R(5)+0x70ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x19ca070ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x20ull), 4);
    R(6) = (R(5)+0x38ull);
    x1_ = XLD((R(5)+0x24ull), 4);
    R(7) = (R(5)+0xfffffffffffffff8ull);
    R(14) = LD64((R(5)+0xf0ull));
    x_XORPS(&x0_, x7_);
    R(15) = (uint32_t)(LD8((R(5)+0x1f8ull)));
    x_XORPS(&x1_, x7_);
    R(12) = LD64((R(5)+0x208ull));
    R(0) = (uint32_t)(0x3ull);
    XST((R(5)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+0x28ull), 4);
    x_XORPS(&x0_, x7_);
    XST((R(5)+0x3cull), x1_, 4);
    XST((R(5)+0x40ull), x0_, 4);
    goto L_19ca0c0;
L_19ca0c0:
    { uint64_t a_ = LD8((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ca2fa; }
    goto L_19ca0ca;
L_19ca0ca:
    x8_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    R(0) = (R(5)+0x50ull);
    x9_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x2_ = x8_;
    x10_ = XLD((R(7)), 4);
    x1_ = x9_;
    R(1) = LD64((R(5)+0x1e8ull));
    x_XORPS(&x1_, x7_);
    STS64((R(4)+0x48ull), R(0));
    x0_ = x10_;
    x_XORPS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x40ull), R(0));
    x_XORPS(&x2_, x7_);
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    x_XORPS(&x3_, x3_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    R(0) = (R(5)+0x70ull);
    x2_ = XLDS(0x1d37e90ull, 16);
    R(9) = R(3);
    STS64((R(4)+0x30ull), R(0));
    x_ANDPS(&x3_, x2_);
    R(0) = (R(5)+0xb0ull);
    ST32((R(5)+0xffffffffffffffacull), 0x0ull);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ANDPS(&x1_, x2_);
    STS64((R(4)+0x28ull), R(0));
    x_ANDPS(&x0_, x2_);
    R(0) = LD64((R(5)+0x30ull));
    R(8) = R(12);
    XST((R(5)+0xe0ull), x0_, 16);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(15));
    XST((R(5)+0xffffffffffffffc0ull), x8_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x9_, 4);
    R(0) = (uint32_t)(LD32((R(0)+R(1)+0x50ull)));
    XST((R(5)+0xffffffffffffffc8ull), x10_, 4);
    ST32((R(5)+0xffffffffffffffccull), 0x0ull);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ANDPS(&x0_, x2_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xd0ull), x3_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x19ca1b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bc8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x80ull), 4);
    x5_ = XLD((R(5)+0x84ull), 4);
    x3_ = x4_;
    x11_ = XLD((R(5)+0x88ull), 4);
    x0_ = x5_;
    x12_ = XLD((R(5)+0x60ull), 4);
    x1_ = x11_;
    x13_ = XLD((R(5)+0x64ull), 4);
    x2_ = x12_;
    x14_ = XLD((R(5)+0x68ull), 4);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_19ca23f; }
    goto L_19ca22e;
L_19ca22e:
    x_ADDSS(&x3_, XLD((R(5)+0x230ull), 4));
    x2_ = x6_;
    x_DIVSS(&x2_, x3_);
    goto L_19ca243;
L_19ca23f:
    x2_ = x15_;
    goto L_19ca243;
L_19ca243:
    R(1) = (uint32_t)(LD32((R(3)+0xf8ull)));
    x0_ = XLD((R(5)+0x70ull), 4);
    x1_ = XLD((R(5)+0x74ull), 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+R(1)*4);
    R(0) = LD64((R(5)+0x98ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xf0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+0x30ull), x8_, 4);
    XST((R(1)+0x34ull), x9_, 4);
    XST((R(1)+0x38ull), x10_, 4);
    XST((R(1)), x4_, 4);
    XST((R(1)+0x4ull), x5_, 4);
    XST((R(1)+0x8ull), x11_, 4);
    XST((R(1)+0xcull), x0_, 4);
    x0_ = XLD((R(5)+0x78ull), 4);
    XST((R(1)+0x14ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(1)+0x10ull), x1_, 4);
    x1_ = XLD((R(5)+0x54ull), 4);
    XST((R(1)+0x18ull), x12_, 4);
    XST((R(1)+0x1cull), x13_, 4);
    XST((R(1)+0x20ull), x14_, 4);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    XST((R(1)+0x2cull), x0_, 4);
    x0_ = XLD((R(5)+0x220ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0x228ull), 4));
    XST((R(1)+0x28ull), x1_, 4);
    x1_ = XLD((R(6)), 4);
    XST((R(1)+0x44ull), x0_, 4);
    XST((R(1)+0x3cull), x2_, 4);
    XST((R(1)+0x40ull), x1_, 4);
    goto L_19ca2fa;
L_19ca2fa:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x98ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ca310ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ca0c0; }
    goto L_19ca316;
L_19ca316:
    R(15) = LD64((R(5)+0xa0ull));
    goto L_19ca31d;
L_19ca31d:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    x14_ = XLDS((R(4)+0x210ull), 16);
    x13_ = XLDS((R(4)+0x220ull), 16);
    x12_ = XLDS((R(4)+0x230ull), 16);
    x11_ = XLDS((R(4)+0x240ull), 16);
    x10_ = XLDS((R(4)+0x250ull), 16);
    x9_ = XLDS((R(4)+0x260ull), 16);
    x8_ = XLDS((R(4)+0x270ull), 16);
    x7_ = XLDS((R(4)+0x280ull), 16);
    ST8((R(15)+0x4eull), (uint64_t)(uint8_t)R(0));
    R(15) = LDS64((R(4)+0x2a0ull));
    goto L_19ca374;
L_19ca374:
    x6_ = XLDS((R(4)+0x290ull), 16);
    x15_ = XLDS((R(4)+0x200ull), 16);
    { uint64_t a_ = R(4), b_ = 0x2a8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19ca3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19ca3a0:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffff08ull);
    { uint64_t a_ = R(4), b_ = 0x1e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(5)+0x138ull));
    R(2) = (uint32_t)(0x1ull);
    x4_ = XLDS(0x1f6db88ull, 4);
    R(13) = (uint32_t)((uint64_t)(uint16_t)R(2));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = x4_;
    x_DIVSS(&x6_, XLD((R(5)+0x130ull), 4));
    ST32((R(0)), 0x0ull);
    R(0) = LD64((R(1)+0xb0ull));
    STS64((R(4)+0x68ull), R(0));
    STS16((R(4)+0x42ull), (uint64_t)(uint16_t)R(2));
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(4)+0x4cull), (uint64_t)(uint16_t)R(1));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x5cull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19cada4; }
    goto L_19ca41c;
L_19ca41c:
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    R(14) = LD64((R(5)+0x128ull));
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 4);
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(5)+0x120ull));
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    { uint64_t a_ = R(1), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    { uint64_t a_ = R(14), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x60ull), R(1));
    goto L_19ca4b0;
L_19ca4b0:
    R(3) = LD64((R(1)+0xffffffffffffffa8ull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(13));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ca522; }
    goto L_19ca4c2;
L_19ca4c2:
    R(1) = LD64((R(1)));
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(1)+0x167ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_19ca4e0;
L_19ca4e0:
    R(1) = (R(1)+0x40ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ca4ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ca4e0; }
    goto L_19ca4ed;
L_19ca4ed:
    R(2) = (R(14)+0x10ull);
    R(0) = R(2);
    R(1) = (R(14)+0x63ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_19ca510;
L_19ca510:
    R(2) = (R(2)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ca51bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ca510; }
    goto L_19ca51d;
L_19ca51d:
    R(1) = LDS64((R(4)+0x60ull));
    goto L_19ca522;
L_19ca522:
    R(7) = (uint32_t)(LD8((R(3)+0x149ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ca53b; }
    goto L_19ca52e;
L_19ca52e:
    { uint64_t a_ = LD8((R(3)+0x148ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cacf9; }
    goto L_19ca53b;
L_19ca53b:
    x12_ = XLD((R(14)+0xfffffffffffffff4ull), 4);
    x_XORPS(&x14_, x14_);
    rt_ucomi(&F, x12_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_19ca5a0; }
    goto L_19ca54b;
L_19ca54b:
    x3_ = XLD((R(14)), 4);
    R(0) = (R(5)+0xffffffffffffffecull);
    x1_ = x3_;
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x2_ = x4_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x12_;
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x3_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x3_, 4);
    goto L_19ca5af;
L_19ca5a0:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x10ull);
    XST((R(5)+0x10ull), x0_, 16);
    goto L_19ca5af;
L_19ca5af:
    { uint64_t a_ = LD8((R(3)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x12_;
    x8_ = XLD((R(14)), 4);
    x15_ = XLD((R(0)+0xcull), 4);
    x3_ = x8_;
    x4_ = XLD((R(14)+0xfffffffffffffff8ull), 4);
    x2_ = x8_;
    x5_ = XLD((R(14)+0xfffffffffffffffcull), 4);
    x1_ = x4_;
    x11_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x6_ = x11_;
    x10_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x9_, x7_);
    x_MULSS(&x0_, x15_);
    x_XORPS(&x10_, x7_);
    STS32((R(4)+0x58ull), 0x0ull);
    x_XORPS(&x6_, x7_);
    x_MULSS(&x1_, x10_);
    x7_ = x8_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x8_, x15_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)), x7_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x12_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x4ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(3)+0x154ull), 4);
    x_SUBSS(&x8_, x4_);
    XSTS((R(4)+0x7cull), x1_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(3)+0x150ull), 4);
    x_SUBSS(&x8_, x5_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(3)+0x158ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0x8ull), x2_, 4);
    XST((R(5)+0xcull), x8_, 4);
    if (CC_E(&F)) { goto L_19ca718; }
    goto L_19ca6df;
L_19ca6df:
    R(9) = (R(4)+0x58ull);
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(2) = (R(5));
    R(1) = (R(4)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x19ca6f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bcbe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ca718; }
    goto L_19ca6fa;
L_19ca6fa:
    rt_ucomi(&F, x14_.f[0], (XLD((R(3)+0x140ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    if (CC_B(&F)) { goto L_19ca714; }
    goto L_19ca70a;
L_19ca70a:
    rt_ucomi(&F, x14_.f[0], (XLD((R(3)+0x144ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19ca71e; }
    goto L_19ca714;
L_19ca714:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19ca720;
L_19ca718:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    goto L_19ca71e;
L_19ca71e:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19ca720;
L_19ca720:
    rt_ucomi(&F, x15_.f[0], (XLDS(0x1f6e1d0ull, 4)).f[0]);
    STS8((R(4)+0x41ull), (uint64_t)(uint8_t)R(1));
    x5_ = XLD((R(14)+0xffffffffffffffe4ull), 4);
    x10_ = XLDS(0x1f6dca8ull, 4);
    x6_ = x5_;
    x4_ = XLD((R(14)+0xffffffffffffffe0ull), 4);
    x3_ = XLD((R(14)+0xffffffffffffffdcull), 4);
    x0_ = x4_;
    x12_ = XLD((R(14)+0xffffffffffffffd8ull), 4);
    x13_ = x3_;
    x7_ = XLDS(0x1f70010ull, 4);
    x2_ = x12_;
    x_MULSS(&x0_, x14_);
    x1_ = x12_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x12_, x14_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x13_);
    x_SUBSS(&x13_, x0_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x14_);
    x14_ = x4_;
    x_MULSS(&x14_, x10_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x14_, x12_);
    x_MULSS(&x13_, x5_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x14_, x5_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x13_, x1_);
    x_SUBSS(&x12_, x3_);
    x_ADDSS(&x14_, x6_);
    XST((R(5)+0xffffffffffffffd0ull), x13_, 4);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x12_, x6_);
    XST((R(5)+0xffffffffffffffd4ull), x14_, 4);
    x_ADDSS(&x12_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffffd8ull), x12_, 4);
    if (CC_NE(&F)) { goto L_19ca82b; }
    goto L_19ca812;
L_19ca812:
    x_XORPS(&x15_, x15_);
    rt_ucomi(&F, x11_.f[0], (x15_).f[0]);
    x_SQRTSS(&x11_, XLDS(0x1f6e0e4ull, 4));
    if (CC_AE(&F)) { goto L_19ca839; }
    goto L_19ca825;
L_19ca825:
    x_XORPS(&x11_, x7_);
    goto L_19ca839;
L_19ca82b:
    x_ADDSS(&x15_, x4_);
    x_DIVSS(&x11_, x15_);
    x_XORPS(&x15_, x15_);
    goto L_19ca839;
L_19ca839:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ca86f; }
    goto L_19ca83e;
L_19ca83e:
    x0_ = XLD((R(3)+0x164ull), 4);
    x1_ = XLD((R(3)+0x160ull), 4);
    x2_ = x1_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_19ca86f; }
    goto L_19ca86a;
L_19ca86a:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19ca872;
L_19ca86f:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19ca872;
L_19ca872:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ca8ab; }
    goto L_19ca877;
L_19ca877:
    x0_ = XLD((R(3)+0x164ull), 4);
    x1_ = XLD((R(3)+0x15cull), 4);
    x_XORPS(&x0_, x7_);
    x2_ = x1_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_19ca8ab; }
    goto L_19ca8a6;
L_19ca8a6:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19ca8ae;
L_19ca8ab:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19ca8ae;
L_19ca8ae:
    R(6) = (uint32_t)((R(12)+R(15)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_19cacf4; }
    goto L_19ca8be;
L_19ca8be:
    R(1) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(0) = LDS64((R(4)+0x60ull));
    R(7) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x100ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0x118ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(7)), R(1));
    R(0) = (uint32_t)(LD16((R(0)+0xffffffffffffffb0ull)));
    ST16((R(7)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x8ull), R(1));
    R(1) = LD64((R(5)+0x110ull));
    R(2) = (uint32_t)((R(0)+R(0)*4));
    ST16((R(7)+0x12ull), (uint64_t)(uint16_t)R(13));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x40ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST16((R(7)+0x1eull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x19ca91eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST64((R(7)+0x20ull), R(0));
    ST64((R(7)+0x28ull), 0x0ull);
    ST8((R(0)+0x1ull), (uint64_t)(uint8_t)R(6));
    R(13) = (R(0)+0x30ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(0)), 0x4ull);
    ST8((R(0)+0x2ull), 0x0ull);
    ST32((R(0)+0x20ull), 0x3f800000ull);
    ST32((R(0)+0x24ull), 0x3f800000ull);
    ST32((R(0)+0x28ull), 0xbf800000ull);
    ST32((R(0)+0x2cull), 0xbf800000ull);
    { uint64_t a_ = LDS8((R(4)+0x40ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cabf7; }
    goto L_19ca962;
L_19ca962:
    x6_ = XLD((R(14)+0xffffffffffffffc4ull), 4);
    R(0) = (R(5)+0xffffffffffffff98ull);
    x5_ = XLD((R(14)+0xffffffffffffffc8ull), 4);
    x1_ = x6_;
    x2_ = XLD((R(14)+0xffffffffffffffc0ull), 4);
    x7_ = x5_;
    x8_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x0_ = x2_;
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    R(9) = R(13);
    x9_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    R(8) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(2) = LD64((R(5)+0x120ull));
    R(1) = LDS64((R(4)+0x68ull));
    x_MULSS(&x8_, x10_);
    x_MULSS(&x4_, x10_);
    x_MULSS(&x9_, x10_);
    x10_ = XLD((R(14)+0xffffffffffffffbcull), 4);
    x_MULSS(&x0_, x4_);
    x3_ = x10_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x3_, x8_);
    XSTS((R(4)+0x44ull), x10_, 4);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x10_;
    x0_ = XLDS((R(4)+0x50ull), 4);
    x10_ = x6_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x10_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x0_, x4_);
    x8_ = x0_;
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x8_, x5_);
    XST((R(5)+0xffffffffffffff9cull), x10_, 4);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x5cull), 4);
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffa0ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x19caac8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b9a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x41ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)(0x1ull);
    if (CC_E(&F)) { goto L_19cabfd; }
    goto L_19caad8;
L_19caad8:
    x0_ = x10_;
    x2_ = x8_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x10_, x13_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x8_, x13_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x3_ = x0_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x3_, x12_);
    x_SUBSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x3_, x8_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x4_ = x3_;
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_19cab70; }
    goto L_19cab3a;
L_19cab3a:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0xffffffffffffffa8ull);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x4_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x10_, x1_);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    XST((R(5)+0xffffffffffffffacull), x3_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 4);
    goto L_19cab83;
L_19cab70:
    ST64((R(5)+0xffffffffffffffb4ull), 0x0ull);
    R(0) = (R(5)+0xffffffffffffffb4ull);
    ST32((R(5)+0xffffffffffffffbcull), 0x0ull);
    goto L_19cab83;
L_19cab83:
    x0_ = XLD((R(0)), 4);
    R(9) = (R(13)+0xa0ull);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(8) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(2) = LD64((R(5)+0x120ull));
    R(1) = LDS64((R(4)+0x68ull));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(5)+0x130ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(3)+0x144ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x1_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19cabf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b9ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(0x2ull);
    goto L_19cabfd;
L_19cabf7:
    x6_ = XLDS((R(4)+0x5cull), 4);
    goto L_19cabfd;
L_19cabfd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(15) = (uint32_t)(LDS32((R(4)+0x48ull)));
    if (CC_E(&F)) { goto L_19cac54; }
    goto L_19cac07;
L_19cac07:
    x0_ = XLD((R(3)+0x15cull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = LD64((R(5)+0x120ull));
    x_SUBSS(&x0_, x11_);
    R(1) = LDS64((R(4)+0x68ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x30ull), x6_, 4);
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    R(9) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = (R(5)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19cac52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b9a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_19cac54;
L_19cac54:
    x7_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cacca; }
    goto L_19cac61;
L_19cac61:
    x0_ = XLD((R(3)+0x160ull), 4);
    x_XORPS(&x13_, x7_);
    R(2) = LD64((R(5)+0x120ull));
    x_SUBSS(&x0_, x11_);
    R(1) = LDS64((R(4)+0x68ull));
    x_XORPS(&x14_, x7_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x12_, x7_);
    XSTS((R(4)+0x30ull), x6_, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(5)+0xffffffffffffffe0ull), x13_, 4);
    x_MULSS(&x0_, XLDS(0x1f6e20cull, 4));
    R(9) = (R(0)+R(0)*4);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    XST((R(5)+0xffffffffffffffe4ull), x14_, 4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    XSTS((R(4)+0x28ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffe8ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x19caccaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b9a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19cacca;
L_19cacca:
    R(2) = (uint32_t)(LD16((R(7)+0x1eull)));
    R(1) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(5)+0x138ull));
    x4_ = XLDS(0x1f6db88ull, 4);
    R(13) = (uint32_t)(LDS16((R(4)+0x42ull)));
    ST8((R(1)+R(2)*8), 0x0ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)), r_);
    }
    goto L_19cacf4;
L_19cacf4:
    R(1) = LDS64((R(4)+0x60ull));
    goto L_19cacf9;
L_19cacf9:
    R(2) = (uint32_t)(LDS32((R(4)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(13) = (R(13) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS16((R(4)+0x42ull), (uint64_t)(uint16_t)R(13));
    { uint64_t a_ = R(14), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x60ull), R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = LDS16((R(4)+0x4cull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cad1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ca4b0; }
    goto L_19cad20;
L_19cad20:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    x15_ = XLDS((R(4)+0x120ull), 16);
    x14_ = XLDS((R(4)+0x130ull), 16);
    x13_ = XLDS((R(4)+0x140ull), 16);
    x12_ = XLDS((R(4)+0x150ull), 16);
    x11_ = XLDS((R(4)+0x160ull), 16);
    x10_ = XLDS((R(4)+0x170ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x1c0ull));
    R(14) = LDS64((R(4)+0x1c8ull));
    R(12) = LDS64((R(4)+0x1d0ull));
    R(7) = LDS64((R(4)+0x1d8ull));
    R(6) = LDS64((R(4)+0x1e0ull));
    R(3) = LDS64((R(4)+0x208ull));
    goto L_19cada4;
L_19cada4:
    x6_ = XLDS((R(4)+0x1b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1e8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19cadc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_19cadc0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x90ull));
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = LDS64((R(4)+0xa0ull));
    x1_ = x0_;
    STS8((R(4)+0x50ull), 0x0ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    ST32((R(0)), 0x0ull);
    x2_ = XLD((R(10)+0x1d8ull), 4);
    R(0) = LDS64((R(4)+0x98ull));
    x_DIVSS(&x1_, x2_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19cae26ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19c8a90(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_19cae30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3];
L_19cae30:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6daf0ull, 4);
    R(0) = LDS64((R(4)+0xa0ull));
    x1_ = XLDS((R(4)+0x90ull), 4);
    STS8((R(4)+0x50ull), 0x1ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x98ull), 4);
    ST32((R(0)), 0x0ull);
    R(1) = LD64((R(1)));
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x3_, 4);
    R(0) = LD64((R(1)+0x298ull));
    R(2) = (R(1)+0xb0ull);
    R(8) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(9) = (uint32_t)(LD8((R(0))));
    R(0) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(2));
    R(2) = LD64((R(1)+0x260ull));
    R(4) -= 8; STS64(R(4), 0x19caeb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_19c8a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19caec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19caec0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x20ull));
    R(8) = LD64((R(1)));
    R(9) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cb1c2; }
    goto L_19caede;
L_19caede:
    x0_ = XLD((R(2)+0xcull), 4);
    R(1) = (R(2)+0x30ull);
    XST((R(0)+0x8ull), x0_, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(2)+0x1cull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)), 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1d37e90ull, 16);
    x_ANDPS(&x8_, x12_);
    XSTS((R(4)+0x40ull), x13_, 16);
    x_ANDPS(&x10_, x12_);
    x13_ = XLD((R(0)+0x8ull), 4);
    x_ANDPS(&x9_, x12_);
    XST((R(0)+0x8ull), x0_, 4);
    x_ANDPS(&x11_, x12_);
    x0_ = XLD((R(2)+0x24ull), 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(0)+0x8ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+0x2cull), 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLD((R(0)+0x8ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cb10e; }
    goto L_19caf9b;
L_19caf9b:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    goto L_19cafa3;
L_19cafa3:
    x0_ = XLD((R(1)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x1_ = XLD((R(1)+0x2cull), 4);
    x5_ = XLD((R(1)+0x10ull), 16);
    x7_ = XLD((R(1)+0x30ull), 16);
    x_ANDPS(&x5_, x12_);
    x4_ = XLD((R(1)), 16);
    x_ANDPS(&x7_, x12_);
    x6_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x4_, x12_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x_ANDPS(&x6_, x12_);
    x0_ = XLD((R(1)+0x3cull), 4);
    x2_ = x7_;
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(1)+0x54ull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x5_;
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0xe0ull), x1_, 4);
    x1_ = XLD((R(1)+0x58ull), 4);
    XSTS((R(4)+0xd0ull), x1_, 4);
    x1_ = XLD((R(1)+0x50ull), 4);
    x3_ = XLDS((R(4)+0xd0ull), 4);
    XSTS((R(4)+0xd0ull), x1_, 4);
    x1_ = x6_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x2_, x11_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x1_, x2_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x2_, x1_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS((R(4)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MAXPS(&x1_, x2_);
    x_MINPS(&x0_, x1_);
    XST((R(1)+0x58ull), x0_, 4);
    x1_ = x0_;
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    x_SUBPS(&x1_, x3_);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_MULPS(&x0_, x13_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x10_, x0_);
    x0_ = x1_;
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x0_, x15_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cb0f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cafa3; }
    goto L_19cb0fe;
L_19cb0fe:
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    goto L_19cb10e;
L_19cb10e:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x8_;
    x14_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    XST((R(8)), x8_, 4);
    x_SHUFPS(&x0_, x8_, 85);
    XST((R(8)+0x4ull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(8)+0x8ull), x8_, 4);
    x8_ = XLDS((R(4)+0x90ull), 16);
    XST((R(8)+0x14ull), x0_, 4);
    x0_ = x10_;
    XST((R(8)+0x10ull), x9_, 4);
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(8)+0x18ull), x9_, 4);
    x9_ = XLDS((R(4)+0x80ull), 16);
    XST((R(9)), x10_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(9)+0x8ull), x10_, 4);
    x10_ = XLDS((R(4)+0x70ull), 16);
    XST((R(9)+0x10ull), x11_, 4);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(9)+0x18ull), x11_, 4);
    x11_ = XLDS((R(4)+0x60ull), 16);
    XST((R(9)+0x14ull), x0_, 4);
    goto L_19cb1c2;
L_19cb1c2:
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19cb1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19cb1d0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cb571; }
    goto L_19cb1ef;
L_19cb1ef:
    ST64((R(0)+0xffffffffffffffe0ull), R(3));
    R(10) = (R(1)+0x50ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    R(9) = (R(1)+0x20ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = (uint32_t)((R(2)+0xffffffffffffffffull));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    goto L_19cb240;
L_19cb240:
    R(0) = LD64((R(10)));
    R(1) = LD64((R(9)));
    R(2) = LD64((R(9)+0xffffffffffffffe0ull));
    R(8) = LD64((R(9)+0xffffffffffffffe8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cb506; }
    goto L_19cb268;
L_19cb268:
    x1_ = XLDS(0x1d37e90ull, 16);
    R(11) = (R(1)+0x30ull);
    x0_ = XLD((R(1)+0xcull), 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLD((R(2)), 16);
    x_ANDPS(&x8_, x1_);
    x10_ = XLD((R(8)), 16);
    x_ANDPS(&x10_, x1_);
    x9_ = XLD((R(2)+0x10ull), 16);
    x_ANDPS(&x9_, x1_);
    x11_ = XLD((R(8)+0x10ull), 16);
    x_ANDPS(&x11_, x1_);
    XSTS((R(4)+0x108ull), x0_, 4);
    x12_ = XLDS((R(4)+0x108ull), 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    XSTS((R(4)+0x108ull), x0_, 4);
    x13_ = XLDS((R(4)+0x108ull), 4);
    x0_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(4)+0x108ull), x0_, 4);
    x14_ = XLDS((R(4)+0x108ull), 4);
    x0_ = XLD((R(1)+0x2cull), 4);
    XSTS((R(4)+0x108ull), x0_, 4);
    x15_ = XLDS((R(4)+0x108ull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    { uint64_t a_ = LD8((R(1)+0x1ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cb48a; }
    goto L_19cb315;
L_19cb315:
    goto L_19cb320;
L_19cb320:
    x0_ = XLD((R(11)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x5_ = XLD((R(11)+0x10ull), 16);
    x7_ = XLD((R(11)+0x30ull), 16);
    x_ANDPS(&x5_, x1_);
    x4_ = XLD((R(11)), 16);
    x_ANDPS(&x7_, x1_);
    x6_ = XLD((R(11)+0x20ull), 16);
    x_ANDPS(&x4_, x1_);
    XSTS((R(4)+0x118ull), x0_, 4);
    x_ANDPS(&x6_, x1_);
    x0_ = XLD((R(11)+0x3cull), 4);
    x2_ = x7_;
    x1_ = XLD((R(11)+0x2cull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(11)+0x54ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x5_;
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0x100ull), x1_, 4);
    x1_ = XLD((R(11)+0x58ull), 4);
    XSTS((R(4)+0x108ull), x1_, 4);
    x1_ = XLD((R(11)+0x50ull), 4);
    x3_ = XLDS((R(4)+0x108ull), 4);
    XSTS((R(4)+0x108ull), x1_, 4);
    x1_ = x6_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x2_, x11_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x1_, x2_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x2_, x1_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x108ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MAXPS(&x1_, x2_);
    x_MINPS(&x0_, x1_);
    XST((R(11)+0x58ull), x0_, 4);
    x1_ = x0_;
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    x_SUBPS(&x1_, x3_);
    { uint64_t a_ = R(11), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x0_ = x1_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x13_);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x10_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x9_, x0_);
    x_ADDPS(&x11_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19cb48a; }
    goto L_19cb47e;
L_19cb47e:
    x1_ = XLDS(0x1d37e90ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cb485ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cb320;
L_19cb48a:
    XST((R(2)), x8_, 4);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    XST((R(2)+0x4ull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(2)+0x8ull), x8_, 4);
    XST((R(2)+0x14ull), x0_, 4);
    x0_ = x10_;
    XST((R(2)+0x10ull), x9_, 4);
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(2)+0x18ull), x9_, 4);
    XST((R(8)+0x4ull), x0_, 4);
    x0_ = x11_;
    XST((R(8)), x10_, 4);
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(8)+0x8ull), x10_, 4);
    XST((R(8)+0x10ull), x11_, 4);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(8)+0x18ull), x11_, 4);
    XST((R(8)+0x14ull), x0_, 4);
    goto L_19cb506;
L_19cb506:
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cb512ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cb240; }
    goto L_19cb518;
L_19cb518:
    x15_ = XLDS((R(4)+0x30ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(7) = LDS64((R(4)+0xd0ull));
    R(3) = LDS64((R(4)+0xd8ull));
    goto L_19cb571;
L_19cb571:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(2) = R(14);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_19caec0(c); return;
}

void F_19cb5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_19cb5a0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(8);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cb631; }
    goto L_19cb5be;
L_19cb5be:
    STS64((R(4)+0x50ull), R(12));
    R(6) = R(1);
    STS64((R(4)+0x58ull), R(14));
    R(12) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(14) = (R(1)+0x50ull);
    goto L_19cb5d3;
L_19cb5d3:
    R(0) = LD64((R(14)));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    R(2) = R(5);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    R(1) = R(6);
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19cb608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19caec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(3);
    R(8) = R(7);
    R(2) = R(5);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19cb619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19d2b90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (R(14)+0x30ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cb625ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cb5d3; }
    goto L_19cb627;
L_19cb627:
    R(14) = LDS64((R(4)+0x58ull));
    R(12) = LDS64((R(4)+0x50ull));
    goto L_19cb631;
L_19cb631:
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(2) = R(5);
    R(6) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = R(6);
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19cb661ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19caec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(3);
    R(8) = R(7);
    R(2) = R(5);
    R(1) = R(6);
    R(3) = LDS64((R(4)+0x60ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_19d2b90(c); return;
}

void F_19cb690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_19cb690:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x58ull), R(3));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(12));
    R(12) = R(1);
    STS64((R(4)+0x68ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x20ull), R(15));
    R(15) = R(8);
    R(5) = (uint32_t)((R(7)+0x60ull));
    R(6) = (uint32_t)((R(5)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cb751; }
    goto L_19cb6ca;
L_19cb6ca:
    STS64((R(4)+0x28ull), R(14));
    R(6) = (R(1)+0x50ull);
    R(14) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(3) = (R(1)+0x20ull);
    R(12) = (uint32_t)((R(5)+0x40ull));
    goto L_19cb6e0;
L_19cb6e0:
    R(0) = LD64((R(6)));
    R(1) = (R(3)+0xffffffffffffffe0ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x19cb700ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19caec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cb734; }
    goto L_19cb708;
L_19cb708:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(8)+0x30ull);
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cb734; }
    goto L_19cb714;
L_19cb714:
    { uint64_t a_ = LD8((R(8))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = R(5);
    if (CC_E(&F)) {
    R(9) = R(12);
    }
    goto L_19cb720;
L_19cb720:
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cb732ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cb720; }
    goto L_19cb734;
L_19cb734:
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cb740ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cb6e0; }
    goto L_19cb742;
L_19cb742:
    R(12) = LDS64((R(4)+0x50ull));
    R(6) = (uint32_t)(0xa0ull);
    R(14) = LDS64((R(4)+0x28ull));
    goto L_19cb751;
L_19cb751:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(2) = R(15);
    R(3) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cb76bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19caec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(3)+0x20ull));
    R(15) = LDS64((R(4)+0x20ull));
    R(13) = LDS64((R(4)+0x68ull));
    R(12) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cb7b3; }
    goto L_19cb788;
L_19cb788:
    R(1) = (R(2)+0x30ull);
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cb7b3; }
    goto L_19cb792;
L_19cb792:
    { uint64_t a_ = LD8((R(2))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(5) = R(6);
    }
    goto L_19cb7a0;
L_19cb7a0:
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cb7b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cb7a0; }
    goto L_19cb7b3;
L_19cb7b3:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_19cb7c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19cb7c0:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1d37e90ull, 16);
    R(15) = R(2);
    R(13) = LD64((R(1)+0x8ull));
    R(12) = LD64((R(1)));
    R(2) = LD64((R(1)+0x20ull));
    R(6) = (uint32_t)(LD16((R(1)+0x1eull)));
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLD((R(12)), 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_ANDPS(&x11_, x1_);
    x12_ = XLD((R(13)), 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x_ANDPS(&x12_, x1_);
    x13_ = XLD((R(12)+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    x_ANDPS(&x13_, x1_);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x14_ = XLD((R(13)+0x10ull), 16);
    STS64((R(4)+0x10ull), R(13));
    x_ANDPS(&x14_, x1_);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19cbcda; }
    goto L_19cb844;
L_19cb844:
    ST64((R(0)+0x10ull), R(3));
    x_XORPS(&x4_, x4_);
    ST64((R(0)+0xffffffffffffffd8ull), R(5));
    R(13) = (uint32_t)(0xfffffffcull);
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    goto L_19cb880;
L_19cb880:
    R(8) = R(2);
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = R(2);
    R(1) = (uint32_t)(LD8((R(8)+0x2ull)));
    R(3) = (uint32_t)(LD8((R(8)+0x3ull)));
    x0_ = XLD((R(8)+0xcull), 4);
    R(0) = (R(1)+R(1)*2);
    x8_ = XLD((R(8)+0x20ull), 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x160ull), x0_, 4);
    x15_ = x8_;
    x2_ = XLDS((R(4)+0x160ull), 4);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(8)+0x30ull), 4);
    x7_ = x4_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x160ull), x0_, 4);
    x3_ = XLDS((R(4)+0x160ull), 4);
    R(0) = (uint32_t)((R(1)+0x3ull));
    x0_ = XLD((R(8)+0x4ull), 4);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x160ull), x0_, 4);
    R(9) = R(2);
    x0_ = XLD((R(8)+0x8ull), 4);
    x9_ = XLDS((R(4)+0x160ull), 4);
    R(2) = (R(2)+R(0)*4);
    XSTS((R(4)+0x160ull), x0_, 4);
    x10_ = XLDS((R(4)+0x160ull), 4);
    x0_ = x8_;
    x_SHUFPS(&x3_, x3_, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(11) = R(2);
    x_SHUFPS(&x2_, x2_, 0);
    R(14) = R(2);
    x_MULPS(&x0_, x3_);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    XSTS((R(4)+0x40ull), x2_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    x_MULPS(&x15_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cbaab; }
    goto L_19cb971;
L_19cb971:
    R(11) = R(9);
    R(0) = (R(7)+0x20ull);
    R(1) = (R(7)+0x80ull);
    goto L_19cb980;
L_19cb980:
    x0_ = XLD((R(9)), 4);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(0)+0xcull), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x4_ = XLDS((R(4)+0x160ull), 4);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = x12_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x178ull), x1_, 4);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x3_, x13_);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x178ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x4_);
    x_MINPS(&x2_, x0_);
    x1_ = x2_;
    x_ADDPS(&x7_, x2_);
    x_SUBPS(&x1_, x4_);
    x0_ = x1_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x11_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_SUBPS(&x12_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x0_, XLD((R(0)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x1_, XLD((R(0)+0xfffffffffffffff0ull), 16));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(11)), x2_, 4);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_ADDPS(&x13_, x0_);
    x_SUBPS(&x14_, x1_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cba98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cb980; }
    goto L_19cba9e;
L_19cba9e:
    x1_ = XLDS(0x1d37e90ull, 16);
    x_XORPS(&x4_, x4_);
    R(11) = R(14);
    goto L_19cbaab;
L_19cbaab:
    { uint64_t a_ = LD8((R(15))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cbc78; }
    goto L_19cbab5;
L_19cbab5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cbc78; }
    goto L_19cbabd;
L_19cbabd:
    { uint64_t a_ = LD8((R(15)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = x4_;
    x15_ = XLD((R(8)+0x10ull), 16);
    x0_ = x15_;
    XSTS((R(4)), x4_, 16);
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x15_, x15_, 85);
    x_MULPS(&x15_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x4_;
    x_SUBPS(&x0_, x15_);
    XSTS((R(4)+0x30ull), x0_, 16);
    if (CC_E(&F)) { goto L_19cbafd; }
    goto L_19cbaf6;
L_19cbaf6:
    R(0) = LD64((R(8)+0x38ull));
    goto L_19cbafd;
L_19cbafd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cbc6b; }
    goto L_19cbb05;
L_19cbb05:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19cbb10;
L_19cbb10:
    x10_ = XLD((R(14)), 16);
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = XLD((R(14)+0x20ull), 16);
    x7_ = x10_;
    x5_ = XLD((R(14)+0x10ull), 16);
    x_ANDPS(&x7_, x1_);
    x0_ = XLD((R(14)+0x30ull), 4);
    x9_ = x4_;
    XSTS((R(4)+0x160ull), x0_, 4);
    x_ANDPS(&x9_, x1_);
    x_SHUFPS(&x4_, x4_, 255);
    x0_ = x7_;
    x_MULPS(&x0_, x12_);
    x8_ = x5_;
    x_ANDPS(&x8_, x1_);
    x_SHUFPS(&x5_, x5_, 255);
    x1_ = x9_;
    x6_ = x10_;
    x_MULPS(&x1_, x14_);
    x2_ = x8_;
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x6_, x10_, 255);
    x_ADDPS(&x1_, x0_);
    x_ANDPS(&x10_, XLDS(0x1f6e9e0ull, 16));
    x0_ = x7_;
    x3_ = x6_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x4_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_SUBPS(&x3_, x4_);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLDS(0x1d37880ull, 16);
    x4_ = x15_;
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MAXPS(&x0_, x3_);
    x_MINPS(&x4_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x4_, x1_);
    x_ORPS(&x1_, XLDS((R(4)), 16));
    x_ORPS(&x4_, x0_);
    x0_ = x7_;
    XSTS((R(4)), x1_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x2_ = x4_;
    x_MULPS(&x7_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x2_, x6_);
    x3_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x12_, x7_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x13_, x0_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDNPS(&x0_, x4_);
    x_ORPS(&x0_, x10_);
    x_SUBPS(&x14_, x2_);
    XST((R(14)), x0_, 16);
    { uint64_t a_ = R(14), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_E(&F)) { goto L_19cbc68; }
    goto L_19cbc5c;
L_19cbc5c:
    x1_ = XLDS(0x1d37e90ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cbc63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cbb10;
L_19cbc68:
    x_XORPS(&x4_, x4_);
    goto L_19cbc6b;
L_19cbc6b:
    XST((R(8)+0x34ull), x3_, 4);
    x1_ = XLDS(0x1d37e90ull, 16);
    goto L_19cbc78;
L_19cbc78:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cbc7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cb880; }
    goto L_19cbc81;
L_19cbc81:
    R(13) = LDS64((R(4)+0x10ull));
    x15_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(14) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    R(5) = LDS64((R(4)+0x130ull));
    R(3) = LDS64((R(4)+0x168ull));
    goto L_19cbcda;
L_19cbcda:
    XST((R(12)), x11_, 4);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    XST((R(12)+0x4ull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(12)+0x8ull), x11_, 4);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    XST((R(13)+0x4ull), x0_, 4);
    x0_ = x13_;
    XST((R(13)), x12_, 4);
    x_SHUFPS(&x0_, x13_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    XST((R(13)+0x8ull), x12_, 4);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(12)+0x10ull), x13_, 4);
    XST((R(12)+0x14ull), x0_, 4);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x_SHUFPS(&x13_, x13_, 170);
    XST((R(12)+0x18ull), x13_, 4);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(13)+0x10ull), x14_, 4);
    x_SHUFPS(&x14_, x14_, 170);
    XST((R(13)+0x18ull), x14_, 4);
    x14_ = XLDS((R(4)+0x90ull), 16);
    XST((R(13)+0x14ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19cbda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_19cbda0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cbe0d; }
    goto L_19cbdb8;
L_19cbdb8:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(1)+0x50ull);
    STS64((R(4)+0x48ull), R(6));
    R(6) = (uint32_t)((R(2)+0xffffffffffffffffull));
    STS64((R(4)+0x50ull), R(7));
    R(7) = R(1);
    goto L_19cbdd1;
L_19cbdd1:
    R(0) = LD64((R(3)));
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19cbdf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19cb7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+0x30ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cbdfcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cbdd1; }
    goto L_19cbdfe;
L_19cbdfe:
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_19cbe0d;
L_19cbe0d:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    R(2) = R(5);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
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
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_19cb7c0(c); return;
}

void F_19cbe30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19cbe30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x50ull), R(5));
    R(3) = R(8);
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x30ull), R(13));
    R(13) = R(1);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cbece; }
    goto L_19cbe59;
L_19cbe59:
    STS64((R(4)+0x60ull), R(12));
    R(5) = R(1);
    STS64((R(4)+0x28ull), R(14));
    R(12) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(14) = (R(1)+0x50ull);
    goto L_19cbe70;
L_19cbe70:
    R(0) = LD64((R(14)));
    R(0) = (uint32_t)(LD32((R(5)+0x14ull)));
    R(2) = R(3);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    R(1) = R(5);
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19cbea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19cb7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19cbeb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19d2ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(14) = (R(14)+0x30ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19cbec2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19cbe70; }
    goto L_19cbec4;
L_19cbec4:
    R(14) = LDS64((R(4)+0x28ull));
    R(12) = LDS64((R(4)+0x60ull));
    goto L_19cbece;
L_19cbece:
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(2) = R(3);
    R(5) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = R(5);
    R(0) = (uint32_t)(LD32((R(5)+0x14ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19cbefeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19cb7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19cbf0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19d2ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(15) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(13) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cbf95; }
    goto L_19cbf2e;
L_19cbf2e:
    R(7) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(3)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x19cbf3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cbf8e; }
    goto L_19cbf49;
L_19cbf49:
    goto L_19cbf50;
L_19cbf50:
    R(8) = LD64((R(3)+0x8ull));
    R(9) = (R(10)+R(10)*4);
    R(0) = (uint32_t)((R(10)+R(11)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(8)+R(9)*8), 16);
    XST((R(0)+R(2)*8), x0_, 16);
    x1_ = XLD((R(8)+R(9)*8+0x10ull), 16);
    XST((R(0)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(9)*8+0x20ull), 8);
    XST((R(0)+R(2)*8+0x20ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19cbf8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19cbf50; }
    goto L_19cbf8e;
L_19cbf8e:
    ST32((R(3)+0x10ull), 0x0ull);
    goto L_19cbf95;
L_19cbf95:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19cbfa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_19cbfa0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cc012; }
    goto L_19cbfbc;
L_19cbfbc:
    STS64((R(4)+0x40ull), R(5));
    R(3) = R(1);
    STS64((R(4)+0x48ull), R(7));
    R(5) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(7) = (R(1)+0x50ull);
    goto L_19cbfd0;
L_19cbfd0:
    R(0) = LD64((R(7)));
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cbfefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19cb7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cbffaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19b7900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(7)+0x30ull);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cc006ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cbfd0; }
    goto L_19cc008;
L_19cc008:
    R(7) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_19cc012;
L_19cc012:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    R(2) = R(6);
    R(3) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cc02cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19cb7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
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
    R(6) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_19b7900(c); return;
}

void F_19cc050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19cc050:
    R(0) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)));
    R(12) = R(2);
    R(2) = LD64((R(1)+0x20ull));
    x1_ = XLDS(0x1d37e90ull, 16);
    R(14) = (uint32_t)(LD16((R(1)+0x1eull)));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(15)), 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    x_ANDPS(&x9_, x1_);
    XSTS((R(4)+0x70ull), x10_, 16);
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x10_ = XLD((R(15)+0x10ull), 16);
    x_ANDPS(&x10_, x1_);
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19cc48c; }
    goto L_19cc0a2;
L_19cc0a2:
    ST64((R(0)+0x10ull), R(3));
    R(11) = (uint32_t)(0xfffffffcull);
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    goto L_19cc0f0;
L_19cc0f0:
    R(8) = R(2);
    x5_ = x15_;
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = R(2);
    R(1) = (uint32_t)(LD8((R(8)+0x2ull)));
    R(3) = (uint32_t)(LD8((R(8)+0x3ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(8)+0xcull), 4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x7_ = XLD((R(8)+0x20ull), 16);
    XSTS((R(4)+0x100ull), x0_, 4);
    R(0) = (R(1)+R(1)*2);
    x14_ = XLDS((R(4)+0x100ull), 4);
    x6_ = x7_;
    x0_ = XLD((R(8)+0x4ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x100ull), x0_, 4);
    x12_ = XLDS((R(4)+0x100ull), 4);
    R(0) = (uint32_t)((R(1)+0x3ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x14_, x14_, 0);
    R(9) = R(2);
    x_SHUFPS(&x12_, x12_, 0);
    x_MULPS(&x6_, x14_);
    R(2) = (R(2)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = R(2);
    R(5) = R(2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cc299; }
    goto L_19cc184;
L_19cc184:
    R(11) = R(9);
    R(0) = (R(7)+0x2cull);
    R(1) = (R(7)+0x80ull);
    goto L_19cc1a0;
L_19cc1a0:
    x0_ = XLD((R(9)), 4);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(0)), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(0)+0xffffffffffffffd4ull), 16);
    XSTS((R(4)+0x100ull), x0_, 4);
    x0_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x3_ = XLDS((R(4)+0x100ull), 4);
    XSTS((R(4)+0x100ull), x0_, 4);
    x0_ = x9_;
    x_MULPS(&x0_, x7_);
    XSTS((R(4)+0x118ull), x1_, 4);
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    XSTS((R(4)+0x110ull), x0_, 4);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x110ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x15_;
    x_SUBPS(&x0_, x3_);
    x_SUBPS(&x2_, x1_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x118ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x2_, x0_);
    x1_ = x2_;
    x_ADDPS(&x5_, x2_);
    x_SUBPS(&x1_, x3_);
    x0_ = x1_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, XLD((R(0)+0xffffffffffffffd4ull), 16));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(11)), x2_, 4);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_ADDPS(&x9_, x0_);
    x_ADDPS(&x10_, x1_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cc286ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cc1a0; }
    goto L_19cc28c;
L_19cc28c:
    x1_ = XLDS(0x1d37e90ull, 16);
    R(11) = (uint32_t)(0xfffffffcull);
    goto L_19cc299;
L_19cc299:
    { uint64_t a_ = LD8((R(12))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cc424; }
    goto L_19cc2a4;
L_19cc2a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cc424; }
    goto L_19cc2ac;
L_19cc2ac:
    { uint64_t a_ = LD8((R(12)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x15_;
    x11_ = XLD((R(8)+0x10ull), 16);
    x13_ = x11_;
    XSTS((R(4)), x0_, 16);
    x_SHUFPS(&x13_, x11_, 0);
    x_SHUFPS(&x11_, x11_, 85);
    x_MULPS(&x11_, x5_);
    x_MULPS(&x13_, x5_);
    if (CC_E(&F)) { goto L_19cc2de; }
    goto L_19cc2d7;
L_19cc2d7:
    R(0) = LD64((R(8)+0x38ull));
    goto L_19cc2de;
L_19cc2de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cc417; }
    goto L_19cc2e6;
L_19cc2e6:
    x0_ = x15_;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBPS(&x0_, x11_);
    XSTS((R(4)+0x10ull), x0_, 16);
    x15_ = x0_;
    goto L_19cc300;
L_19cc300:
    x8_ = XLD((R(5)), 16);
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(5)+0x10ull), 16);
    x6_ = x8_;
    x0_ = XLD((R(5)+0x30ull), 4);
    x_ANDPS(&x6_, x1_);
    XSTS((R(4)+0x100ull), x0_, 4);
    x7_ = x3_;
    x_ANDPS(&x7_, x1_);
    x_SHUFPS(&x3_, x3_, 255);
    x1_ = XLD((R(5)+0x20ull), 16);
    x0_ = x6_;
    x_MULPS(&x0_, x9_);
    x5_ = x8_;
    x_SHUFPS(&x1_, x1_, 255);
    x2_ = x7_;
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x5_, x8_, 255);
    x_ANDPS(&x8_, XLDS(0x1f6e9e0ull, 16));
    x4_ = x5_;
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x4_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLDS(0x1d37880ull, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = x13_;
    x_MULPS(&x1_, x3_);
    x3_ = x11_;
    x_SUBPS(&x4_, x1_);
    x1_ = x15_;
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = x2_;
    x_ORPS(&x0_, XLDS((R(4)), 16));
    XSTS((R(4)), x0_, 16);
    x_MAXPS(&x1_, x4_);
    x_MINPS(&x3_, x1_);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x4_);
    x_ORPS(&x3_, x2_);
    x0_ = x3_;
    x_SUBPS(&x0_, x5_);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x9_, x6_);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x0_, x8_);
    XST((R(5)), x0_, 16);
    { uint64_t a_ = R(5), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_19cc40f; }
    goto L_19cc403;
L_19cc403:
    x1_ = XLDS(0x1d37e90ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cc40aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cc300;
L_19cc40f:
    x0_ = XLDS((R(4)), 16);
    x_XORPS(&x15_, x15_);
    goto L_19cc417;
L_19cc417:
    XST((R(8)+0x34ull), x0_, 4);
    x1_ = XLDS(0x1d37e90ull, 16);
    goto L_19cc424;
L_19cc424:
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cc427ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cc0f0; }
    goto L_19cc42d;
L_19cc42d:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(13) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0xc8ull));
    R(6) = LDS64((R(4)+0xd0ull));
    R(5) = LDS64((R(4)+0xd8ull));
    R(3) = LDS64((R(4)+0x108ull));
    goto L_19cc48c;
L_19cc48c:
    XST((R(15)), x9_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XST((R(15)+0x4ull), x0_, 4);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(15)+0x8ull), x9_, 4);
    x9_ = XLDS((R(4)+0x80ull), 16);
    XST((R(15)+0x10ull), x10_, 4);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(15)+0x18ull), x10_, 4);
    x10_ = XLDS((R(4)+0x70ull), 16);
    XST((R(15)+0x14ull), x0_, 4);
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19cc4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_19cc4f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cc55d; }
    goto L_19cc508;
L_19cc508:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(1)+0x50ull);
    STS64((R(4)+0x48ull), R(6));
    R(6) = (uint32_t)((R(2)+0xffffffffffffffffull));
    STS64((R(4)+0x50ull), R(7));
    R(7) = R(1);
    goto L_19cc521;
L_19cc521:
    R(0) = LD64((R(3)));
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19cc540ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19cc050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+0x30ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cc54cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cc521; }
    goto L_19cc54e;
L_19cc54e:
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_19cc55d;
L_19cc55d:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    R(2) = R(5);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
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
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_19cc050(c); return;
}

void F_19cc580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19cc580:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x50ull), R(5));
    R(3) = R(8);
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x30ull), R(13));
    R(13) = R(1);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cc61e; }
    goto L_19cc5a9;
L_19cc5a9:
    STS64((R(4)+0x60ull), R(12));
    R(5) = R(1);
    STS64((R(4)+0x28ull), R(14));
    R(12) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(14) = (R(1)+0x50ull);
    goto L_19cc5c0;
L_19cc5c0:
    R(0) = LD64((R(14)));
    R(0) = (uint32_t)(LD32((R(5)+0x14ull)));
    R(2) = R(3);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    R(1) = R(5);
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19cc5f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19cc050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19cc606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19d2ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(14) = (R(14)+0x30ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19cc612ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19cc5c0; }
    goto L_19cc614;
L_19cc614:
    R(14) = LDS64((R(4)+0x28ull));
    R(12) = LDS64((R(4)+0x60ull));
    goto L_19cc61e;
L_19cc61e:
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(2) = R(3);
    R(5) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = R(5);
    R(0) = (uint32_t)(LD32((R(5)+0x14ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19cc64eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19cc050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19cc65full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19d2ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(15) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(13) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cc6e5; }
    goto L_19cc67e;
L_19cc67e:
    R(7) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(3)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x19cc68cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cc6de; }
    goto L_19cc699;
L_19cc699:
    goto L_19cc6a0;
L_19cc6a0:
    R(8) = LD64((R(3)+0x8ull));
    R(9) = (R(10)+R(10)*4);
    R(0) = (uint32_t)((R(10)+R(11)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(8)+R(9)*8), 16);
    XST((R(0)+R(2)*8), x0_, 16);
    x1_ = XLD((R(8)+R(9)*8+0x10ull), 16);
    XST((R(0)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(9)*8+0x20ull), 8);
    XST((R(0)+R(2)*8+0x20ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19cc6dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19cc6a0; }
    goto L_19cc6de;
L_19cc6de:
    ST32((R(3)+0x10ull), 0x0ull);
    goto L_19cc6e5;
L_19cc6e5:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19cc6f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_19cc6f0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cc762; }
    goto L_19cc70c;
L_19cc70c:
    STS64((R(4)+0x40ull), R(5));
    R(3) = R(1);
    STS64((R(4)+0x48ull), R(7));
    R(5) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(7) = (R(1)+0x50ull);
    goto L_19cc720;
L_19cc720:
    R(0) = LD64((R(7)));
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cc73full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19cc050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cc74aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19b7900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(7)+0x30ull);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cc756ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19cc720; }
    goto L_19cc758;
L_19cc758:
    R(7) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_19cc762;
L_19cc762:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    R(2) = R(6);
    R(3) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cc77cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_19cc050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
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
    R(6) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_19b7900(c); return;
}

void F_19cc7a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_19cc7a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x20ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(4)+0xb0ull));
    R(5) = R(8);
    R(11) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    R(6) = (R(10)+0x30ull);
    R(7) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = LD8((R(10)+0x1ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cc98b; }
    goto L_19cc7f1;
L_19cc7f1:
    R(8) = LDS64((R(4)+0x90ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XSTS((R(4)), x11_, 16);
    goto L_19cc820;
L_19cc820:
    x11_ = XLDS(0x1d37e90ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x2_ = XLD((R(9)), 16);
    x8_ = x11_;
    x1_ = XLD((R(5)), 16);
    x7_ = x11_;
    x9_ = XLD((R(6)+0x50ull), 16);
    x5_ = XLD((R(6)), 16);
    x4_ = x9_;
    x3_ = XLD((R(6)+0x20ull), 16);
    x_ANDPS(&x8_, x5_);
    x6_ = XLD((R(6)+0x30ull), 16);
    x_ANDPS(&x7_, x3_);
    x10_ = XLD((R(6)+0x10ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(2)), 16));
    x_ANDPS(&x10_, x11_);
    x_MULPS(&x1_, x10_);
    x_ANDPS(&x11_, x6_);
    x_MULPS(&x2_, x7_);
    x_SHUFPS(&x4_, x9_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 255);
    x0_ = XLD((R(8)), 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_SHUFPS(&x9_, x9_, 85);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x1_, x6_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x9_, x0_);
    XST((R(6)+0x58ull), x9_, 4);
    x2_ = x9_;
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x0_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    x0_ = x2_;
    x_ADDPS(&x1_, XLD((R(11)), 16));
    x_MULPS(&x0_, x10_);
    XST((R(11)), x1_, 16);
    x1_ = x2_;
    x_ADDPS(&x0_, XLD((R(3)), 16));
    x_MULPS(&x1_, x11_);
    XST((R(3)), x0_, 16);
    x_ADDPS(&x1_, XLD((R(1)), 16));
    x0_ = XLD((R(6)+0x60ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(1)), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    x_ADDPS(&x0_, XLD((R(2)), 16));
    x_MULPS(&x1_, x2_);
    XST((R(2)), x0_, 16);
    x_ADDPS(&x1_, XLD((R(9)), 16));
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(9)), x1_, 16);
    x1_ = XLD((R(6)+0x90ull), 16);
    { uint64_t a_ = R(6), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_ADDPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x1_, x2_);
    XST((R(5)), x0_, 16);
    x_ADDPS(&x1_, XLD((R(8)), 16));
    XST((R(8)), x1_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x19cc964ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_19cc820; }
    goto L_19cc96a;
L_19cc96a:
    x11_ = XLDS((R(4)), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_19cc98b;
L_19cc98b:
    x0_ = XLD((R(10)+0x20ull), 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    x0_ = XLD((R(10)+0x28ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(7)), 16));
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLD((R(10)+0x24ull), 4);
    XST((R(7)), x1_, 16);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(3)), 16));
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLD((R(10)+0x2cull), 4);
    XST((R(3)), x1_, 16);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(11)), 16));
    XSTS((R(4)+0xb0ull), x0_, 4);
    XST((R(11)), x1_, 16);
    R(11) = (R(4)+0x60ull);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)), 16));
    XST((R(1)), x1_, 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_19cca30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19cca30:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    R(6) = (uint32_t)(0xffffull);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ccab4; }
    goto L_19cca7c;
L_19cca7c:
    R(0) = LD64((R(1)));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x19cca9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x14_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    goto L_19ccb38;
L_19ccab4:
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ccad7; }
    goto L_19ccabd;
L_19ccabd:
    x0_ = XLDS(0x1d37e90ull, 16);
    x14_ = XLD((R(1)), 16);
    x15_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x14_, x0_);
    x_ANDPS(&x15_, x0_);
    goto L_19ccaf9;
L_19ccad7:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19ccae8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1d37e90ull, 16);
    x14_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_19ccaf9;
L_19ccaf9:
    R(2) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ccb19; }
    goto L_19ccb02;
L_19ccb02:
    R(0) = LD64((R(3)+0x8ull));
    x12_ = XLD((R(0)), 16);
    x13_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x12_, x0_);
    x_ANDPS(&x13_, x0_);
    goto L_19ccb3f;
L_19ccb19:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19ccb2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x12_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_19ccb38;
L_19ccb38:
    x0_ = XLDS(0x1d37e90ull, 16);
    goto L_19ccb3f;
L_19ccb3f:
    R(1) = LD64((R(3)+0x20ull));
    x_XORPS(&x2_, x2_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    x4_ = x2_;
    XSTS((R(4)+0x70ull), x2_, 16);
    x3_ = x2_;
    XSTS((R(4)+0x50ull), x2_, 16);
    R(2) = (R(1)+0x30ull);
    x5_ = x2_;
    { uint64_t a_ = LD8((R(1)+0x1ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19ccd3b; }
    goto L_19ccb73;
L_19ccb73:
    XSTS((R(4)+0x160ull), x6_, 16);
    XSTS((R(4)+0x150ull), x7_, 16);
    XSTS((R(4)+0x140ull), x8_, 16);
    XSTS((R(4)+0x130ull), x9_, 16);
    XSTS((R(4)+0x120ull), x10_, 16);
    XSTS((R(4)+0x110ull), x11_, 16);
    goto L_19ccbb0;
L_19ccbb0:
    x9_ = XLD((R(2)+0x50ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x6_ = XLD((R(2)+0x30ull), 16);
    x4_ = x9_;
    x5_ = XLD((R(2)), 16);
    x10_ = x6_;
    x3_ = XLD((R(2)+0x20ull), 16);
    x_ANDPS(&x10_, x0_);
    x11_ = XLD((R(2)+0x10ull), 16);
    x8_ = x5_;
    x_ANDPS(&x11_, x0_);
    x_SHUFPS(&x4_, x9_, 170);
    x_ANDPS(&x8_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x7_ = x3_;
    x_SHUFPS(&x6_, x6_, 255);
    x_ANDPS(&x7_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x6_, x4_);
    x1_ = x10_;
    x_MULPS(&x1_, x13_);
    x0_ = x11_;
    x_MULPS(&x0_, x12_);
    x2_ = x7_;
    x_MULPS(&x2_, x15_);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_SHUFPS(&x9_, x9_, 85);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x1_, x6_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x9_, x0_);
    XST((R(2)+0x58ull), x9_, 4);
    x1_ = x9_;
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x1_, x4_);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x4_ = XLDS((R(4)+0x60ull), 16);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x1_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x11_);
    XSTS((R(4)+0x70ull), x3_, 16);
    x_ADDPS(&x4_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x_ADDPS(&x5_, x0_);
    XSTS((R(4)+0x50ull), x5_, 16);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(2)+0x80ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x12_, x0_);
    x0_ = XLD((R(2)+0x90ull), 16);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = R(2), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDPS(&x13_, x0_);
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19ccd07; }
    goto L_19cccfb;
L_19cccfb:
    x0_ = XLDS(0x1d37e90ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ccd02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ccbb0;
L_19ccd07:
    x10_ = XLDS((R(4)+0x120ull), 16);
    x9_ = XLDS((R(4)+0x130ull), 16);
    x8_ = XLDS((R(4)+0x140ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    x6_ = XLDS((R(4)+0x160ull), 16);
    x11_ = XLDS((R(4)+0x110ull), 16);
    goto L_19ccd3b;
L_19ccd3b:
    x0_ = XLD((R(1)+0x20ull), 4);
    XST((R(5)+0x80ull), x0_, 4);
    x1_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x0_ = XLD((R(1)+0x28ull), 4);
    XST((R(5)+0x80ull), x0_, 4);
    x1_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x4_, x1_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = XLD((R(1)+0x24ull), 4);
    XST((R(5)+0x80ull), x0_, 4);
    x1_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x1_);
    XSTS((R(4)+0x70ull), x3_, 16);
    x0_ = XLD((R(1)+0x2cull), 4);
    R(1) = LD64((R(3)));
    XST((R(5)+0x80ull), x0_, 4);
    x1_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x5_, x1_);
    XSTS((R(4)+0x50ull), x5_, 16);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cce13; }
    goto L_19ccdc7;
L_19ccdc7:
    R(0) = LD64((R(7)+0x40ull));
    R(9) = (R(4)+0x70ull);
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0xffffffffffffff80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x100ull)); R(4) -= 8; STS64(R(4), 0x19cce0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_19ccf1d;
L_19cce13:
    R(0) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cce61; }
    goto L_19cce1c;
L_19cce1c:
    XST((R(1)), x14_, 4);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 85);
    x_SHUFPS(&x14_, x14_, 170);
    XST((R(1)+0x8ull), x14_, 4);
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x15_, 4);
    x_SHUFPS(&x15_, x15_, 170);
    XST((R(0)+0x8ull), x15_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    goto L_19cce90;
L_19cce61:
    R(10) = LD64((R(1)));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(0) = LD64((R(7)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19cce90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_19cce90;
L_19cce90:
    R(0) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ccee0; }
    goto L_19cce99;
L_19cce99:
    R(0) = LD64((R(3)+0x8ull));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    XST((R(0)+0x4ull), x0_, 4);
    x0_ = x13_;
    XST((R(0)), x12_, 4);
    x_SHUFPS(&x0_, x13_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    XST((R(0)+0x8ull), x12_, 4);
    R(0) = LD64((R(3)+0x8ull));
    XST((R(0)+0x10ull), x13_, 4);
    x_SHUFPS(&x13_, x13_, 170);
    XST((R(0)+0x18ull), x13_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_19ccf1d;
L_19ccee0:
    R(1) = LD64((R(3)+0x8ull));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19ccf1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_19ccf1d;
L_19ccf1d:
    R(11) = (R(4)+0x170ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19ccf50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19ccf50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ccf94; }
    goto L_19ccf54;
L_19ccf54:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19ccf70;
L_19ccf70:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19ccf7bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19cca30(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19ccf83ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19ccf70; }
    goto L_19ccf85;
L_19ccf85:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19ccf94;
L_19ccf94:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19ccfa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_19ccfa0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cd057; }
    goto L_19ccfa8;
L_19ccfa8:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(3));
    R(14) = R(8);
    STS64((R(4)+0x48ull), R(6));
    R(3) = (R(1)+0x14ull);
    STS64((R(4)+0x50ull), R(7));
    R(5) = R(1);
    STS64((R(4)+0x58ull), R(12));
    R(12) = (uint32_t)(0xffffull);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19ccfe0;
L_19ccfe0:
    { uint64_t a_ = LD16((R(3)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ccfeb; }
    goto L_19ccfe7;
L_19ccfe7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19ccfed;
L_19ccfeb:
    R(0) = (uint32_t)(LD32((R(3))));
    goto L_19ccfed;
L_19ccfed:
    R(1) = LD64((R(14)+0x18ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD16((R(3)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cd003; }
    goto L_19ccfff;
L_19ccfff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19cd006;
L_19cd003:
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    goto L_19cd006;
L_19cd006:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(2) = R(14);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19cd018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_19cca30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(14);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19cd029ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_19d2b90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19cd035ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19ccfe0; }
    goto L_19cd037;
L_19cd037:
    R(15) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_19cd057;
L_19cd057:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_19cd060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_19cd060:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cd0fb; }
    goto L_19cd068;
L_19cd068:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(6));
    R(5) = R(8);
    STS64((R(4)+0x38ull), R(7));
    R(3) = R(1);
    STS64((R(4)+0x40ull), R(14));
    R(7) = (R(1)+0x20ull);
    R(14) = (uint32_t)(0xa0ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19cd093;
L_19cd093:
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cd09eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_19cca30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = LD64((R(7)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cd0d4; }
    goto L_19cd0a6;
L_19cd0a6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(8)+0x30ull);
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cd0d4; }
    goto L_19cd0b2;
L_19cd0b2:
    { uint64_t a_ = LD8((R(8))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x60ull);
    if (CC_E(&F)) {
    R(9) = R(14);
    }
    goto L_19cd0c0;
L_19cd0c0:
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x19cd0d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_19cd0c0; }
    goto L_19cd0d4;
L_19cd0d4:
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x19cd0e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_19cd093; }
    goto L_19cd0e2;
L_19cd0e2:
    R(14) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_19cd0fb;
L_19cd0fb:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_19cd100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19cd100:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x20ull));
    R(13) = R(9);
    R(12) = (uint32_t)(LD16((R(1)+0x1eull)));
    R(9) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19cd5a5; }
    goto L_19cd13e;
L_19cd13e:
    ST64((R(0)+0x20ull), R(6));
    R(11) = (uint32_t)(0xfffffffcull);
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    goto L_19cd1a0;
L_19cd1a0:
    R(7) = R(3);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(10) = R(3);
    R(2) = (uint32_t)(LD8((R(7)+0x2ull)));
    R(6) = (uint32_t)(LD8((R(7)+0x3ull)));
    x6_ = XLD((R(7)+0x20ull), 16);
    R(0) = (uint32_t)((R(2)+0x3ull));
    x0_ = XLDS(0x1d37e90ull, 16);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ANDPS(&x0_, x6_);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    XST((R(5)+0xffffffffffffff90ull), x12_, 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    STS64((R(4)+0x58ull), R(1));
    R(1) = R(10);
    R(3) = (R(3)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(14) = R(3);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0xd0ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(8));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x19cd24dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19cdd10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_SHUFPS(&x6_, x6_, 255);
    x_MAXPS(&x0_, x6_);
    if (CC_E(&F)) { goto L_19cd472; }
    goto L_19cd261;
L_19cd261:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cd472; }
    goto L_19cd269;
L_19cd269:
    x11_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(14)+0x20ull);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = x11_;
    x15_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(14), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = LD64((R(5)+0xc0ull));
    R(2) = LD64((R(5)+0xd0ull));
    R(8) = LD64((R(5)+0xb8ull));
    x_SHUFPS(&x13_, x11_, 0);
    x_MULPS(&x13_, x0_);
    x_SHUFPS(&x11_, x11_, 85);
    x_MULPS(&x11_, x0_);
    x0_ = x12_;
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_SUBPS(&x0_, x13_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = x12_;
    x12_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    goto L_19cd2e0;
L_19cd2e0:
    x0_ = XLDS(0x1d37e90ull, 16);
    x7_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x5_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x8_ = x7_;
    x3_ = XLD((R(0)), 16);
    x_ANDPS(&x8_, x0_);
    x1_ = XLD((R(2)), 16);
    x10_ = x3_;
    x_ANDPS(&x10_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x1_, x10_);
    x9_ = x5_;
    x_ANDPS(&x9_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x0_ = XLD((R(0)+0x10ull), 4);
    x2_ = x8_;
    x_MULPS(&x2_, XLD((R(8)), 16));
    XST((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x7_, x7_, 255);
    x4_ = x7_;
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x3_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_SUBPS(&x4_, x3_);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x3_ = x13_;
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x4_, x1_);
    x1_ = x11_;
    x_MINPS(&x1_, x4_);
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x1_, x3_);
    x0_ = x3_;
    x_ANDNPS(&x0_, x4_);
    x2_ = x4_;
    x_CMPPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16), 1);
    x_ORPS(&x1_, x0_);
    x5_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ANDNPS(&x5_, x1_);
    x_MAXPS(&x0_, x4_);
    x_ORPS(&x3_, x2_);
    x_ORPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x4_ = x5_;
    x_SUBPS(&x4_, x7_);
    x_MULPS(&x0_, x4_);
    x2_ = x4_;
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x0_, XLD((R(8)), 16));
    x_ADDPS(&x14_, x2_);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, XLD((R(13)), 16));
    XST((R(13)), x1_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x0_, XLD((R(1)), 16));
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, XLD((R(2)), 16));
    XST((R(2)), x1_, 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x15_, x2_);
    x0_ = x4_;
    { uint64_t a_ = R(14), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x12_, x0_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x1_ = x0_;
    x_ANDPS(&x0_, XLD((R(0)+0xffffffffffffffe0ull), 16));
    x_ANDNPS(&x1_, x5_);
    x_ADDPS(&x3_, x4_);
    x_ORPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cd454ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cd2e0; }
    goto L_19cd45a;
L_19cd45a:
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0x34ull), x0_, 4);
    goto L_19cd486;
L_19cd472:
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_19cd486;
L_19cd486:
    x0_ = XLD((R(7)+0x10ull), 16);
    R(11) = (uint32_t)(0xfffffffcull);
    R(0) = LD64((R(5)+0xd8ull));
    R(8) = LD64((R(5)+0xc0ull));
    R(9) = LD64((R(5)+0xb8ull));
    x_SHUFPS(&x0_, x0_, 170);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x0_, XLD((R(0)), 16));
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(7)+0x4ull), 4);
    R(0) = LD64((R(5)+0xe8ull));
    XST((R(5)+0xb0ull), x0_, 4);
    x1_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(0)), 16));
    XST((R(0)), x1_, 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    R(0) = LD64((R(5)+0xe0ull));
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x15_);
    x0_ = XLD((R(0)), 16);
    x_SUBPS(&x0_, x2_);
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(7)+0x8ull), 4);
    R(0) = LD64((R(5)+0xf0ull));
    XST((R(5)+0xb0ull), x0_, 4);
    x1_ = XLD((R(5)+0xb0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    XST((R(0)), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cd527ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cd1a0; }
    goto L_19cd52d;
L_19cd52d:
    x15_ = XLDS((R(4)+0xd0ull), 16);
    x14_ = XLDS((R(4)+0xe0ull), 16);
    x13_ = XLDS((R(4)+0xf0ull), 16);
    x12_ = XLDS((R(4)+0x100ull), 16);
    x11_ = XLDS((R(4)+0x110ull), 16);
    x10_ = XLDS((R(4)+0x120ull), 16);
    x9_ = XLDS((R(4)+0x130ull), 16);
    x8_ = XLDS((R(4)+0x140ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    x6_ = XLDS((R(4)+0x160ull), 16);
    R(15) = LDS64((R(4)+0x170ull));
    R(14) = LDS64((R(4)+0x178ull));
    R(7) = LDS64((R(4)+0x180ull));
    R(6) = LDS64((R(4)+0x1c8ull));
    goto L_19cd5a5;
L_19cd5a5:
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19cd5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_19cd5c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(2);
    R(1) = LD64((R(1)));
    R(6) = (uint32_t)(0xffffull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd624; }
    goto L_19cd5f0;
L_19cd5f0:
    R(0) = LD64((R(1)));
    R(9) = (R(5)+0xfffffffffffffff7ull);
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(5)+0xffffffffffffffd7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x19cd60full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    goto L_19cd6a4;
L_19cd624:
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd64b; }
    goto L_19cd62d;
L_19cd62d:
    x2_ = XLDS(0x1d37e90ull, 16);
    x0_ = XLD((R(1)), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 16);
    goto L_19cd673;
L_19cd64b:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xfffffffffffffff7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19cd65cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x7ull), 16);
    x2_ = XLDS(0x1d37e90ull, 16);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    goto L_19cd673;
L_19cd673:
    R(2) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd68f; }
    goto L_19cd67c;
L_19cd67c:
    R(0) = LD64((R(3)+0x8ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    goto L_19cd6ac;
L_19cd68f:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19cd6a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cd6a4;
L_19cd6a4:
    x1_ = XLDS((R(5)+0x7ull), 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    goto L_19cd6ac;
L_19cd6ac:
    R(0) = (uint32_t)(LD8((R(7))));
    R(9) = (R(5)+0xffffffffffffffb7ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(5)+0xffffffffffffffc7ull);
    R(0) = (R(5)+0x37ull);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0xffffffffffffffa7ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffd7ull), x1_, 16);
    R(0) = (R(5)+0x17ull);
    XSTS((R(5)+0x27ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0x47ull);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x27ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x17ull), x0_, 16);
    XSTS((R(5)+0x37ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x19cd70full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19cd100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd761; }
    goto L_19cd718;
L_19cd718:
    R(0) = LD64((R(7)+0x40ull));
    R(9) = (R(5)+0x17ull);
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x37ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x47ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0x27ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x100ull)); R(4) -= 8; STS64(R(4), 0x19cd75cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cd86d;
L_19cd761:
    R(0) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd7ad; }
    goto L_19cd76a;
L_19cd76a:
    x1_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    XST((R(1)), x1_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(1)+0x8ull), x1_, 4);
    R(0) = LD64((R(3)));
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    goto L_19cd7e4;
L_19cd7ad:
    x0_ = XLDS((R(5)+0x17ull), 16);
    R(9) = (R(5)+0xffffffffffffffb7ull);
    x1_ = XLDS((R(5)+0x27ull), 16);
    R(8) = (R(5)+0xffffffffffffffa7ull);
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa7ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19cd7e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cd7e4;
L_19cd7e4:
    R(0) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd832; }
    goto L_19cd7ed;
L_19cd7ed:
    R(0) = LD64((R(3)+0x8ull));
    x1_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    R(0) = LD64((R(3)+0x8ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x10ull), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x18ull), x1_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_19cd86d;
L_19cd832:
    R(1) = LD64((R(3)+0x8ull));
    R(9) = (R(5)+0xffffffffffffffd7ull);
    x0_ = XLDS((R(5)+0x37ull), 16);
    R(8) = (R(5)+0xffffffffffffffc7ull);
    x1_ = XLDS((R(5)+0x47ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc7ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19cd86dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cd86d;
L_19cd86d:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_19cd890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_19cd890:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cdb9e; }
    goto L_19cd898;
L_19cd898:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(7) = R(8);
    ST64((R(0)+0x10ull), R(6));
    R(3) = (R(1)+0x12ull);
    ST64((R(0)+0x18ull), R(14));
    ST64((R(0)+0xffffffffffffffe8ull), R(15));
    R(15) = (uint32_t)(0xffffull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19cd8d0;
L_19cd8d0:
    R(1) = LD64((R(3)+0xffffffffffffffeeull));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xfffffffffffffff6ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd90f; }
    goto L_19cd8da;
L_19cd8da:
    R(0) = LD64((R(1)));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (uint32_t)(LD16((R(3))));
    R(2) = (uint32_t)(LD16((R(3)+0xfffffffffffffffeull)));
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(5)+0xffffffffffffff80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x19cd8f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    goto L_19cd994;
L_19cd90f:
    R(2) = (uint32_t)(LD16((R(3)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd939; }
    goto L_19cd919;
L_19cd919:
    x2_ = XLDS(0x1d37e90ull, 16);
    x0_ = XLD((R(1)), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(4)+0x60ull), x0_, 16);
    goto L_19cd963;
L_19cd939:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19cd94aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = XLDS(0x1d37e90ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    goto L_19cd963;
L_19cd963:
    R(2) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cd97f; }
    goto L_19cd96c;
L_19cd96c:
    R(0) = LD64((R(3)+0xfffffffffffffff6ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    goto L_19cd99c;
L_19cd97f:
    R(1) = LD64((R(3)+0xfffffffffffffff6ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19cd994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cd994;
L_19cd994:
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    goto L_19cd99c;
L_19cd99c:
    R(0) = (uint32_t)(LD8((R(7))));
    R(9) = (R(4)+0x60ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(1) = (R(3)+0xffffffffffffffeeull);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x19cda01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_19cd100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)+0xffffffffffffffeeull));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xfffffffffffffff6ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cda53; }
    goto L_19cda0b;
L_19cda0b:
    R(0) = LD64((R(7)+0x40ull));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(8) = (uint32_t)(LD16((R(3))));
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)(LD16((R(3)+0xfffffffffffffffeull)));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0xffffffffffffffd0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x100ull)); R(4) -= 8; STS64(R(4), 0x19cda4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cdb5f;
L_19cda53:
    R(0) = (uint32_t)(LD16((R(3)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cda9c; }
    goto L_19cda5d;
L_19cda5d:
    x1_ = XLDS((R(4)+0x50ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = x2_;
    XST((R(1)), x1_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(1)+0x8ull), x1_, 4);
    XST((R(1)+0x10ull), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(1)+0x18ull), x2_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    goto L_19cdad7;
L_19cda9c:
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(9) = (R(4)+0x60ull);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(8) = (R(4)+0x50ull);
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19cdad7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cdad7;
L_19cdad7:
    R(0) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cdb22; }
    goto L_19cdae0;
L_19cdae0:
    R(0) = LD64((R(3)+0xfffffffffffffff6ull));
    x1_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x4ull), x0_, 4);
    x0_ = x2_;
    XST((R(0)), x1_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(0)+0x18ull), x2_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_19cdb5f;
L_19cdb22:
    R(1) = LD64((R(3)+0xfffffffffffffff6ull));
    R(9) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(8) = (R(4)+0x70ull);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x19cdb5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19cdb5f;
L_19cdb5f:
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x19cdb67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_19cd8d0; }
    goto L_19cdb6d;
L_19cdb6d:
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(15) = LDS64((R(4)+0x110ull));
    R(14) = LDS64((R(4)+0x140ull));
    R(6) = LDS64((R(4)+0x138ull));
    R(3) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_19cdb9e;
L_19cdb9e:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_19cdba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19cdba0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x58ull), R(14));
    R(14) = R(1);
    R(6) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cdc4b; }
    goto L_19cdbba;
L_19cdbba:
    STS64((R(4)+0x40ull), R(5));
    R(3) = (R(1)+0x14ull);
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x50ull), R(12));
    R(12) = (uint32_t)(0xffffull);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_19cdbe0;
L_19cdbe0:
    { uint64_t a_ = LD16((R(3)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cdbeb; }
    goto L_19cdbe7;
L_19cdbe7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19cdbed;
L_19cdbeb:
    R(0) = (uint32_t)(LD32((R(3))));
    goto L_19cdbed;
L_19cdbed:
    R(1) = LD64((R(6)+0x18ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = LD16((R(3)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cdc03; }
    goto L_19cdbff;
L_19cdbff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19cdc06;
L_19cdc03:
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    goto L_19cdc06;
L_19cdc06:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(2) = R(6);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19cdc18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19cd5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(7);
    R(8) = R(5);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19cdc29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19d2ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(14), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19cdc35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19cdbe0; }
    goto L_19cdc37;
L_19cdc37:
    R(15) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_19cdc4b;
L_19cdc4b:
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x58ull));
    if (CC_BE(&F)) { goto L_19cdcb6; }
    goto L_19cdc56;
L_19cdc56:
    R(3) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(6)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x19cdc64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cdcaf; }
    goto L_19cdc71;
L_19cdc71:
    R(8) = LD64((R(6)+0x8ull));
    R(9) = (R(10)+R(10)*4);
    R(0) = (uint32_t)((R(10)+R(11)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    x0_ = XLD((R(8)+R(9)*8), 16);
    XST((R(0)+R(2)*8), x0_, 16);
    x1_ = XLD((R(8)+R(9)*8+0x10ull), 16);
    XST((R(0)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(9)*8+0x20ull), 8);
    XST((R(0)+R(2)*8+0x20ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19cdcadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19cdc71; }
    goto L_19cdcaf;
L_19cdcaf:
    ST32((R(6)+0x10ull), 0x0ull);
    goto L_19cdcb6;
L_19cdcb6:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19cdcc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19cdcc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cdd0f; }
    goto L_19cdcc4;
L_19cdcc4:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    goto L_19cdce0;
L_19cdce0:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cdcebull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19cd5c0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19cdcf6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_19b7900(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x19cdcfeull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_19cdce0; }
    goto L_19cdd00;
L_19cdd00:
    R(7) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    goto L_19cdd0f;
L_19cdd0f:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_19cdd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_19cdd10:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x8_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cdf30; }
    goto L_19cdd35;
L_19cdd35:
    R(10) = LDS64((R(4)+0xd8ull));
    R(11) = (R(1)+0x70ull);
    R(9) = LDS64((R(4)+0xa0ull));
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(10);
    ST64((R(0)+0x18ull), R(5));
    R(5) = LDS64((R(4)+0xd0ull));
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    ST64((R(0)+0xffffffffffffffe8ull), R(12));
    R(12) = LDS64((R(4)+0xb8ull));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    R(14) = LDS64((R(4)+0xc8ull));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(15) = LDS64((R(4)+0xc0ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(0) = (R(1)+0x20ull);
    R(1) = LDS64((R(4)+0xb0ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(4)+0xa8ull));
    goto L_19cddb0;
L_19cddb0:
    x6_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = R(11), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x7_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(7)), 16);
    x_MULPS(&x3_, XLD((R(8)), 16));
    x1_ = XLD((R(2)), 16);
    x_MULPS(&x1_, XLD((R(8)), 16));
    x0_ = XLD((R(10)), 4);
    XSTS((R(4)+0x88ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x4_ = XLDS((R(4)+0x88ull), 4);
    XSTS((R(4)+0x88ull), x0_, 4);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)), x0_, 4);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x8ull), x1_, 4);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x3_);
    x3_ = XLDS((R(4)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x4_);
    x_SUBPS(&x3_, x2_);
    x_MAXPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x4_);
    x_MINPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x2_ = x3_;
    XST((R(3)), x3_, 4);
    x_SUBPS(&x2_, x4_);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ADDPS(&x8_, x3_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(9)), 16));
    XST((R(9)), x1_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    { uint64_t a_ = R(0), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(1)), 16));
    XST((R(1)), x1_, 16);
    x0_ = XLD((R(8)), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLD((R(12)), 16));
    XST((R(12)), x0_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x1_ = XLD((R(8)), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, XLD((R(14)), 16));
    XST((R(14)), x1_, 16);
    x_ADDPS(&x2_, XLD((R(5)), 16));
    XST((R(5)), x2_, 16);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19cdefcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19cddb0; }
    goto L_19cdf02;
L_19cdf02:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(12) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x90ull));
    R(3) = LDS64((R(4)+0x80ull));
    goto L_19cdf30;
L_19cdf30:
    x9_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x8_;
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_19cdf50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19cdf50:
    XSTS((R(4)+0x18ull), x2_, 4);
    XSTS((R(4)+0x10ull), x1_, 4);
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffba40ull);
    R(0) = (uint32_t)(0x46c0ull);
    R(4) -= 8; STS64(R(4), 0x19cdf77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = R(9);
    R(0) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(14) = R(1);
    XSTS((R(4)+0x4610ull), x14_, 16);
    x14_ = x2_;
    XSTS((R(4)+0x4600ull), x15_, 16);
    x15_ = x1_;
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_19cdfc2; }
    goto L_19cdfac;
L_19cdfac:
    { uint64_t a_ = LD32((R(1)+0x1a8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cdfc2; }
    goto L_19cdfb5;
L_19cdfb5:
    { uint64_t a_ = LD32((R(1)+0x370ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cf23d; }
    goto L_19cdfc2;
L_19cdfc2:
    R(0) = LD64((R(1)+0x298ull));
    R(8) = LD64((R(14)+0x170ull));
    R(2) = LD64((R(14)+0x230ull));
    STS64((R(4)+0x46f8ull), R(3));
    R(1) = (uint32_t)(LD8((R(0))));
    R(3) = LD64((R(14)+0x240ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LDS8((R(5)+0x4608ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(14)+0x140ull));
    STS64((R(4)+0x46b8ull), R(6));
    STS64((R(4)+0x46a8ull), R(13));
    R(13) = LD64((R(14)+0x260ull));
    XSTS((R(4)+0x4690ull), x6_, 16);
    XSTS((R(4)+0x4680ull), x7_, 16);
    XSTS((R(4)+0x4670ull), x8_, 16);
    XSTS((R(4)+0x4660ull), x9_, 16);
    XSTS((R(4)+0x4650ull), x10_, 16);
    XSTS((R(4)+0x4630ull), x12_, 16);
    XSTS((R(4)+0x4620ull), x13_, 16);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(1));
    STS64((R(5)+0x58ull), R(13));
    STS64((R(5)+0x50ull), R(8));
    if (CC_E(&F)) { goto L_19ce066; }
    goto L_19ce05c;
L_19ce05c:
    x_XORPS(&x2_, x2_);
    XSTS((R(5)+0xffffffffffffff98ull), x2_, 4);
    goto L_19ce073;
L_19ce066:
    x0_ = XLDS(0x1f6e28cull, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    goto L_19ce073;
L_19ce073:
    x6_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XSTS((R(4)+0x4640ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ce3d2; }
    goto L_19ce09a;
L_19ce09a:
    x12_ = XLD((R(8)+0x18ull), 4);
    x13_ = XLD((R(8)+0x10ull), 4);
    x_XORPS(&x12_, x6_);
    x2_ = XLD((R(8)+0x14ull), 4);
    x3_ = x12_;
    x14_ = XLD((R(8)+0x4ull), 4);
    x4_ = x12_;
    x15_ = XLD((R(8)+0x8ull), 4);
    x5_ = x12_;
    x_MULSS(&x5_, XLD((R(14)+0x31cull), 4));
    x_XORPS(&x2_, x6_);
    x_MULSS(&x3_, XLD((R(14)+0x314ull), 4));
    x_XORPS(&x13_, x6_);
    x_MULSS(&x4_, XLD((R(14)+0x318ull), 4));
    x_XORPS(&x14_, x6_);
    x11_ = XLD((R(8)), 4);
    x_XORPS(&x15_, x6_);
    x7_ = XLD((R(14)+0x2d8ull), 4);
    x_XORPS(&x11_, x6_);
    XSTS((R(5)+0xffffffffffffffb4ull), x12_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(14)+0x308ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(14)+0x30cull), 4));
    x6_ = x7_;
    x_MULSS(&x6_, x11_);
    x8_ = x13_;
    x_MULSS(&x8_, XLD((R(14)+0x2fcull), 4));
    x9_ = x13_;
    x_MULSS(&x9_, XLD((R(14)+0x300ull), 4));
    x10_ = x13_;
    x_MULSS(&x10_, XLD((R(14)+0x304ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x1_);
    XSTS((R(4)+0x78ull), x11_, 4);
    x11_ = XLD((R(14)+0x2dcull), 4);
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(14)+0x2e4ull), 4));
    x12_ = x11_;
    x_MULSS(&x12_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x8_, x3_);
    XSTS((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x2_, XLD((R(14)+0x310ull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(14)+0x2e8ull), 4));
    x3_ = x15_;
    x_MULSS(&x3_, XLD((R(14)+0x2f0ull), 4));
    x_ADDSS(&x10_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x12_, 4);
    x4_ = x15_;
    x_MULSS(&x4_, XLD((R(14)+0x2f4ull), 4));
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(14)+0x2ecull), 4));
    x_ADDSS(&x10_, x5_);
    XSTS((R(5)+0xffffffffffffffa0ull), x6_, 4);
    x5_ = x15_;
    x_MULSS(&x5_, XLD((R(14)+0x2f8ull), 4));
    x6_ = XLD((R(14)+0x2e0ull), 4);
    x12_ = x6_;
    x_MULSS(&x12_, XLDS((R(4)+0x78ull), 4));
    XSTS((R(5)+0xffffffffffffff90ull), x12_, 4);
    x12_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0xffffffffffffffa0ull), x12_, 4);
    x12_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x12_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x1_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x12_, x9_);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x_ADDSS(&x1_, x10_);
    XSTS((R(5)+0xffffffffffffff80ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    x12_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(14)+0x2e4ull), 4));
    x4_ = x5_;
    STS32((R(5)+0xffffffffffffffecull), 0x0ull);
    x_MULSS(&x4_, XLD((R(14)+0x2e8ull), 4));
    x1_ = x12_;
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    x_MULSS(&x1_, XLD((R(14)+0x2ecull), 4));
    x2_ = x15_;
    x_MULSS(&x5_, XLD((R(14)+0x2f4ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x2_, XLD((R(14)+0x338ull), 4));
    x3_ = x15_;
    x_MULSS(&x15_, XLD((R(14)+0x340ull), 4));
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(14)+0x32cull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x3_, XLD((R(14)+0x33cull), 4));
    x1_ = x14_;
    x_MULSS(&x14_, XLD((R(14)+0x334ull), 4));
    x_MULSS(&x1_, XLD((R(14)+0x330ull), 4));
    x8_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x13_, XLD((R(14)+0x2f0ull), 4));
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x6_, x12_);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x5_, x13_);
    x_MULSS(&x12_, XLD((R(14)+0x2f8ull), 4));
    x10_ = x7_;
    x_MULSS(&x10_, XLD((R(14)+0x320ull), 4));
    x13_ = x7_;
    x_MULSS(&x13_, XLD((R(14)+0x324ull), 4));
    x_ADDSS(&x11_, x6_);
    x_MULSS(&x7_, XLD((R(14)+0x328ull), 4));
    x_ADDSS(&x5_, x12_);
    x12_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x10_, x0_);
    x6_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x7_, x14_);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 4);
    x14_ = XLDS((R(5)+0x45f0ull), 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x12_, 4);
    x_ADDSS(&x10_, x2_);
    XSTS((R(5)+0xffffffffffffffe8ull), x9_, 4);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x7_, x15_);
    x15_ = XLDS((R(5)+0x45e8ull), 4);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x13_, x4_);
    x_ADDSS(&x7_, x5_);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x13_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x7_, 4);
    goto L_19ce3f5;
L_19ce3d2:
    x7_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x13_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x10_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x12_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    goto L_19ce3f5;
L_19ce3f5:
    R(6) = (uint32_t)(LD32((R(2))));
    x1_ = x12_;
    STS64((R(4)+0x46b0ull), R(12));
    x0_ = x9_;
    STS64((R(4)+0x46a0ull), R(15));
    x5_ = x10_;
    STS32((R(5)+0x1cull), 0x0ull);
    x4_ = x13_;
    STS32((R(5)+0x2cull), 0x0ull);
    x3_ = x7_;
    x2_ = x8_;
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x18ull), 4));
    XSTS((R(5)+0x14ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x18ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XSTS((R(5)+0x20ull), x5_, 4);
    XSTS((R(5)+0x24ull), x4_, 4);
    XSTS((R(5)+0x28ull), x3_, 4);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    XSTS((R(5)+0x10ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ce524; }
    goto L_19ce47d;
L_19ce47d:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LD64((R(14)+0x1b0ull));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x150ull)); R(4) -= 8; STS64(R(4), 0x19ce492ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = (uint32_t)(LD32((R(3))));
    R(12) = R(0);
    x11_ = XLDS((R(5)+0x4618ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ce52d; }
    goto L_19ce4a8;
L_19ce4a8:
    x7_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    R(13) = (uint32_t)(LDS8((R(5)+0x4610ull)));
    goto L_19ce4b5;
L_19ce4b5:
    XSTS((R(4)+0x40ull), x7_, 4);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(4)+0x38ull), x11_, 4);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x10ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(15));
    R(1) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x368ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19ce4f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19d02c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ce4f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ce4b5; }
    goto L_19ce4fb;
L_19ce4fb:
    x7_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x13_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x10_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x12_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    R(13) = LDS64((R(5)+0x58ull));
    goto L_19ce52d;
L_19ce524:
    x11_ = XLDS((R(5)+0x4618ull), 4);
    goto L_19ce52d;
L_19ce52d:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xf0ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0x400ull);
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x19ce549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0x2000ull);
    STS64((R(5)+0x10ull), 0xffffffffffffffffull);
    R(1) = (R(5)+0x500ull);
    STS64((R(5)+0x18ull), 0xffffffffffffffffull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x20ull), 0xffffffffffffffffull);
    STS64((R(5)+0x28ull), 0xffffffffffffffffull);
    R(4) -= 8; STS64(R(4), 0x19ce585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x2500ull);
    R(8) = (uint32_t)(0x2000ull);
    R(4) -= 8; STS64(R(4), 0x19ce599ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19ce5abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(7)), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(7)+0x8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(7)+0x4ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(3));
    XST((R(7)+0x10ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    XST((R(7)+0x18ull), x0_, 4);
    XST((R(7)+0x14ull), x1_, 4);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(13)), 16);
    STS32((R(5)+0x50cull), (uint64_t)(uint32_t)R(3));
    x1_ = XLD((R(13)+0x10ull), 16);
    STS32((R(5)+0x51cull), (uint64_t)(uint32_t)R(3));
    XSTS((R(5)+0x518ull), x7_, 4);
    x2_ = x0_;
    x7_ = XLDS(0x1f70500ull, 16);
    x3_ = x1_;
    XSTS((R(5)+0x30ull), x0_, 16);
    XSTS((R(5)+0x40ull), x1_, 16);
    XSTS((R(5)+0x500ull), x8_, 4);
    XSTS((R(5)+0x504ull), x12_, 4);
    XSTS((R(5)+0x508ull), x9_, 4);
    XSTS((R(5)+0x510ull), x10_, 4);
    XSTS((R(5)+0x514ull), x13_, 4);
    goto L_19ce650;
L_19ce650:
    R(0) = x2_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ce68e; }
    goto L_19ce65a;
L_19ce65a:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ce68e; }
    goto L_19ce66d;
L_19ce66d:
    R(0) = x3_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ce68e; }
    goto L_19ce677;
L_19ce677:
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19ce74f; }
    goto L_19ce68e;
L_19ce68e:
    R(0) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19ce6a0;
L_19ce6a0:
    R(9) = LD64((R(5)+R(0)*8+0x30ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ce6b5; }
    goto L_19ce6aa;
L_19ce6aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ce6b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ce6a0; }
    goto L_19ce6b3;
L_19ce6b3:
    goto L_19ce6e1;
L_19ce6b5:
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = LD32((R(5)+R(0)*8+0x30ull)); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19ce6e1;
L_19ce6e1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(5)+R(0)*4+0xf0ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(LDS32((R(5)+0x4f0ull)));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(5)+R(1)*8+0xffffffffffffffc0ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(2)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    STS32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+R(1)*8+0xffffffffffffffc0ull), R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_PANDN(&x0_, x7_);
    x_PANDN(&x1_, x7_);
    x_PAND(&x2_, x0_);
    x_PAND(&x3_, x1_);
    XSTS((R(5)+0x30ull), x2_, 16);
    XSTS((R(5)+0x40ull), x3_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ce74aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ce650;
L_19ce74f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cef7d; }
    goto L_19ce757;
L_19ce757:
    x8_ = XLDS((R(5)+0x20ull), 16);
    x9_ = XLDS((R(5)+0x10ull), 16);
    goto L_19ce770;
L_19ce770:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0x2500ull);
    STS32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(6));
    R(8) = (R(5)+0x500ull);
    R(9) = (R(5)+0x500ull);
    x2_ = x14_;
    x1_ = x15_;
    R(12) = (uint32_t)(LD32((R(5)+R(6)*4+0xf0ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    R(15) = (uint32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x60ull), R(1));
    R(1) = R(14);
    STS64((R(4)+0x58ull), R(2));
    STS64((R(4)+0x50ull), R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffb4ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x4610ull)));
    STS64((R(4)+0x38ull), R(9));
    R(9) = (uint32_t)(LDS8((R(5)+0x4608ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x28ull), x11_, 4);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19ce817ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19cf260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS64((R(5)+0x10ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x18ull), R(0));
    STS64((R(5)+0x20ull), R(0));
    STS64((R(5)+0x28ull), R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = LD64((R(5)+R(1)*8+0x10ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(3)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    ST64((R(5)+R(1)*8+0x10ull), R(0));
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    x1_ = XLDS((R(5)+0x10ull), 16);
    x0_ = XLDS((R(5)+0x20ull), 16);
    x_PANDN(&x1_, x7_);
    x_PAND(&x9_, x1_);
    x_PANDN(&x0_, x7_);
    x1_ = XLD((R(1)), 16);
    x_PAND(&x8_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_PAND(&x1_, x9_);
    R(0) = x1_.q[0];
    XSTS((R(5)+0x90ull), x1_, 16);
    x_PAND(&x0_, x8_);
    XSTS((R(5)+0xa0ull), x0_, 16);
    XSTS((R(5)+0x58ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cee3f; }
    goto L_19ce89c;
L_19ce89c:
    { uint64_t a_ = LDS64((R(5)+0x98ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cee3f; }
    goto L_19ce8a9;
L_19ce8a9:
    { uint64_t a_ = LDS64((R(5)+0xa0ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cee3f; }
    goto L_19ce8b6;
L_19ce8b6:
    { uint64_t a_ = LDS64((R(5)+0xa8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cee3f; }
    goto L_19ce8c3;
L_19ce8c3:
    R(6) = (uint32_t)(LDS8((R(4)+0x70ull)));
    goto L_19ce8d0;
L_19ce8d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cee12; }
    goto L_19ce8da;
L_19ce8da:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(8) = (R(3)+R(3)*4);
    { uint64_t a_ = R(9), b_ = LD64((R(14)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(14)+0x270ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(0) = (R(3)+R(7));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19ce920ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_XORPS(&x3_, x3_);
    x_XORPS(&x9_, x9_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    x13_ = XLD((R(0)+0x10ull), 4);
    x2_ = XLD((R(0)+0x14ull), 4);
    x12_ = XLD((R(0)+0x18ull), 4);
    x11_ = XLD((R(0)), 4);
    x14_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x13_, XLD((R(5)+R(3)+0x2510ull), 4));
    x_ADDSS(&x2_, XLD((R(5)+R(3)+0x2514ull), 4));
    x_ADDSS(&x12_, XLD((R(5)+R(3)+0x2518ull), 4));
    x_ADDSS(&x11_, XLD((R(5)+R(3)+0x2500ull), 4));
    x_ADDSS(&x14_, XLD((R(5)+R(3)+0x2504ull), 4));
    x_ADDSS(&x15_, XLD((R(5)+R(3)+0x2508ull), 4));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x0_ = x11_;
    x1_ = x14_;
    x_ADDSS(&x0_, XLD((R(3)+R(7)), 4));
    x_ADDSS(&x1_, XLD((R(3)+R(7)+0x4ull), 4));
    XST((R(3)+R(7)), x0_, 4);
    x0_ = x15_;
    XST((R(3)+R(7)+0x4ull), x1_, 4);
    x1_ = x13_;
    x_ADDSS(&x0_, XLD((R(3)+R(7)+0x8ull), 4));
    XST((R(3)+R(7)+0x8ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x1_, XLD((R(3)+R(7)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(3)+R(7)+0x14ull), 4));
    XST((R(3)+R(7)+0x10ull), x1_, 4);
    x1_ = x12_;
    XST((R(3)+R(7)+0x14ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x1_, XLD((R(3)+R(7)+0x18ull), 4));
    XST((R(3)+R(7)+0x18ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ceca8; }
    goto L_19cea01;
L_19cea01:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ced2e; }
    goto L_19cea0a;
L_19cea0a:
    x7_ = XLD((R(14)+0x2d8ull), 4);
    x_XORPS(&x2_, x6_);
    x3_ = x2_;
    XSTS((R(5)+0xffffffffffffff98ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(14)+0x308ull), 4));
    x4_ = x2_;
    x_MULSS(&x4_, XLD((R(14)+0x30cull), 4));
    x5_ = x2_;
    x_MULSS(&x5_, XLD((R(14)+0x310ull), 4));
    x_XORPS(&x13_, x6_);
    x_XORPS(&x12_, x6_);
    x_XORPS(&x14_, x6_);
    x_XORPS(&x11_, x6_);
    x_XORPS(&x15_, x6_);
    x6_ = XLD((R(14)+0x2e0ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(14)+0x2fcull), 4));
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(14)+0x300ull), 4));
    x8_ = x12_;
    x_MULSS(&x8_, XLD((R(14)+0x314ull), 4));
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, x4_);
    x9_ = x12_;
    x_MULSS(&x9_, XLD((R(14)+0x318ull), 4));
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(14)+0x304ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x1_);
    x0_ = x15_;
    x1_ = x0_;
    x3_ = x14_;
    x_MULSS(&x1_, XLD((R(14)+0x2f0ull), 4));
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x3_, XLD((R(14)+0x2e4ull), 4));
    x10_ = x12_;
    x_MULSS(&x10_, XLD((R(14)+0x31cull), 4));
    x4_ = x14_;
    x_MULSS(&x4_, XLD((R(14)+0x2e8ull), 4));
    x5_ = x14_;
    x_MULSS(&x5_, XLD((R(14)+0x2ecull), 4));
    x_ADDSS(&x10_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    x2_ = x7_;
    x1_ = x0_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x1_, XLD((R(14)+0x2f4ull), 4));
    x_MULSS(&x0_, XLD((R(14)+0x2f8ull), 4));
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLD((R(14)+0x2dcull), 4);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x_ADDSS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x78ull), 4);
    x0_ = x6_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x8_);
    x8_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x0_, x5_);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(14)+0x2e4ull), 4));
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(14)+0x2dcull), 4);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x9_, x7_);
    XSTS((R(4)+0x78ull), x2_, 4);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(14)+0x2e8ull), 4));
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x8_, XLD((R(14)+0x2f4ull), 4));
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(14)+0x324ull), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(14)+0x320ull), 4));
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(14)+0x2ecull), 4));
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(14)+0x32cull), 4));
    x5_ = x15_;
    x_MULSS(&x11_, XLD((R(14)+0x328ull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x13_, XLD((R(14)+0x2f0ull), 4));
    x4_ = x15_;
    x_MULSS(&x5_, XLD((R(14)+0x33cull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, XLD((R(14)+0x2f8ull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(14)+0x330ull), 4));
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x14_, XLD((R(14)+0x334ull), 4));
    x_MULSS(&x4_, XLD((R(14)+0x338ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x15_, XLD((R(14)+0x340ull), 4));
    x_ADDSS(&x8_, x12_);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x11_, x14_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x11_, x15_);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x8_, x11_);
    goto L_19ced2e;
L_19ceca8:
    x_XORPS(&x2_, x6_);
    STS32((R(5)+0xffffffffffffffccull), 0x0ull);
    R(1) = (R(12)+R(12)*2);
    XSTS((R(5)+0xffffffffffffffd4ull), x2_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x1d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xd0ull);
    x_XORPS(&x13_, x6_);
    STS32((R(5)+0xffffffffffffffdcull), 0x0ull);
    x_XORPS(&x12_, x6_);
    XSTS((R(5)+0xffffffffffffffd0ull), x13_, 4);
    x_XORPS(&x11_, x6_);
    XSTS((R(5)+0xffffffffffffffd8ull), x12_, 4);
    x_XORPS(&x14_, x6_);
    XSTS((R(5)+0xffffffffffffffc0ull), x11_, 4);
    x_XORPS(&x15_, x6_);
    XSTS((R(5)+0xffffffffffffffc4ull), x14_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x15_, 4);
    R(4) -= 8; STS64(R(4), 0x19ced0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)+0x10ull), 4);
    x7_ = XLD((R(0)+0x14ull), 4);
    x8_ = XLD((R(0)+0x18ull), 4);
    goto L_19ced2e;
L_19ced2e:
    x_ADDSS(&x1_, XLD((R(5)+R(3)+0x500ull), 4));
    x_ADDSS(&x0_, XLD((R(5)+R(3)+0x508ull), 4));
    x_ADDSS(&x3_, XLD((R(5)+R(3)+0x504ull), 4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+R(3)+0x500ull), x1_, 4);
    XST((R(5)+R(3)+0x508ull), x0_, 4);
    XST((R(5)+R(3)+0x504ull), x3_, 4);
    x_ADDSS(&x9_, XLD((R(5)+R(3)+0x510ull), 4));
    x_ADDSS(&x8_, XLD((R(5)+R(3)+0x518ull), 4));
    x_ADDSS(&x7_, XLD((R(5)+R(3)+0x514ull), 4));
    x1_ = XLD((R(1)+R(13)), 16);
    x0_ = XLD((R(1)+R(13)+0x10ull), 16);
    XST((R(5)+R(3)+0x510ull), x9_, 4);
    x9_ = XLDS((R(5)+0x58ull), 16);
    XST((R(5)+R(3)+0x518ull), x8_, 4);
    x8_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_PAND(&x1_, x9_);
    XST((R(5)+R(3)+0x514ull), x7_, 4);
    R(0) = x1_.q[0];
    XSTS((R(5)+0xb0ull), x1_, 16);
    x_PAND(&x0_, x8_);
    XSTS((R(5)+0xc0ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cedf8; }
    goto L_19ceddd;
L_19ceddd:
    { uint64_t a_ = LDS64((R(5)+0xb8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cedf8; }
    goto L_19cede6;
L_19cede6:
    { uint64_t a_ = LDS64((R(5)+0xc0ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cedf8; }
    goto L_19cedef;
L_19cedef:
    { uint64_t a_ = LDS64((R(5)+0xc8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cedfa; }
    goto L_19cedf8;
L_19cedf8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19cedfa;
L_19cedfa:
    x6_ = XLDS(0x1f70010ull, 4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)(LD32((R(1)+R(13)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cee0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ce8d0; }
    goto L_19cee12;
L_19cee12:
    x7_ = XLDS(0x1f70500ull, 16);
    x11_ = XLDS((R(5)+0x4618ull), 4);
    x14_ = XLDS((R(5)+0x45f0ull), 4);
    x15_ = XLDS((R(5)+0x45e8ull), 4);
    R(6) = (uint32_t)(LDS32((R(5)+0x4f0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    goto L_19cee3f;
L_19cee3f:
    x0_ = XLD((R(1)), 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(1)+0x10ull), 16);
    x3_ = x0_;
    XSTS((R(5)+0x68ull), x0_, 16);
    x2_ = x1_;
    XSTS((R(5)+0x78ull), x1_, 16);
    goto L_19cee60;
L_19cee60:
    R(0) = x3_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cee9e; }
    goto L_19cee6a;
L_19cee6a:
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cee9e; }
    goto L_19cee7d;
L_19cee7d:
    R(0) = x2_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cee9e; }
    goto L_19cee87;
L_19cee87:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cef64; }
    goto L_19cee9e;
L_19cee9e:
    R(0) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19ceeb0;
L_19ceeb0:
    R(9) = LD64((R(5)+R(0)*8+0x68ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19ceec5; }
    goto L_19ceeba;
L_19ceeba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19ceec1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ceeb0; }
    goto L_19ceec3;
L_19ceec3:
    goto L_19ceef2;
L_19ceec5:
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = LD32((R(5)+R(0)*8+0x68ull)); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19ceef2;
L_19ceef2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(5)+R(0)*4+0xf0ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(LDS32((R(5)+0x4f0ull)));
    STS64((R(5)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(5)+0x38ull), R(0));
    STS64((R(5)+0x40ull), R(0));
    STS64((R(5)+0x48ull), R(0));
    R(0) = LD64((R(5)+R(1)*8+0x30ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(2)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    STS32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+R(1)*8+0x30ull), R(0));
    x1_ = XLDS((R(5)+0x30ull), 16);
    x0_ = XLDS((R(5)+0x40ull), 16);
    x_PANDN(&x1_, x7_);
    x_PAND(&x1_, x3_);
    x_PANDN(&x0_, x7_);
    x_PAND(&x2_, x0_);
    x3_ = x1_;
    XSTS((R(5)+0x68ull), x1_, 16);
    XSTS((R(5)+0x78ull), x2_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cef5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cee60;
L_19cef64:
    x6_ = XLDS(0x1f70010ull, 4);
    R(14) = LDS64((R(5)+0x45e0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cef75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19ce770; }
    goto L_19cef7b;
L_19cef7b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19cef7d;
L_19cef7d:
    R(9) = (uint32_t)(LDS32((R(5))));
    x13_ = XLDS((R(4)+0x4620ull), 16);
    x12_ = XLDS((R(4)+0x4630ull), 16);
    x11_ = XLDS((R(4)+0x4640ull), 16);
    x10_ = XLDS((R(4)+0x4650ull), 16);
    x9_ = XLDS((R(4)+0x4660ull), 16);
    x8_ = XLDS((R(4)+0x4670ull), 16);
    x7_ = XLDS((R(4)+0x4680ull), 16);
    x6_ = XLDS((R(4)+0x4690ull), 16);
    R(15) = LDS64((R(4)+0x46a0ull));
    R(13) = LDS64((R(4)+0x46a8ull));
    R(12) = LDS64((R(4)+0x46b0ull));
    R(6) = LDS64((R(4)+0x46b8ull));
    R(10) = LDS64((R(5)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19cf1ab; }
    goto L_19ceff5;
L_19ceff5:
    R(2) = R(7);
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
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
    R(1) = (R(10)+0x34ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_19cf020;
L_19cf020:
    x0_ = XLD((R(2)+R(1)+0xffffffffffffffccull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xffffffffffffffccull), 4));
    XST((R(1)+0xffffffffffffffccull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xffffffffffffffd0ull), 4));
    XST((R(1)+0xffffffffffffffd0ull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xffffffffffffffd4ull), 4));
    XST((R(1)+0xffffffffffffffd4ull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xffffffffffffffdcull), 4));
    XST((R(1)+0xffffffffffffffdcull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    XST((R(1)+0xffffffffffffffe0ull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0xffffffffffffffe4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xffffffffffffffe4ull), 4));
    XST((R(1)+0xffffffffffffffe4ull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0xffffffffffffffecull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    XST((R(1)+0xfffffffffffffff0ull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    XST((R(1)+0xfffffffffffffff4ull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x1_, 4);
    x0_ = XLD((R(2)+R(1)), 4);
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xcull), 4));
    XST((R(1)+0xcull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0x1cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0x20ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0x24ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0x2cull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x2cull), 4));
    XST((R(1)+0x2cull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0x30ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x30ull), 4));
    XST((R(1)+0x30ull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0x34ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x34ull), 4));
    XST((R(1)+0x34ull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0x3cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x3cull), 4));
    XST((R(1)+0x3cull), x1_, 4);
    x0_ = XLD((R(2)+R(1)+0x40ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x40ull), 4));
    XST((R(1)+0x40ull), x0_, 4);
    x1_ = XLD((R(2)+R(1)+0x44ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x44ull), 4));
    XST((R(1)+0x44ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cf1a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cf020; }
    goto L_19cf1ab;
L_19cf1ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19cf22d; }
    goto L_19cf1b0;
L_19cf1b0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_19cf1c6;
L_19cf1c6:
    x0_ = XLD((R(1)+R(7)+0xffffffffffffffecull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    x1_ = XLD((R(1)+R(7)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    XST((R(1)+0xfffffffffffffff0ull), x1_, 4);
    x0_ = XLD((R(1)+R(7)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    XST((R(1)+0xfffffffffffffff4ull), x0_, 4);
    x1_ = XLD((R(1)+R(7)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x1_, 4);
    x0_ = XLD((R(1)+R(7)), 4);
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(1)+R(7)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cf22bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cf1c6; }
    goto L_19cf22d;
L_19cf22d:
    R(3) = LDS64((R(4)+0x46f8ull));
    ST8((R(14)+0x2adull), 0x1ull);
    goto L_19cf23d;
L_19cf23d:
    x14_ = XLDS((R(4)+0x4610ull), 16);
    x15_ = XLDS((R(4)+0x4600ull), 16);
    { uint64_t a_ = R(4), b_ = 0x46c0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19cf260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19cf260:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    XST((R(0)+0x18ull), x2_, 4);
    XST((R(0)+0x10ull), x1_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe58ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(LD32((R(5)+0x1e0ull)));
    x_XORPS(&x0_, x0_);
    R(3) = LD64((R(5)+0x1e8ull));
    R(7) = R(1);
    R(10) = LD64((R(1)+0x170ull));
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(9));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(6) = (R(15)+R(15)*4);
    R(2) = LD64((R(7)+0x270ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = XLD((R(3)), 4);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XST((R(5)+0x60ull), x1_, 16);
    { uint64_t a_ = R(12), b_ = LD64((R(1)+0x260ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(11), b_ = LD64((R(1)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x278ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(12)+0x50ull)));
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(15)+R(15)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(10));
    x_ADDSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x14_, XLD((R(0)), 4));
    STS64((R(4)+0x20ull), R(11));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x14ull), 4));
    XSTS((R(4)+0x50ull), x14_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x18ull), 4));
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x4ull), 4));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(7)+0x1f0ull));
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    R(9) = (R(0)+R(1)*4);
    R(1) = (R(15)+R(15)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x68ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x19cf3deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x140ull));
    x8_ = XLD((R(5)+0xc0ull), 4);
    x10_ = XLD((R(5)+0xc4ull), 4);
    x0_ = x8_;
    x11_ = XLD((R(5)+0xc8ull), 4);
    x1_ = x10_;
    x_ADDSS(&x0_, XLD((R(14)+R(0)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(14)+R(0)+0x14ull), 4));
    x2_ = x11_;
    XST((R(5)+0xffffffffffffff90ull), x8_, 4);
    x_ADDSS(&x2_, XLD((R(14)+R(0)+0x18ull), 4));
    XST((R(5)+0x14ull), x10_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x11_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x2_, 4);
    { uint64_t a_ = LD8((R(6)+0x4eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x13_, x13_);
    x6_ = XLD((R(5)+0xb0ull), 4);
    x12_ = x13_;
    x9_ = XLD((R(5)+0xb4ull), 4);
    x3_ = x6_;
    x7_ = XLD((R(5)+0xb8ull), 4);
    x4_ = x9_;
    x_ADDSS(&x3_, XLD((R(14)+R(0)), 4));
    x_ADDSS(&x4_, XLD((R(14)+R(0)+0x4ull), 4));
    XST((R(5)+0x80ull), x0_, 4);
    x5_ = x7_;
    x_ADDSS(&x5_, XLD((R(14)+R(0)+0x8ull), 4));
    R(0) = LD64((R(12)+0x48ull));
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x90ull), x0_, 16);
    ST32((R(5)+0x7cull), 0x0ull);
    x0_ = XLD((R(5)+0xbcull), 4);
    x15_ = XLD((R(0)+0x108ull), 4);
    XST((R(5)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+0xccull), 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x5_, 4);
    XST((R(5)+0x70ull), x3_, 4);
    XST((R(5)+0x74ull), x4_, 4);
    XST((R(5)+0x78ull), x5_, 4);
    XST((R(5)), x6_, 4);
    XST((R(5)+0x10ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    XST((R(5)+0x84ull), x1_, 4);
    XST((R(5)+0x88ull), x2_, 4);
    XST((R(5)+0x1b0ull), x13_, 4);
    XST((R(5)+0x20ull), x13_, 4);
    XST((R(5)+0x30ull), x6_, 4);
    XST((R(5)+0x34ull), x9_, 4);
    XST((R(5)+0x38ull), x7_, 4);
    XST((R(5)+0x40ull), x8_, 4);
    XST((R(5)+0x44ull), x10_, 4);
    XST((R(5)+0x48ull), x11_, 4);
    XST((R(5)+0x4cull), x0_, 4);
    ST32((R(5)+0x8cull), 0x0ull);
    if (CC_NE(&F)) { goto L_19cf579; }
    goto L_19cf542;
L_19cf542:
    { uint64_t a_ = LD8((R(6)+0x4full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cf579; }
    goto L_19cf548;
L_19cf548:
    x0_ = XLD((R(5)+0x94ull), 4);
    x14_ = XLD((R(5)+0x9cull), 4);
    x15_ = XLD((R(5)+0x98ull), 4);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(5)+0x90ull), 4);
    XST((R(5)+0x18ull), x0_, 4);
    goto L_19d00d9;
L_19cf579:
    R(1) = (uint32_t)(LD32((R(6)+0x48ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x100ull));
    x12_ = XLDS(0x1f70010ull, 4);
    R(10) = (R(0)+R(1)*4);
    { uint64_t a_ = LD8((R(6)+0x4cull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19cfcb5; }
    goto L_19cf59d;
L_19cf59d:
    x2_ = XLD((R(5)+0x9cull), 4);
    R(9) = LD64((R(5)+0x1f0ull));
    x0_ = XLDS(0x1d381c8ull, 4);
    x1_ = XLDS(0x1f6deecull, 4);
    XST((R(5)+0x1e8ull), x2_, 4);
    x2_ = XLD((R(5)+0x98ull), 4);
    XST((R(5)+0x1f0ull), x2_, 4);
    x2_ = XLD((R(5)+0x94ull), 4);
    XST((R(5)+0x1cull), x2_, 4);
    x2_ = XLD((R(5)+0x90ull), 4);
    XST((R(5)+0x18ull), x2_, 4);
    goto L_19cf5f0;
L_19cf5f0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = LD8((R(6)+0x4eull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19cfc89; }
    goto L_19cf603;
L_19cf603:
    R(1) = (uint32_t)(LD32((R(9))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    x7_ = XLD((R(10)+R(8)*4), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x190ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x10_ = XLD((R(1)+0x84ull), 4);
    if (CC_NE(&F)) { goto L_19cf658; }
    goto L_19cf632;
L_19cf632:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6de98ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_19cf646; }
    goto L_19cf63b;
L_19cf63b:
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x10_, x0_);
    goto L_19cf658;
L_19cf646:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6e210ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_19cf658; }
    goto L_19cf64f;
L_19cf64f:
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x10_, x1_);
    goto L_19cf658;
L_19cf658:
    x8_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULSS(&x8_, XLD((R(1)+0x1cull), 4));
    x4_ = XLD((R(1)+0xa0ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x1_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x9_ = XLD((R(1)+0x60ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x3_;
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x2_, x0_);
    x5_ = XLD((R(1)+0x64ull), 4);
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x2_, XLD((R(1)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x2_ = XLD((R(1)+0x9cull), 4);
    x1_ = x2_;
    x_XORPS(&x1_, x12_);
    x_SUBSS(&x8_, x3_);
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(1)+0xa4ull), 4));
    x_MULSS(&x0_, x8_);
    x6_ = x3_;
    x_SUBSS(&x6_, x0_);
    x0_ = x5_;
    x_MAXSS(&x6_, x1_);
    x_MINSS(&x6_, x2_);
    x2_ = XLD((R(1)+0x7cull), 4);
    x14_ = x2_;
    x_MULSS(&x14_, x5_);
    x_SUBSS(&x6_, x3_);
    x3_ = XLD((R(1)+0x94ull), 4);
    x_MULSS(&x14_, XLD((R(5)+0x1d8ull), 4));
    x_ADDSS(&x14_, x10_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x8_, x0_);
    x_SUBSS(&x14_, x7_);
    XST((R(1)+0xa0ull), x4_, 4);
    x4_ = XLD((R(1)+0x98ull), 4);
    x0_ = x8_;
    x1_ = x4_;
    x_MULSS(&x14_, XLD((R(1)+0x80ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x88ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x90ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_XORPS(&x0_, x12_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x14_, x1_);
    x_MAXSS(&x14_, x0_);
    x_MINSS(&x14_, x3_);
    x3_ = x14_;
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x8_, x5_);
    if (CC_NE(&F)) { goto L_19cf8ff; }
    goto L_19cf7ea;
L_19cf7ea:
    x11_ = XLD((R(1)+0x6cull), 4);
    x0_ = x8_;
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    x_MULSS(&x0_, XLD((R(5)+0x1b8ull), 4));
    x_ADDSS(&x0_, x7_);
    if (CC_A(&F)) { goto L_19cf89c; }
    goto L_19cf80a;
L_19cf80a:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_19cf896; }
    goto L_19cf814;
L_19cf814:
    x11_ = XLD((R(1)+0x68ull), 4);
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_19cf830; }
    goto L_19cf820;
L_19cf820:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_19cf8ff; }
    goto L_19cf82a;
L_19cf82a:
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_19cf837; }
    goto L_19cf830;
L_19cf830:
    x2_ = XLD((R(1)+0x78ull), 4);
    goto L_19cf83f;
L_19cf837:
    x2_ = XLDS(0x1f6db88ull, 4);
    goto L_19cf83f;
L_19cf83f:
    x1_ = XLD((R(1)+0x70ull), 4);
    x_SUBSS(&x11_, x0_);
    x0_ = x15_;
    x_XORPS(&x0_, x12_);
    x_MULSS(&x11_, XLD((R(5)+0x1c0ull), 4));
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x11_, x8_);
    x_MAXSS(&x11_, x0_);
    x_MINSS(&x11_, x15_);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x11_, x1_);
    x_MAXSS(&x11_, x13_);
    x_SUBSS(&x11_, x1_);
    x_ADDSS(&x1_, x11_);
    XST((R(1)+0x70ull), x1_, 4);
    goto L_19cf948;
L_19cf896:
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_19cf8a3; }
    goto L_19cf89c;
L_19cf89c:
    x2_ = XLD((R(1)+0x78ull), 4);
    goto L_19cf8ab;
L_19cf8a3:
    x2_ = XLDS(0x1f6db88ull, 4);
    goto L_19cf8ab;
L_19cf8ab:
    x1_ = XLD((R(1)+0x74ull), 4);
    x_SUBSS(&x11_, x0_);
    x0_ = x15_;
    x_XORPS(&x0_, x12_);
    x_MULSS(&x11_, XLD((R(5)+0x1c0ull), 4));
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x11_, x8_);
    x_MAXSS(&x11_, x0_);
    x_MINSS(&x11_, x15_);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x11_, x1_);
    x_MINSS(&x11_, x13_);
    x_SUBSS(&x11_, x1_);
    x_ADDSS(&x1_, x11_);
    XST((R(1)+0x74ull), x1_, 4);
    goto L_19cf948;
L_19cf8ff:
    rt_ucomi(&F, x8_.f[0], (x13_).f[0]);
    x_MULSS(&x9_, x8_);
    x_XORPS(&x9_, x12_);
    if (CC_BE(&F)) { goto L_19cf92c; }
    goto L_19cf90e;
L_19cf90e:
    x0_ = XLD((R(1)+0x70ull), 4);
    x11_ = x0_;
    x_XORPS(&x11_, x12_);
    x_MAXSS(&x11_, x9_);
    x_ADDSS(&x0_, x11_);
    XST((R(1)+0x70ull), x0_, 4);
    goto L_19cf948;
L_19cf92c:
    x0_ = XLD((R(1)+0x74ull), 4);
    x11_ = x0_;
    x_XORPS(&x11_, x12_);
    x_MINSS(&x11_, x9_);
    x_ADDSS(&x0_, x11_);
    XST((R(1)+0x74ull), x0_, 4);
    goto L_19cf948;
L_19cf948:
    x_ADDSS(&x11_, x3_);
    rt_ucomi(&F, x11_.f[0], (x13_).f[0]);
    if (CC_E(&F)) { goto L_19cfc51; }
    goto L_19cf957;
L_19cf957:
    x6_ = XLD((R(5)+0x18ull), 4);
    x2_ = x11_;
    XST((R(1)+0x98ull), x14_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x5_ = x11_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x4_ = x11_;
    x_MULSS(&x5_, XLD((R(1)+0xcull), 4));
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(5)+0x1cull), 4);
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x1f0ull), 4);
    x_ADDSS(&x1_, x0_);
    XST((R(5)+0x18ull), x6_, 4);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x1cull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    XST((R(5)+0x1f0ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_ADDSS(&x0_, x3_);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(1)+0x20ull), 4));
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x54ull), 4);
    x_SUBSS(&x1_, x2_);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0x24ull), 4));
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0x54ull), x1_, 4);
    x3_ = XLD((R(5)+0x60ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_SUBSS(&x3_, x2_);
    x2_ = XLD((R(5)+0x64ull), 4);
    XST((R(5)+0x58ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x68ull), 4);
    x_XORPS(&x11_, x12_);
    XST((R(5)+0x60ull), x3_, 4);
    x9_ = x11_;
    x_MULSS(&x9_, XLD((R(1)+0x3cull), 4));
    x_SUBSS(&x1_, x0_);
    x6_ = x11_;
    XST((R(5)+0x64ull), x2_, 4);
    x_MULSS(&x6_, XLD((R(1)+0x40ull), 4));
    x5_ = x11_;
    x_MULSS(&x5_, XLD((R(1)+0x44ull), 4));
    x4_ = x11_;
    x_MULSS(&x4_, XLD((R(1)+0x30ull), 4));
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(1)+0x34ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x38ull), 4));
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(1)+0x54ull), 4));
    x8_ = x11_;
    x_MULSS(&x8_, XLD((R(1)+0x58ull), 4));
    x7_ = x11_;
    x_MULSS(&x7_, XLD((R(1)+0x5cull), 4));
    x2_ = x11_;
    XST((R(5)+0x68ull), x1_, 4);
    x14_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x4cull), 4));
    x_ADDSS(&x14_, x4_);
    x4_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x11_, XLD((R(1)+0x50ull), 4));
    x_ADDSS(&x4_, x3_);
    x3_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_ADDSS(&x0_, x9_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x9_ = XLD((R(5)+0x10ull), 4);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x9_, x1_);
    XSTS((R(4)+0x68ull), x3_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x_ADDSS(&x3_, x2_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x50ull), x14_, 4);
    x6_ = XLD((R(5)), 4);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    x_ADDSS(&x6_, x2_);
    XST((R(5)+0x38ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x_ADDSS(&x1_, x10_);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0x70ull), x3_, 4);
    x5_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x5_, x11_);
    XST((R(5)+0x70ull), x3_, 4);
    XST((R(5)+0xffffffffffffff90ull), x1_, 4);
    XST((R(5)+0x40ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x_ADDSS(&x1_, x7_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x0_, x10_);
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    x10_ = XLD((R(5)+0x14ull), 4);
    x_ADDSS(&x10_, x8_);
    XST((R(5)+0x74ull), x4_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x5_, 4);
    XST((R(5)+0x78ull), x5_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0x80ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x0_, x8_);
    XST((R(5)), x6_, 4);
    XST((R(5)+0x30ull), x6_, 4);
    XST((R(5)+0x10ull), x9_, 4);
    XST((R(5)+0x34ull), x9_, 4);
    XST((R(5)+0x14ull), x10_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0x84ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0x44ull), x10_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    XST((R(5)+0x48ull), x1_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XST((R(5)+0x88ull), x0_, 4);
    goto L_19cfc79;
L_19cfc51:
    x3_ = XLDS((R(4)+0x70ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x6_ = XLD((R(5)), 4);
    x9_ = XLD((R(5)+0x10ull), 4);
    x10_ = XLD((R(5)+0x14ull), 4);
    x14_ = XLDS((R(4)+0x50ull), 4);
    goto L_19cfc79;
L_19cfc79:
    x1_ = XLDS(0x1f6deecull, 4);
    x0_ = XLDS(0x1d381c8ull, 4);
    goto L_19cfc89;
L_19cfc89:
    R(0) = (uint32_t)(LD8((R(6)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19cfc93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cf5f0; }
    goto L_19cfc99;
L_19cfc99:
    x7_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x14_ = XLD((R(5)+0x1e8ull), 4);
    goto L_19cfcf1;
L_19cfcb5:
    x0_ = XLD((R(5)+0x94ull), 4);
    x14_ = XLD((R(5)+0x9cull), 4);
    x2_ = XLD((R(5)+0x98ull), 4);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(5)+0x90ull), 4);
    XST((R(5)+0x18ull), x0_, 4);
    XST((R(5)+0x1e8ull), x14_, 4);
    XST((R(5)+0x1f0ull), x2_, 4);
    goto L_19cfcf1;
L_19cfcf1:
    R(1) = (uint32_t)(LD8((R(6)+0x4cull)));
    R(0) = (uint32_t)(LD8((R(6)+0x4full)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19d00c7; }
    goto L_19cfd08;
L_19cfd08:
    R(9) = LD64((R(5)+0x1f8ull));
    x14_ = x15_;
    x_XORPS(&x14_, x12_);
    goto L_19cfd20;
L_19cfd20:
    R(1) = (uint32_t)(LD32((R(9))));
    x0_ = x3_;
    x2_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x5_;
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(12)+0x50ull)));
    R(2) = LD64((R(7)+0x1b0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x1a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x4_, XLD((R(1)+0x34ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x4_, x2_);
    x11_ = x4_;
    x_XORPS(&x11_, x12_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19cfe0f; }
    goto L_19cfd9f;
L_19cfd9f:
    x3_ = XLD((R(1)+0x34ull), 4);
    x_MULSS(&x3_, XLD((R(2)+R(14)+0x4ull), 4));
    x0_ = XLD((R(1)+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(2)+R(14)), 4));
    x1_ = XLD((R(1)+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(2)+R(14)+0x8ull), 4));
    x2_ = XLD((R(1)+0x34ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(1)+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(0)+R(2)), 4));
    x_MULSS(&x2_, XLD((R(0)+R(2)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(1)+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(0)+R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x40ull), 4);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x11_, x0_);
    goto L_19cfe0f;
L_19cfe0f:
    x_ADDSS(&x11_, x4_);
    x_MAXSS(&x11_, x14_);
    x_MINSS(&x11_, x15_);
    x_SUBSS(&x11_, x4_);
    x_MULSS(&x11_, XLD((R(1)+0x3cull), 4));
    rt_ucomi(&F, x11_.f[0], (x13_).f[0]);
    if (CC_E(&F)) { goto L_19d0098; }
    goto L_19cfe33;
L_19cfe33:
    x3_ = XLD((R(5)+0x1e8ull), 4);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0x30ull), 4));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x34ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = XLD((R(5)+0x1b0ull), 4);
    x13_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x20ull), 4);
    x_ADDSS(&x1_, x0_);
    XST((R(5)+0x1e8ull), x3_, 4);
    x3_ = XLD((R(5)+0x60ull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x38ull), 4));
    XST((R(5)+0x1b0ull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0x30ull), 4));
    XST((R(5)+0x20ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x34ull), 4));
    x_XORPS(&x11_, x12_);
    x_SUBSS(&x3_, x2_);
    x4_ = x11_;
    x_MULSS(&x4_, XLD((R(1)), 4));
    x5_ = x11_;
    x2_ = XLD((R(5)+0x64ull), 4);
    x9_ = x11_;
    x_MULSS(&x5_, XLD((R(1)+0x14ull), 4));
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x68ull), 4);
    x_ADDSS(&x13_, x4_);
    x4_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x9_, XLD((R(1)+0xcull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x6_ = x11_;
    x_MULSS(&x6_, XLD((R(1)+0x10ull), 4));
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(1)+0x24ull), 4));
    x8_ = x11_;
    x_MULSS(&x8_, XLD((R(1)+0x28ull), 4));
    x7_ = x11_;
    x_MULSS(&x7_, XLD((R(1)+0x2cull), 4));
    XST((R(5)+0x60ull), x3_, 4);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    XST((R(5)+0x64ull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x4_, x3_);
    XST((R(5)+0x68ull), x1_, 4);
    x3_ = XLDS((R(4)+0x68ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x11_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x0_, x9_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XSTS((R(4)+0x68ull), x3_, 4);
    x_ADDSS(&x4_, x1_);
    x3_ = XLDS((R(4)+0x70ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x_ADDSS(&x3_, x2_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x50ull), x13_, 4);
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    XST((R(5)+0x74ull), x4_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XST((R(5)+0x70ull), x3_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x0_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x5_, x11_);
    x6_ = XLD((R(5)), 4);
    x_ADDSS(&x0_, x10_);
    x9_ = XLD((R(5)+0x10ull), 4);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x9_, x1_);
    x_XORPS(&x13_, x13_);
    XST((R(5)+0xffffffffffffffd0ull), x5_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0x80ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x0_, x8_);
    XST((R(5)+0x78ull), x5_, 4);
    XST((R(5)), x6_, 4);
    XST((R(5)+0x30ull), x6_, 4);
    XST((R(5)+0x10ull), x9_, 4);
    XST((R(5)+0x34ull), x9_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0x84ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XST((R(5)+0x88ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x0_, x11_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x0_, x10_);
    x10_ = XLD((R(5)+0x14ull), 4);
    x_ADDSS(&x10_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0x14ull), x10_, 4);
    XST((R(5)+0x44ull), x10_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0x48ull), x0_, 4);
    goto L_19d009d;
L_19d0098:
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    goto L_19d009d;
L_19d009d:
    R(0) = (uint32_t)(LD8((R(6)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19d00a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19cfd20; }
    goto L_19d00ad;
L_19d00ad:
    x7_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x14_ = XLD((R(5)+0x1e8ull), 4);
    goto L_19d00c7;
L_19d00c7:
    x15_ = XLD((R(5)+0x1f0ull), 4);
    x12_ = XLD((R(5)+0x1b0ull), 4);
    goto L_19d00d9;
L_19d00d9:
    R(0) = LD64((R(7)+0x230ull));
    R(1) = R(7);
    R(2) = (uint32_t)(LD32((R(5)+0x1e0ull)));
    R(6) = (uint32_t)(LD32((R(0)+R(15)*4)));
    R(15) = LD64((R(7)+0x1b0ull));
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x150ull)); R(4) -= 8; STS64(R(4), 0x19d0100ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(7)+0x240ull));
    R(12) = R(0);
    R(0) = (uint32_t)(LD32((R(5)+0x1e0ull)));
    R(3) = (uint32_t)(LD32((R(1)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19d01b3; }
    goto L_19d011b;
L_19d011b:
    R(14) = (uint32_t)(LD8((R(5)+0x1d0ull)));
    x6_ = XLDS(0x1f6e28cull, 4);
    x12_ = XLD((R(5)+0x1d8ull), 4);
    goto L_19d0134;
L_19d0134:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x368ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19d0152; }
    goto L_19d014c;
L_19d014c:
    x0_ = x13_;
    goto L_19d0155;
L_19d0152:
    x0_ = x6_;
    goto L_19d0155;
L_19d0155:
    XSTS((R(4)+0x40ull), x0_, 4);
    R(9) = (R(5)+0x30ull);
    XSTS((R(4)+0x38ull), x12_, 4);
    R(8) = (R(5)+0x50ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(14));
    R(2) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x19d0182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19d02c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19d0186ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19d0134; }
    goto L_19d0188;
L_19d0188:
    x11_ = XLD((R(5)+0x48ull), 4);
    x10_ = XLD((R(5)+0x44ull), 4);
    x8_ = XLD((R(5)+0x40ull), 4);
    x7_ = XLD((R(5)+0x38ull), 4);
    x9_ = XLD((R(5)+0x34ull), 4);
    x6_ = XLD((R(5)+0x30ull), 4);
    x12_ = XLD((R(5)+0x1b0ull), 4);
    goto L_19d01b3;
L_19d01b3:
    R(0) = LD64((R(5)+0x200ull));
    R(11) = (R(4)+0x270ull);
    x2_ = XLD((R(5)+0x18ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x20ull), 4);
    x1_ = XLD((R(5)+0x54ull), 4);
    R(3) = LD64((R(11)+0x58ull));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(0)), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0x4ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0x8ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(0)+0x10ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0x14ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(0)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(5)+0x208ull));
    XST((R(0)), x2_, 4);
    x2_ = XLD((R(5)+0x1cull), 4);
    XST((R(0)+0x8ull), x15_, 4);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    XST((R(0)+0x4ull), x2_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(0)+0x18ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(0)+0x10ull), x14_, 4);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    XST((R(0)+0x14ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(5)+0x210ull));
    XST((R(0)), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(5)+0x60ull), 4);
    XST((R(0)+0x4ull), x1_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = XLD((R(5)+0x64ull), 4);
    XST((R(0)+0x14ull), x0_, 4);
    x0_ = XLD((R(5)+0x68ull), 4);
    XST((R(0)+0x18ull), x0_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(1));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
