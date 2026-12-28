#define LIFTED 1
#include "rt.h"
void F_18f5c60(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_1a5e5a0(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1a9ab20(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1ad4440(CPU* __restrict);
void F_1ad8c50(CPU* __restrict);
void F_1adbbc0(CPU* __restrict);
void F_1ae2070(CPU* __restrict);
void F_1ae2370(CPU* __restrict);
void F_1ae28b0(CPU* __restrict);
void F_1ae3400(CPU* __restrict);
void F_1ae3b90(CPU* __restrict);
void F_1ae3dc0(CPU* __restrict);
void F_1ae42d0(CPU* __restrict);
void F_1ae58e0(CPU* __restrict);
void F_1ae5bc0(CPU* __restrict);
void F_1ae81d0(CPU* __restrict);
void F_1ae8770(CPU* __restrict);
void F_1ae89d0(CPU* __restrict);
void F_1ae8d60(CPU* __restrict);
void F_1ae8ea0(CPU* __restrict);
void F_1ae9810(CPU* __restrict);
void F_1ae9ce0(CPU* __restrict);
void F_1aeab20(CPU* __restrict);
void F_1aeb860(CPU* __restrict);
void F_1aec630(CPU* __restrict);
void F_1aec740(CPU* __restrict);
void F_1aeccd0(CPU* __restrict);
void F_1aed260(CPU* __restrict);
void F_1aed520(CPU* __restrict);
void F_1aee670(CPU* __restrict);
void F_1aef6f0(CPU* __restrict);
void F_1af43a0(CPU* __restrict);
void F_1af5130(CPU* __restrict);
void F_1af69a0(CPU* __restrict);
void F_1af6ef0(CPU* __restrict);
void F_1afc630(CPU* __restrict);
void F_1aff6c0(CPU* __restrict);
void F_1b06af0(CPU* __restrict);
void F_1b06df0(CPU* __restrict);
void F_1b07220(CPU* __restrict);
void F_1b07830(CPU* __restrict);
void F_1b07a90(CPU* __restrict);
void F_1b07c10(CPU* __restrict);
void F_1b082c0(CPU* __restrict);
void F_1b0b4e0(CPU* __restrict);
void F_1b0be60(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1ae81d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1ae81d0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x10b8ull));
    R(0) = (uint32_t)(LD32((R(1)+0x1110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae869a; }
    goto L_1ae81f8;
L_1ae81f8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x8888888888888889ull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = LD64((R(1)+0x1108ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae869a; }
    goto L_1ae821a;
L_1ae821a:
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    R(10) = (R(0)+0x10ull);
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    ST64((R(5)+0x60ull), R(10));
    ST64((R(5)+0x68ull), R(0));
    goto L_1ae8250;
L_1ae8250:
    R(9) = (uint32_t)(LD8((R(10)+0x28ull)));
    R(14) = (uint32_t)(LD32((R(10)+0x14ull)));
    R(15) = (uint32_t)(LD32((R(10)+0x18ull)));
    R(12) = (uint32_t)(LD32((R(10)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae82f5; }
    goto L_1ae826b;
L_1ae826b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(8) = (uint32_t)R(8); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x1034ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae82f5; }
    goto L_1ae82bf;
L_1ae82bf:
    goto L_1ae82c0;
L_1ae82c0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xbb4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae82d6; }
    goto L_1ae82cd;
L_1ae82cd:
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xbb8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae82e4; }
    goto L_1ae82d6;
L_1ae82d6:
    R(0) = (uint32_t)(LD8((R(0)+R(3)+0xfb4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae82e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae82c0; }
    goto L_1ae82e2;
L_1ae82e2:
    goto L_1ae82f5;
L_1ae82e4:
    R(0) = (R(0)*8+0xbb4ull);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_1ae86b5; }
    goto L_1ae82f5;
L_1ae82f5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae8388; }
    goto L_1ae82ff;
L_1ae82ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x1034ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae8388; }
    goto L_1ae8353;
L_1ae8353:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xbb4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae8369; }
    goto L_1ae8360;
L_1ae8360:
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xbb8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae8377; }
    goto L_1ae8369;
L_1ae8369:
    R(0) = (uint32_t)(LD8((R(0)+R(3)+0xfb4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8373ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae8353; }
    goto L_1ae8375;
L_1ae8375:
    goto L_1ae8388;
L_1ae8377:
    R(0) = (R(0)*8+0xbb4ull);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_1ae86b5; }
    goto L_1ae8388;
L_1ae8388:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae8408; }
    goto L_1ae838e;
L_1ae838e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(8) = (uint32_t)R(8); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x1034ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae8408; }
    goto L_1ae83e2;
L_1ae83e2:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xbb4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae83fc; }
    goto L_1ae83ef;
L_1ae83ef:
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xbb8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae86a4; }
    goto L_1ae83fc;
L_1ae83fc:
    R(0) = (uint32_t)(LD8((R(3)+R(0)+0xfb4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8406ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae83e2; }
    goto L_1ae8408;
L_1ae8408:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ae840a;
L_1ae840a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae8647; }
    goto L_1ae8412;
L_1ae8412:
    x0_ = XLD((R(10)+0xfffffffffffffff8ull), 4);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x2_ = XLD((R(10)+0xfffffffffffffff4ull), 4);
    R(0) = (R(3)+0xb00ull);
    x5_ = XLD((R(10)+0xfffffffffffffff0ull), 4);
    R(6) = (R(3)+0xba8ull);
    x4_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    R(2) = (R(4)+0x50ull);
    x3_ = XLD((R(10)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    R(7) = (uint32_t)(LD32((R(6))));
    R(8) = (uint32_t)(LD32((R(10)+0x24ull)));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(10)+0x4ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(10)), 4);
    x_UNPCKLPS(&x2_, x1_);
    STS64((R(4)+0x40ull), R(1));
    R(1) = R(3);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(10)+0x10ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(10)+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x4_;
    STS64((R(4)+0x38ull), R(0));
    x_ADDPS(&x1_, x5_);
    R(0) = LD64((R(3)+0xba0ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    STS64((R(4)+0x30ull), R(6));
    x_ADDPS(&x1_, x3_);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)(LD32((R(10)+0x20ull)));
    ST32((R(5)+0x50ull), 0x3eaaaa9full);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x6cull), 0x5ull);
    STS8((R(4)+0x70ull), 0x0ull);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    STS32((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x64ull), 0x7f7fffffull);
    STS32((R(4)+0x68ull), 0x7f7fffffull);
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1ae8503ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ae8d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)(LD32((R(6))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x50ull), 0x3f7851ecull);
    x6_ = XLD((R(5)+0x50ull), 4);
    ST32((R(5)+0x50ull), 0x3f800000ull);
    x7_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x7_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae8628; }
    goto L_1ae8535;
L_1ae8535:
    goto L_1ae8540;
L_1ae8540:
    R(1) = LD64((R(3)+0xba0ull));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffb0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(5)+0xffffffffffffff90ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(2) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ae8579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae86bc; }
    goto L_1ae858e;
L_1ae858e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x1350ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae85bf; }
    goto L_1ae85a1;
L_1ae85a1:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x10d0ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae875f; }
    goto L_1ae85b2;
L_1ae85b2:
    R(1) = (uint32_t)(LD8((R(3)+R(0)+0x12d0ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae85bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae85a1; }
    goto L_1ae85bf;
L_1ae85bf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae85c1;
L_1ae85c1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae861d; }
    goto L_1ae85c7;
L_1ae85c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae861d; }
    goto L_1ae85cf;
L_1ae85cf:
    R(1) = (uint32_t)((R(6)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1ae85e0;
L_1ae85e0:
    R(0) = LD64((R(3)+0xba0ull));
    R(7) = (R(7)+0x40ull);
    R(1) = (R(1)+0x40ull);
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffc0ull), 16);
    XST((R(7)+R(0)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffd0ull), 16);
    XST((R(7)+R(0)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffe0ull), 16);
    XST((R(7)+R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae861bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae85e0; }
    goto L_1ae861d;
L_1ae861d:
    R(7) = (uint32_t)(LD32((R(5)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8622ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae8540; }
    goto L_1ae8628;
L_1ae8628:
    ST32((R(3)+0xba8ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae8643; }
    goto L_1ae8634;
L_1ae8634:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1ae8643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ae3400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ae8643;
L_1ae8643:
    R(10) = LD64((R(5)+0x60ull));
    goto L_1ae8647;
L_1ae8647:
    { uint64_t a_ = R(10), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x68ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x68ull), r_);
    }
    ST64((R(5)+0x60ull), R(10));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8654ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae8250; }
    goto L_1ae865a;
L_1ae865a:
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(15) = LDS64((R(4)+0x108ull));
    R(14) = LDS64((R(4)+0x110ull));
    R(13) = LDS64((R(4)+0x118ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    R(6) = LDS64((R(4)+0x130ull));
    goto L_1ae869a;
L_1ae869a:
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1ae86a4:
    R(0) = (R(0)*8+0xbb4ull);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae86afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae8408; }
    goto L_1ae86b5;
L_1ae86b5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae86b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae840a;
L_1ae86bc:
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae870f; }
    goto L_1ae86cd;
L_1ae86cd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x1350ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae86deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae85bf; }
    goto L_1ae86e4;
L_1ae86e4:
    goto L_1ae86f0;
L_1ae86f0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x10d0ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae875f; }
    goto L_1ae86fd;
L_1ae86fd:
    R(1) = (uint32_t)(LD8((R(3)+R(0)+0x12d0ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8708ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae86f0; }
    goto L_1ae870a;
L_1ae870a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae870aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae85bf;
L_1ae870f:
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae871dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae861d; }
    goto L_1ae8723;
L_1ae8723:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x1350ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8734ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae85bf; }
    goto L_1ae873a;
L_1ae873a:
    goto L_1ae8740;
L_1ae8740:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x10d0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae875f; }
    goto L_1ae874d;
L_1ae874d:
    R(1) = (uint32_t)(LD8((R(3)+R(0)+0x12d0ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8758ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae8740; }
    goto L_1ae875a;
L_1ae875a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae875aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae85bf;
L_1ae875f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ae8761ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ae85c1;
}

void F_1ae8770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ae8770:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x1910ull)));
    R(13) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae89b6; }
    goto L_1ae878e;
L_1ae878e:
    R(1) = LD64((R(1)+0x1908ull));
    R(9) = (R(0)+0x8ull);
    R(8) = (R(0)+0x8ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1ae87acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ae2070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(13)+0x10b8ull));
    R(2) = LD64((R(0)+0x1108ull));
    STS64((R(4)+0x30ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae89b6; }
    goto L_1ae87c7;
L_1ae87c7:
    STS64((R(4)+0xa0ull), R(5));
    R(8) = (R(13)+0xbb4ull);
    STS64((R(4)+0x98ull), R(6));
    STS64((R(4)+0x90ull), R(7));
    STS64((R(4)+0x88ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x80ull), R(14));
    STS64((R(4)+0x78ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ae8810;
L_1ae8810:
    R(0) = LD64((R(13)+0x1908ull));
    R(1) = (uint32_t)(LD32((R(15)+R(0)+0x10ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    R(1) = R(8);
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = (R(4)+0xc8ull);
    R(5) = (uint32_t)(LD32((R(14)+0x24ull)));
    R(3) = (uint32_t)(LD32((R(14)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD8((R(14)+0x38ull)));
    R(6) = (uint32_t)(LD32((R(14)+0x2cull)));
    STS8((R(4)+0xc0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0xccull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae8865ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(4)+0xd0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_B(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(3) = (uint32_t)R(3); }
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(13)+0xbb4ull);
    STS32((R(4)+0xd4ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1ae8894ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(4)+0xd8ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(6) = (uint32_t)R(6); }
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(13)+0xbb4ull);
    STS32((R(4)+0xdcull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1ae88c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae896f; }
    goto L_1ae88cc;
L_1ae88cc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae896f; }
    goto L_1ae88d4;
L_1ae88d4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae896f; }
    goto L_1ae88dc;
L_1ae88dc:
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae896f; }
    goto L_1ae88ea;
L_1ae88ea:
    x0_ = XLD((R(14)+0x8ull), 4);
    R(9) = (R(4)+0x40ull);
    x2_ = XLD((R(14)+0x4ull), 4);
    R(8) = (R(4)+0x50ull);
    x3_ = XLD((R(14)), 4);
    R(2) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    R(1) = R(13);
    x0_ = XLD((R(14)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(14)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x3_, 16);
    x3_ = XLD((R(14)+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(14)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0xc0ull), x0_, 4);
    x1_ = XLDS((R(4)+0xc0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SQRTPS(&x0_, x1_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae896full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ae3dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1ae896f;
L_1ae896f:
    R(2) = LDS64((R(4)+0x30ull));
    R(8) = (R(13)+0xbb4ull);
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae8983ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae8810; }
    goto L_1ae8989;
L_1ae8989:
    R(15) = LDS64((R(4)+0x78ull));
    R(14) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x88ull));
    R(7) = LDS64((R(4)+0x90ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0xa0ull));
    goto L_1ae89b6;
L_1ae89b6:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ae89d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ae89d0:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(12) = R(8);
    R(9) = (uint32_t)(LDS32((R(4)+0x128ull)));
    R(5) = R(2);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae8a02; }
    goto L_1ae89fb;
L_1ae89fb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae8d42;
L_1ae8a02:
    STS64((R(4)+0x100ull), R(3));
    R(3) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x108ull), R(6));
    STS64((R(4)+0x110ull), R(7));
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae8a96; }
    goto L_1ae8a43;
L_1ae8a43:
    R(1) = LD64((R(3)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x6_ = XLD((R(1)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae8a6d; }
    goto L_1ae8a53;
L_1ae8a53:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1ae8a60;
L_1ae8a60:
    x_ADDPS(&x6_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ae8a6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ae8a60; }
    goto L_1ae8a6d;
L_1ae8a6d:
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    goto L_1ae8a99;
L_1ae8a96:
    x_XORPS(&x6_, x6_);
    goto L_1ae8a99;
L_1ae8a99:
    x0_ = XLDS(0x1f6d9acull, 4);
    R(2) = R(5);
    R(0) = LDS64((R(4)+0x150ull));
    R(1) = R(14);
    x7_ = XLDS((R(4)+0x170ull), 4);
    R(7) = LDS64((R(4)+0x130ull));
    R(6) = LDS64((R(4)+0x140ull));
    R(8) = LDS64((R(4)+0x120ull));
    XSTS((R(4)+0x80ull), x0_, 4);
    x1_ = XLDS((R(4)+0x80ull), 4);
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(7));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(0)), 16));
    R(0) = (R(4)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x128ull), x7_, 4);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(4)+0x90ull), x0_, 16);
    XSTS((R(4)+0xa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae8b3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ae3b90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(7)+0x20ull), 16);
    R(8) = (R(7)+0x20ull);
    x0_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MULPS(&x0_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6daf4ull, 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    x1_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ae8ca2; }
    goto L_1ae8b8b;
L_1ae8b8b:
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x148ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ae8ca2; }
    goto L_1ae8b9c;
L_1ae8b9c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae8ca2; }
    goto L_1ae8ba4;
L_1ae8ba4:
    x3_ = XLD((R(15)), 16);
    x_ADDPS(&x8_, x6_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(8) = (R(4)+0xa0ull);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x4_ = x3_;
    x_ANDPS(&x4_, XLDS(0x1d3c430ull, 16));
    R(9) = R(15);
    R(0) = LDS64((R(4)+0x158ull));
    x5_ = x4_;
    XSTS((R(4)+0x80ull), x0_, 4);
    R(2) = R(6);
    x_SHUFPS(&x5_, x4_, 201);
    x0_ = x4_;
    x_MULPS(&x0_, x8_);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x128ull), x1_, 4);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_SHUFPS(&x3_, x3_, 255);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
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
    XSTS((R(4)+0xa0ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae8c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ae8d11;
L_1ae8ca2:
    R(0) = LDS64((R(4)+0x178ull));
    R(1) = (R(7)+0x10ull);
    XSTS((R(4)+0x78ull), x7_, 4);
    R(9) = R(15);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LDS64((R(4)+0x158ull));
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(2));
    R(2) = R(5);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x168ull)));
    STS64((R(4)+0x58ull), R(1));
    R(1) = R(14);
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x48ull), R(8));
    R(8) = R(12);
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(6));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x160ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae8d11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ae5bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ae8d11;
L_1ae8d11:
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(7) = LDS64((R(4)+0x110ull));
    R(6) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x100ull));
    x8_ = XLDS((R(4)+0xb0ull), 16);
    goto L_1ae8d42;
L_1ae8d42:
    R(5) = LDS64((R(4)+0x118ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1ae8d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1ae8d60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(11) = R(2);
    x_XORPS(&x6_, x6_);
    R(10) = (R(0)+R(0)*4);
    R(0) = LD64((R(1)+0x13f0ull));
    R(8) = LD64((R(0)+0x18ull));
    R(0) = LD64((R(1)+0x13f8ull));
    R(2) = (R(8)+R(10)*4);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(8) = R(11);
    x2_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)), 4);
    R(1) = LD64((R(0)+0x30ull));
    R(0) = LDS64((R(4)+0xd0ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x5_ = XLD((R(1)), 16);
    x4_ = XLD((R(1)+0x20ull), 16);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x4_, x3_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x2_);
    x3_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x6_);
    x_UNPCKLPS(&x0_, x6_);
    x3_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x3_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x3_, x5_);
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
    x_SUBPS(&x6_, x3_);
    XSTS((R(4)+0x60ull), x3_, 16);
    XST((R(0)), x6_, 16);
    R(0) = LD64((R(3)+0x10c0ull));
    R(1) = LD64((R(3)+0x13f0ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(3)+0x13f8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xb0ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae8e81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aeab20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1ae8ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1ae8ea0:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x30ull), 16);
    R(8) = (R(5)+0xffffffffffffffa7ull);
    x4_ = XLD((R(2)+0x50ull), 16);
    R(12) = R(9);
    x2_ = XLD((R(2)+0x40ull), 16);
    x_SUBPS(&x4_, x3_);
    x0_ = XLDS(0x1f6d894ull, 4);
    x_SUBPS(&x2_, x3_);
    R(6) = LDS64((R(5)+0x6full));
    R(9) = (R(5)+0xffffffffffffff87ull);
    XSTS((R(5)+0x3full), x0_, 4);
    R(14) = R(2);
    XSTS((R(4)+0xe0ull), x6_, 16);
    R(2) = (R(4)+0x70ull);
    x1_ = x4_;
    R(13) = R(1);
    R(0) = LD64((R(6)));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    R(1) = R(6);
    x_SHUFPS(&x1_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x4_, x4_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x4_, x2_);
    x_SUBPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    XSTS((R(4)+0x70ull), x4_, 16);
    x_MULPS(&x4_, x3_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1ae8f5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(5)+0x87ull));
    x1_ = x6_;
    x2_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    x_ADDPS(&x2_, XLD((R(1)), 16));
    x_ADDPS(&x1_, XLD((R(1)), 16));
    x_CMPPS(&x2_, x6_, 1);
    x_CMPPS(&x1_, x0_, 1);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae97fd; }
    goto L_1ae8f8d;
L_1ae8f8d:
    x_SUBPS(&x6_, x0_);
    STS64((R(4)+0x130ull), R(3));
    x0_ = XLDS((R(5)+0x3full), 4);
    R(0) = (R(5)+0x3full);
    STS64((R(4)+0x48ull), R(0));
    R(9) = R(6);
    R(6) = LDS64((R(5)+0x5full));
    R(0) = (R(4)+0x70ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(2) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0xf8ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(14);
    STS64((R(4)+0xf0ull), R(15));
    R(15) = LDS64((R(5)+0x67ull));
    R(8) = R(15);
    XSTS((R(5)+0xffffffffffffff87ull), x6_, 16);
    STS32((R(5)+0x3full), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae9014ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1af6ef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae906c; }
    goto L_1ae9018;
L_1ae9018:
    R(0) = (R(5)+0x3full);
    R(9) = R(15);
    R(15) = (uint32_t)(LDS8((R(5)+0x57ull)));
    R(8) = R(6);
    STS64((R(4)+0x48ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x40ull), 0x2ull);
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x87ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x6full));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae9068ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1af69a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae9073; }
    goto L_1ae906c;
L_1ae906c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae9356;
L_1ae9073:
    x5_ = XLD((R(14)+0x50ull), 16);
    x_SUBPS(&x5_, XLD((R(14)+0x30ull), 16));
    x2_ = XLD((R(14)+0x40ull), 16);
    x_SUBPS(&x2_, XLD((R(14)+0x30ull), 16));
    R(0) = (uint32_t)(LDS32((R(5)+0x3full)));
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x_SHUFPS(&x5_, x5_, 210);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x5_, x1_);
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
    XSTS((R(5)+0xffffffffffffff97ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae9386; }
    goto L_1ae90e6;
L_1ae90e6:
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(12) = LDS64((R(5)+0x6full));
    R(8) = LD64((R(6)+0x18ull));
    x7_ = XLDS(0x1d3c430ull, 16);
    R(2) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(0) = LD64((R(12)+0x28ull));
    XSTS((R(4)+0xb0ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x8_ = x9_;
    x4_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x6_ = x1_;
    x6_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x6_, x0_);
    x1_ = XLD((R(8)), 16);
    x_ANDPS(&x1_, x7_);
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x8_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae91b6; }
    goto L_1ae9176;
L_1ae9176:
    goto L_1ae9180;
L_1ae9180:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(8)+R(1)*4), 16);
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae91b0; }
    goto L_1ae91aa;
L_1ae91aa:
    x3_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1ae91b0;
L_1ae91b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae91b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae9180; }
    goto L_1ae91b6;
L_1ae91b6:
    R(11) = (uint32_t)(LD32((R(6)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(3) = LD64((R(6)+0x30ull));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae92d4; }
    goto L_1ae91ce;
L_1ae91ce:
    R(2) = R(3);
    goto L_1ae91e0;
L_1ae91e0:
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(2))));
    x2_ = XLD((R(8)+R(1)*4), 16);
    x_ANDPS(&x2_, x7_);
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(8)+R(1)*4), 16);
    x_ANDPS(&x0_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x6_ = x2_;
    x_MULPS(&x6_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae9260; }
    goto L_1ae9257;
L_1ae9257:
    x3_ = x6_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_DIVPS(&x3_, x4_);
    goto L_1ae9260;
L_1ae9260:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae9269ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae91e0; }
    goto L_1ae926f;
L_1ae926f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae92d4; }
    goto L_1ae9275;
L_1ae9275:
    R(1) = (uint32_t)((R(10)+R(10)));
    R(2) = (uint32_t)(LD8((R(1)+R(3))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(9) = (uint32_t)(LD8((R(0)+R(3))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(8)+R(1)*4), 16);
    R(1) = (R(9)+R(9)*4);
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x0_, x8_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(8)+R(1)*4), 16);
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x0_, x8_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    goto L_1ae92d4;
L_1ae92d4:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = R(6);
    R(1) = (R(0)+R(0)*4);
    R(0) = LDS64((R(5)+0x8full));
    R(2) = (R(8)+R(1)*4);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(1) = R(14);
    XST((R(0)), x5_, 16);
    R(0) = LD64((R(13)+0x10c0ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x87ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x7full));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x77ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x47ull)));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae933aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aeb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0xb0ull), 16);
    goto L_1ae9343;
L_1ae9343:
    x7_ = XLDS((R(4)+0xd0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    goto L_1ae9356;
L_1ae9356:
    R(7) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0x130ull));
    R(15) = LDS64((R(4)+0xf0ull));
    goto L_1ae936e;
L_1ae936e:
    x6_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_1ae9386:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae953b; }
    goto L_1ae938e;
L_1ae938e:
    R(0) = LD64((R(6)+0x18ull));
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, XLDS((R(4)+0x70ull), 16));
    R(7) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x_MULPS(&x0_, x5_);
    R(1) = (R(7)+R(7)*4);
    R(2) = (R(0)+R(1)*4);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6daf4ull, 4);
    XSTS((R(5)+0x67ull), x0_, 4);
    x0_ = XLDS((R(5)+0x67ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae9441; }
    goto L_1ae93dd;
L_1ae93dd:
    R(0) = LDS64((R(5)+0x8full));
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(1) = R(14);
    XST((R(0)), x5_, 16);
    R(0) = LD64((R(13)+0x10c0ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x87ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x7full));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x77ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x6full));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x47ull)));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae943cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aeb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae943cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae9343;
L_1ae9441:
    { uint64_t a_ = LD8((R(13)+0x1409ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae9455; }
    goto L_1ae944b;
L_1ae944b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae944full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae9343; }
    goto L_1ae9455;
L_1ae9455:
    R(1) = LD64((R(13)+0x10b8ull));
    R(3) = (uint32_t)(LD32((R(1)+0x1110ull)));
    R(0) = (uint32_t)(LD32((R(1)+0x1114ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae948d; }
    goto L_1ae9473;
L_1ae9473:
    R(0) = (uint32_t)(LD32((R(1)+0x1114ull)));
    R(2) = (uint32_t)((R(3)*2+0x2ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae948d; }
    goto L_1ae9488;
L_1ae9488:
    R(4) -= 8; STS64(R(4), 0x1ae948dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1ad8c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ae948d;
L_1ae948d:
    R(0) = LD64((R(13)+0x10b8ull));
    R(2) = (uint32_t)(LD32((R(0)+0x1110ull)));
    R(1) = LD64((R(0)+0x1108ull));
    ST32((R(0)+0x1110ull), (uint64_t)(uint32_t)R(3));
    x1_ = XLD((R(14)+0x30ull), 16);
    x2_ = XLD((R(14)+0x40ull), 16);
    x0_ = x1_;
    R(0) = (uint32_t)(LDS32((R(5)+0x47ull)));
    ST32((R(1)+R(2)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12))));
    ST32((R(1)+R(2)*4+0x34ull), (uint64_t)(uint32_t)R(7));
    ST8((R(1)+R(2)*4+0x38ull), (uint64_t)(uint8_t)R(15));
    ST32((R(1)+R(2)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x4ull)));
    ST32((R(1)+R(2)*4+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(1)+R(2)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+R(2)*4), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(1)+R(2)*4+0x4ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(1)+R(2)*4+0x8ull), x1_, 4);
    x1_ = XLD((R(14)+0x50ull), 16);
    XST((R(1)+R(2)*4+0x10ull), x0_, 4);
    x0_ = x1_;
    XST((R(1)+R(2)*4+0xcull), x2_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(1)+R(2)*4+0x14ull), x2_, 4);
    XST((R(1)+R(2)*4+0x18ull), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(1)+R(2)*4+0x20ull), x1_, 4);
    XST((R(1)+R(2)*4+0x1cull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae9536ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae9343;
L_1ae953b:
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_XORPS(&x8_, x8_);
    R(12) = LDS64((R(5)+0x6full));
    x7_ = x8_;
    R(9) = LD64((R(6)+0x18ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x6_ = XLDS(0x1d3c430ull, 16);
    R(2) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(0) = LD64((R(12)+0x28ull));
    x4_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x8_);
    x_UNPCKLPS(&x0_, x8_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x1_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x7_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae95f7; }
    goto L_1ae95c1;
L_1ae95c1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae95f1; }
    goto L_1ae95eb;
L_1ae95eb:
    x3_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1ae95f1;
L_1ae95f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae95f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae95c1; }
    goto L_1ae95f7;
L_1ae95f7:
    R(10) = (uint32_t)(LD32((R(6)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(3) = LD64((R(6)+0x30ull));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae9711; }
    goto L_1ae960f;
L_1ae960f:
    R(2) = R(3);
    goto L_1ae9620;
L_1ae9620:
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(2))));
    x2_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x2_, x6_);
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x5_ = x2_;
    x_MULPS(&x5_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae969f; }
    goto L_1ae9696;
L_1ae9696:
    x3_ = x5_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_DIVPS(&x3_, x4_);
    goto L_1ae969f;
L_1ae969f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae96a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae9620; }
    goto L_1ae96ae;
L_1ae96ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae9711; }
    goto L_1ae96b4;
L_1ae96b4:
    R(1) = (uint32_t)((R(8)+R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(3))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(11) = (uint32_t)(LD8((R(0)+R(3))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    R(1) = (R(11)+R(11)*4);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_1ae9711;
L_1ae9711:
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = R(14);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(12)+0x30ull));
    x0_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(2) = (R(9)+R(1)*4);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(1) = R(6);
    x3_ = XLD((R(2)), 4);
    x4_ = XLD((R(0)+0x20ull), 16);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x10ull), 16);
    x5_ = x3_;
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LDS64((R(5)+0x8full));
    x_MULPS(&x2_, x3_);
    x_MULPS(&x4_, x3_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x2_);
    x3_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x8_);
    x_UNPCKLPS(&x0_, x8_);
    x3_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x3_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x3_, x5_);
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
    x_SUBPS(&x8_, x3_);
    XSTS((R(5)+0xffffffffffffffa7ull), x3_, 16);
    XST((R(0)), x8_, 16);
    R(0) = LD64((R(13)+0x10c0ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x87ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x7full));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x77ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x47ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x28ull), R(12));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1ae97f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aeab20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae97f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae9343;
L_1ae97fd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae97ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae936e;
}

void F_1ae9810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ae9810:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x30ull), 16);
    R(7) = R(9);
    x3_ = XLD((R(1)+0x50ull), 16);
    R(9) = (R(4)+0x70ull);
    x2_ = XLD((R(1)+0x40ull), 16);
    x_SUBPS(&x3_, x4_);
    x0_ = XLDS(0x1f6d894ull, 4);
    x_SUBPS(&x2_, x4_);
    R(14) = LDS64((R(4)+0x128ull));
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(8));
    XST((R(11)+0x8ull), x0_, 4);
    R(8) = (R(11)+0xffffffffffffff88ull);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = x3_;
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(14)));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    R(6) = R(1);
    x_SHUFPS(&x1_, x3_, 201);
    R(1) = R(14);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x3_, x1_);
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
    x_MULPS(&x4_, x3_);
    XSTS((R(4)+0x60ull), x3_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1ae98d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(15) = LDS64((R(4)+0x140ull));
    x2_ = XLDS((R(4)+0x80ull), 16);
    x0_ = XLD((R(15)), 16);
    x1_ = x0_;
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x1_, x6_, 1);
    x_ORPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae9cca; }
    goto L_1ae9909;
L_1ae9909:
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_SUBPS(&x6_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(4)+0x128ull);
    STS64((R(4)+0x48ull), R(0));
    R(9) = R(14);
    STS64((R(4)+0x108ull), R(3));
    R(0) = (R(4)+0x60ull);
    R(3) = (uint32_t)(0x1ull);
    STS64((R(4)+0x110ull), R(5));
    R(5) = LDS64((R(4)+0x120ull));
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(8) = R(5);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(6);
    R(0) = (R(4)+0x140ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x70ull), x6_, 16);
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1ae9990ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1af6ef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae99dd; }
    goto L_1ae9994;
L_1ae9994:
    R(0) = (R(4)+0x128ull);
    R(9) = R(5);
    STS64((R(4)+0x48ull), R(0));
    R(8) = R(7);
    STS32((R(4)+0x40ull), 0x2ull);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(0) = (R(4)+0x70ull);
    R(1) = R(6);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1ae99d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1af69a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae9a10; }
    goto L_1ae99dd;
L_1ae99dd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae99df;
L_1ae99df:
    R(3) = LDS64((R(4)+0x108ull));
    R(5) = LDS64((R(4)+0x110ull));
    goto L_1ae99ef;
L_1ae99ef:
    R(6) = LDS64((R(4)+0x118ull));
    x6_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1ae9a10:
    x5_ = XLD((R(6)+0x50ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBPS(&x5_, XLD((R(6)+0x30ull), 16));
    x2_ = XLD((R(6)+0x40ull), 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SUBPS(&x2_, XLD((R(6)+0x30ull), 16));
    R(0) = LDS64((R(4)+0x148ull));
    XSTS((R(4)+0xb0ull), x7_, 16);
    x1_ = x5_;
    XSTS((R(4)+0xa0ull), x8_, 16);
    x_SHUFPS(&x1_, x5_, 201);
    x_XORPS(&x8_, x8_);
    x_SHUFPS(&x5_, x5_, 210);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x7_ = x8_;
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x5_, x1_);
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
    XST((R(0)), x5_, 16);
    R(0) = LD64((R(14)+0x28ull));
    R(9) = LD64((R(7)+0x18ull));
    x6_ = XLDS(0x1d3c430ull, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    XSTS((R(4)+0x90ull), x5_, 16);
    x4_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x2_, x5_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x8_);
    x_UNPCKLPS(&x0_, x8_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x1_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x7_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae9b47; }
    goto L_1ae9b03;
L_1ae9b03:
    goto L_1ae9b10;
L_1ae9b10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae9b40; }
    goto L_1ae9b3a;
L_1ae9b3a:
    x3_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1ae9b40;
L_1ae9b40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ae9b45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ae9b10; }
    goto L_1ae9b47;
L_1ae9b47:
    R(3) = (uint32_t)(LD32((R(7)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(5) = LD64((R(7)+0x30ull));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae9c52; }
    goto L_1ae9b5d;
L_1ae9b5d:
    R(8) = R(5);
    goto L_1ae9b60;
L_1ae9b60:
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(8))));
    x2_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x2_, x6_);
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x5_ = x2_;
    x_MULPS(&x5_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae9be1; }
    goto L_1ae9bd8;
L_1ae9bd8:
    x3_ = x5_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_DIVPS(&x3_, x4_);
    goto L_1ae9be1;
L_1ae9be1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ae9be9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ae9b60; }
    goto L_1ae9bef;
L_1ae9bef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae9c52; }
    goto L_1ae9bf5;
L_1ae9bf5:
    R(1) = (uint32_t)((R(11)+R(11)));
    R(2) = (uint32_t)(LD8((R(1)+R(5))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(10) = (uint32_t)(LD8((R(0)+R(5))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    R(1) = (R(10)+R(10)*4);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(10) = (uint32_t)R(10); }
    goto L_1ae9c52;
L_1ae9c52:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = (R(0)+R(0)*4);
    R(0) = LDS64((R(4)+0x150ull));
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(9)+R(1)*4);
    R(0) = (R(4)+0x90ull);
    R(9) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(6);
    R(0) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x1ae9cb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aeb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(4)+0xa0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ae9cc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ae99df;
L_1ae9cca:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ae9cccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ae99ef;
}

void F_1ae9ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ae9ce0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(13) = R(2);
    x3_ = XLD((R(8)), 4);
    R(2) = (R(5)+0x40ull);
    R(7) = LDS64((R(5)+0x1c0ull));
    R(12) = R(1);
    R(6) = (uint32_t)(LD16((R(8)+0x10ull)));
    R(14) = R(9);
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(3) = R(8);
    x_UNPCKLPS(&x3_, x0_);
    R(1) = (R(5)+0x60ull);
    R(0) = LD64((R(7)+0x30ull));
    XSTS((R(5)+0x140ull), x6_, 16);
    XSTS((R(5)+0x130ull), x7_, 16);
    XSTS((R(5)+0x120ull), x8_, 16);
    XSTS((R(5)+0x110ull), x9_, 16);
    XSTS((R(5)+0x100ull), x10_, 16);
    XSTS((R(5)+0xf0ull), x11_, 16);
    XSTS((R(5)+0xe0ull), x12_, 16);
    XSTS((R(5)+0xd0ull), x13_, 16);
    XSTS((R(5)+0xc0ull), x14_, 16);
    XSTS((R(5)+0xb0ull), x15_, 16);
    x_XORPS(&x11_, x11_);
    x5_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x4_, x3_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x2_);
    x3_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x3_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x3_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x3_, x5_);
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
    XSTS((R(5)+0x40ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae9dfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b082c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD8((R(3)+0x12ull)));
    R(9) = 0xffffffffffffff0ull;
    R(15) = (uint32_t)(LD16((R(14)+0x10ull)));
    { uint64_t a_ = R(15), b_ = LD64((R(13)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (R(8)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ae9e28; }
    goto L_1ae9e25;
L_1ae9e25:
    R(1) = R(9);
    goto L_1ae9e28;
L_1ae9e28:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ae9e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD8((R(14)+0x12ull)));
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (R(2)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(3) = (R(4)+0x30ull);
    { uint64_t a_ = R(3), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ae9e5d; }
    goto L_1ae9e5a;
L_1ae9e5a:
    R(0) = R(9);
    goto L_1ae9e5d;
L_1ae9e5d:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ae9e66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(2)+0xfull);
    R(14) = (R(4)+0x30ull);
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ae9e82; }
    goto L_1ae9e7f;
L_1ae9e7f:
    R(0) = R(9);
    goto L_1ae9e82;
L_1ae9e82:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ae9e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x30ull);
    STS64((R(5)+0x1a0ull), R(0));
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ae9ea6; }
    goto L_1ae9ea3;
L_1ae9ea3:
    R(0) = R(9);
    goto L_1ae9ea6;
L_1ae9ea6:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ae9eafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(12)+0x20ull));
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = R(6);
    R(1) = R(7);
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(3));
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x1a8ull), R(0));
    R(0) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1ae9edcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = LDS64((R(5)+0x1c8ull));
    R(2) = R(15);
    R(6) = LDS64((R(5)+0x1b8ull));
    R(1) = R(7);
    R(9) = LD64((R(13)+0x20ull));
    STS64((R(4)+0x20ull), R(14));
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)(LD8((R(6)+0x12ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1ae9f04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(14)), 16);
    x10_ = x11_;
    R(15) = LDS64((R(5)+0x1b0ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x1c0ull), 0x34000000ull);
    x15_ = XLDS((R(5)+0x1c0ull), 4);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(5)+0x1c0ull), x0_, 4);
    x9_ = XLDS((R(5)+0x1c0ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_ANDPS(&x9_, XLDS(0x1d3c430ull, 16));
    x_SUBPS(&x10_, x9_);
    x_SHUFPS(&x15_, x15_, 0);
    x13_ = x9_;
    x_ANDPS(&x15_, XLDS(0x1d3c430ull, 16));
    x14_ = x10_;
    { uint64_t a_ = LD8((R(15)+0x12ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae9fc7; }
    goto L_1ae9f74;
L_1ae9f74:
    goto L_1ae9f80;
L_1ae9f80:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(3)+R(0)*8), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 0);
    x_MULPS(&x2_, XLDS((R(5)+0x60ull), 16));
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLDS((R(5)+0x70ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLDS((R(5)+0x80ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(3)+R(0)*8), x2_, 16);
    R(0) = (uint32_t)(LD8((R(15)+0x12ull)));
    x_MINPS(&x13_, x2_);
    x_MAXPS(&x14_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae9fc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae9f80; }
    goto L_1ae9fc7;
L_1ae9fc7:
    R(0) = LDS64((R(5)+0x1e8ull));
    x_SUBPS(&x13_, x15_);
    x12_ = XLD((R(3)), 16);
    x_ADDPS(&x14_, x15_);
    R(2) = LDS64((R(5)+0x1b8ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = LDS64((R(5)+0x1e0ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLD((R(0)), 16);
    R(12) = LDS64((R(5)+0x1d8ull));
    x_SHUFPS(&x12_, x12_, 170);
    x_ADDPS(&x7_, x12_);
    XSTS((R(5)+0x20ull), x12_, 16);
    XSTS((R(5)+0x90ull), x7_, 16);
    { uint64_t a_ = LD8((R(2)+0x12ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aea34e; }
    goto L_1aea016;
L_1aea016:
    x8_ = XLDS(0x1f70480ull, 16);
    x6_ = x8_;
    x_ANDNPS(&x6_, x12_);
    XSTS((R(5)+0x50ull), x6_, 16);
    goto L_1aea030;
L_1aea030:
    R(0) = LDS64((R(5)+0x1d0ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x5_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x0_ = XLD((R(14)+R(15)*8), 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x_SUBPS(&x0_, XLD((R(0)+0x30ull), 16));
    R(0) = LDS64((R(5)+0x1a8ull));
    x_MULPS(&x5_, x0_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x4_ = x5_;
    x_UNPCKHPS(&x5_, x1_);
    x_UNPCKLPS(&x4_, x1_);
    x1_ = x8_;
    x2_ = x3_;
    x0_ = x4_;
    x_UNPCKLPS(&x2_, x11_);
    x0_.q[1] = x2_.q[0];
    x2_.q[0] = x4_.q[1];
    x_ADDPS(&x0_, x2_);
    x_UNPCKHPS(&x3_, x11_);
    x5_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x2_ = x5_;
    x0_ = x5_;
    x_SHUFPS(&x2_, x5_, 0);
    x_MULPS(&x2_, XLDS((R(5)+0x60ull), 16));
    x_SHUFPS(&x0_, x5_, 85);
    x_MULPS(&x0_, XLDS((R(5)+0x70ull), 16));
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, XLDS((R(5)+0x80ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x5_);
    XST((R(14)+R(15)*8), x2_, 16);
    x_SHUFPS(&x2_, x2_, 170);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    x0_ = x2_;
    x_SUBPS(&x0_, x12_);
    XST((R(0)+R(15)*8), x0_, 16);
    x_ANDPS(&x1_, XLD((R(14)+R(15)*8), 16));
    R(0) = LDS64((R(5)+0x1a0ull));
    x_ORPS(&x1_, x6_);
    x_MINPS(&x9_, x1_);
    x_MAXPS(&x10_, x1_);
    XSTS((R(5)+0x30ull), x9_, 16);
    XSTS((R(5)), x10_, 16);
    XST((R(14)+R(15)*8), x1_, 16);
    if (CC_BE(&F)) { goto L_1aea5b0; }
    goto L_1aea0fa;
L_1aea0fa:
    ST8((R(6)+R(0)), 0x1ull);
    x0_ = x14_;
    x1_ = XLD((R(14)+R(15)*8), 16);
    R(0) = LDS64((R(5)+0x1b0ull));
    x2_ = x1_;
    x_CMPPS(&x0_, x1_, 1);
    x_CMPPS(&x2_, x13_, 1);
    x_ORPS(&x2_, x0_);
    R(7) = (uint32_t)(LD8((R(0)+0x12ull)));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 0);
    x_ORPS(&x0_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea31b; }
    goto L_1aea13b;
L_1aea13b:
    STS32((R(5)+0x1c0ull), 0x34000000ull);
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    x12_ = XLDS((R(5)+0x1c0ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x12_, x12_, 0);
    x8_ = x1_;
    x10_ = x1_;
    x_SHUFPS(&x10_, x1_, 0);
    x_SHUFPS(&x8_, x8_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea25c; }
    goto L_1aea176;
L_1aea176:
    R(10) = R(3);
    goto L_1aea180;
L_1aea180:
    x5_ = XLD((R(10)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x7_;
    x6_ = XLD((R(3)+R(0)*8), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x10_, 0);
    x9_ = x6_;
    x_SHUFPS(&x9_, x6_, 85);
    x_CMPPS(&x2_, x8_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x6_;
    x1_ = x9_;
    x_CMPPS(&x0_, x10_, 0);
    x_CMPPS(&x1_, x8_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea265; }
    goto L_1aea1d9;
L_1aea1d9:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea249; }
    goto L_1aea1f1;
L_1aea1f1:
    x_SUBPS(&x5_, x6_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
    x3_ = x11_;
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x6_, x12_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x0_ = x3_;
    x_MULPS(&x6_, x7_);
    x1_ = x3_;
    x4_ = x7_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x5_, x6_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1aea249; }
    goto L_1aea23c;
L_1aea23c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea308; }
    goto L_1aea246;
L_1aea246:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aea249;
L_1aea249:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aea256ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aea180; }
    goto L_1aea25c;
L_1aea25c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea308; }
    goto L_1aea265;
L_1aea265:
    R(0) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaab8; }
    goto L_1aea274;
L_1aea274:
    R(1) = LDS64((R(5)+0x1a8ull));
    x7_ = XLDS(0x1f6e9e0ull, 16);
    x0_ = XLDS((R(5)+0x10ull), 16);
    x6_ = x7_;
    x_ANDPS(&x6_, XLDS((R(5)+0x40ull), 16));
    x_ANDNPS(&x7_, XLD((R(1)+R(15)*8), 16));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ORPS(&x7_, x6_);
    XST((R(12)+R(1)*8), x0_, 16);
    x0_ = XLD((R(14)+R(15)*8), 16);
    R(0) = (uint32_t)(LD32((R(11))));
    x5_ = x0_;
    x_MULPS(&x5_, XLDS((R(5)+0x60ull), 16));
    x3_ = XLDS((R(5)+0x70ull), 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    R(1) = (R(0)+R(0)*2);
    x_MULPS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x4_, x0_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(12)+R(1)*8+0x10ull), x2_, 16);
    R(0) = (uint32_t)(LD32((R(11))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x20ull), x7_, 16);
    { uint64_t a_ = LD32((R(11))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)), r_);
    }
    goto L_1aea308;
L_1aea308:
    x8_ = XLDS(0x1f70480ull, 16);
    x10_ = XLDS((R(5)), 16);
    x12_ = XLDS((R(5)+0x20ull), 16);
    goto L_1aea31b;
L_1aea31b:
    R(2) = LDS64((R(5)+0x1b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x6_ = XLDS((R(5)+0x50ull), 16);
    x7_ = XLDS((R(5)+0x90ull), 16);
    x9_ = XLDS((R(5)+0x30ull), 16);
    R(0) = (uint32_t)(LD8((R(2)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aea33aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aea030; }
    goto L_1aea340;
L_1aea340:
    R(15) = LDS64((R(5)+0x1b0ull));
    R(7) = LDS64((R(5)+0x1c8ull));
    goto L_1aea34e;
L_1aea34e:
    R(0) = (uint32_t)(LD8((R(2)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaab8; }
    goto L_1aea35b;
L_1aea35b:
    R(0) = LD64((R(7)+0x30ull));
    x_SUBPS(&x9_, x15_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_ADDPS(&x10_, x15_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x3_ = XLD((R(2)), 4);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(0)+0x20ull), 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(5)+0x1d0ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x5_ = x3_;
    x2_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    x_MULPS(&x2_, x3_);
    x_MULPS(&x4_, x3_);
    x1_ = x5_;
    XSTS((R(5)+0x30ull), x9_, 16);
    x_UNPCKLPS(&x1_, x2_);
    x7_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x0_ = x4_;
    x2_ = XLDS((R(5)+0x40ull), 16);
    x6_ = x2_;
    x_UNPCKLPS(&x0_, x11_);
    x7_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x7_, x0_);
    x_UNPCKHPS(&x4_, x11_);
    x5_.q[1] = x4_.q[0];
    x_SHUFPS(&x6_, x2_, 85);
    x_MULPS(&x6_, XLD((R(7)+0x10ull), 16));
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)), x10_, 16);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x20ull), 16));
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(7)), 16));
    XSTS((R(5)+0x10ull), x7_, 16);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(5)+0x50ull), x6_, 16);
    { uint64_t a_ = LD8((R(15)+0x12ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aea719; }
    goto L_1aea42d;
L_1aea42d:
    x14_ = XLDS((R(5)+0x80ull), 16);
    x15_ = XLDS((R(5)+0x70ull), 16);
    goto L_1aea440;
L_1aea440:
    R(7) = (uint32_t)(LD8((R(2)+0x12ull)));
    x1_ = x10_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x13_ = XLD((R(3)+R(1)*8), 16);
    x_CMPPS(&x1_, x13_, 1);
    x0_ = x13_;
    x_CMPPS(&x0_, x9_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea6f7; }
    goto L_1aea47d;
L_1aea47d:
    STS32((R(5)+0x1b0ull), 0x34000000ull);
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    x12_ = XLDS((R(5)+0x1b0ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x12_, x12_, 0);
    x8_ = x13_;
    x10_ = x13_;
    x_SHUFPS(&x10_, x13_, 0);
    x_SHUFPS(&x8_, x8_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea5a5; }
    goto L_1aea4b8;
L_1aea4b8:
    R(10) = R(14);
    goto L_1aea4c0;
L_1aea4c0:
    x5_ = XLD((R(10)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x7_;
    x6_ = XLD((R(14)+R(0)*8), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x10_, 0);
    x9_ = x6_;
    x_SHUFPS(&x9_, x6_, 85);
    x_CMPPS(&x2_, x8_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x6_;
    x1_ = x9_;
    x_CMPPS(&x0_, x10_, 0);
    x_CMPPS(&x1_, x8_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea5b9; }
    goto L_1aea51a;
L_1aea51a:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea58a; }
    goto L_1aea532;
L_1aea532:
    x_SUBPS(&x5_, x6_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
    x3_ = x11_;
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x6_, x12_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x0_ = x3_;
    x_MULPS(&x6_, x7_);
    x1_ = x3_;
    x4_ = x7_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x5_, x6_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1aea58a; }
    goto L_1aea57d;
L_1aea57d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea6ea; }
    goto L_1aea587;
L_1aea587:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aea58a;
L_1aea58a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aea597ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aea4c0; }
    goto L_1aea59d;
L_1aea59d:
    x6_ = XLDS((R(5)+0x50ull), 16);
    x7_ = XLDS((R(5)+0x10ull), 16);
    goto L_1aea5a5;
L_1aea5a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aea6f2; }
    goto L_1aea5ae;
L_1aea5ae:
    goto L_1aea5c1;
L_1aea5b0:
    ST8((R(6)+R(0)), 0x0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aea5b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aea31b;
L_1aea5b9:
    x6_ = XLDS((R(5)+0x50ull), 16);
    x7_ = XLDS((R(5)+0x10ull), 16);
    goto L_1aea5c1;
L_1aea5c1:
    R(7) = LDS64((R(5)+0x1d0ull));
    x4_ = x13_;
    x_MULPS(&x4_, XLDS((R(5)+0x60ull), 16));
    x2_ = x15_;
    R(0) = LDS64((R(5)+0x1e8ull));
    x_MULPS(&x2_, x13_);
    x3_ = x14_;
    x_MULPS(&x3_, x13_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x4_ = x5_;
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x1_ = x5_;
    x_MULPS(&x0_, XLD((R(7)+0x10ull), 16));
    x_SHUFPS(&x4_, x5_, 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xa0ull), 16);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, XLD((R(7)+0x30ull), 16));
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x0_, x7_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    x3_ = x2_;
    x1_ = x0_;
    x_SHUFPS(&x3_, x2_, 177);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_DIVPS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1aea6e3; }
    goto L_1aea67a;
L_1aea67a:
    R(0) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaab8; }
    goto L_1aea686;
L_1aea686:
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x2_;
    x_ANDPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x0_ = x3_;
    x_MULPS(&x0_, x6_);
    x_ANDNPS(&x2_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x0_, x4_);
    XST((R(12)+R(1)*8), x0_, 16);
    R(0) = (uint32_t)(LD32((R(11))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x10ull), x5_, 16);
    R(0) = (uint32_t)(LD32((R(11))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x20ull), x2_, 16);
    { uint64_t a_ = LD32((R(11))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)), r_);
    }
    x14_ = XLDS((R(5)+0x80ull), 16);
    x15_ = XLDS((R(5)+0x70ull), 16);
    goto L_1aea6e3;
L_1aea6e3:
    x10_ = XLDS((R(5)), 16);
    goto L_1aea6fe;
L_1aea6ea:
    x6_ = XLDS((R(5)+0x50ull), 16);
    x7_ = XLDS((R(5)+0x10ull), 16);
    goto L_1aea6f2;
L_1aea6f2:
    x10_ = XLDS((R(5)), 16);
    goto L_1aea6f7;
L_1aea6f7:
    R(7) = LDS64((R(5)+0x1d0ull));
    goto L_1aea6fe;
L_1aea6fe:
    R(0) = (uint32_t)(LD8((R(15)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x9_ = XLDS((R(5)+0x30ull), 16);
    R(2) = LDS64((R(5)+0x1b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aea713ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aea440; }
    goto L_1aea719;
L_1aea719:
    R(1) = (uint32_t)(LD8((R(15)+0x12ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaab8; }
    goto L_1aea72a;
L_1aea72a:
    R(0) = (uint32_t)(LD8((R(2)+0x12ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaab8; }
    goto L_1aea73d;
L_1aea73d:
    R(6) = LDS64((R(5)+0x1b8ull));
    R(13) = LDS64((R(5)+0x1a0ull));
    goto L_1aea750;
L_1aea750:
    { uint64_t a_ = LD8((R(10)+R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { goto L_1aea768; }
    goto L_1aea75a;
L_1aea75a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD8((R(0)+R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaaa5; }
    goto L_1aea768;
L_1aea768:
    x13_ = XLDS(0x1f70480ull, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x15_ = XLDS((R(5)+0x20ull), 16);
    x12_ = x13_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x14_ = x13_;
    R(9) = LDS64((R(5)+0x1a8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x9_ = XLD((R(14)+R(2)*8), 16);
    x1_ = x9_;
    x0_ = XLD((R(9)+R(2)*8), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLD((R(14)+R(0)*8), 16);
    x_ADDPS(&x0_, x15_);
    x_MAXPS(&x1_, x10_);
    x_ANDNPS(&x12_, x0_);
    x0_ = x9_;
    XSTS((R(5)+0x90ull), x1_, 16);
    x_ANDPS(&x0_, x13_);
    x_ORPS(&x12_, x0_);
    x0_ = XLD((R(9)+R(0)*8), 16);
    XSTS((R(5)+0x30ull), x12_, 16);
    x_ADDPS(&x0_, x15_);
    R(9) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x_ANDNPS(&x14_, x0_);
    x0_ = x10_;
    x_ANDPS(&x0_, x13_);
    x_ORPS(&x14_, x0_);
    x0_ = x9_;
    XSTS((R(5)+0x10ull), x14_, 16);
    x_MINPS(&x0_, x10_);
    XSTS((R(5)+0xa0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaaa5; }
    goto L_1aea800;
L_1aea800:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(3)+R(0)*8), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x2_ = x3_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = XLD((R(3)+R(0)*8), 16);
    x_MAXPS(&x2_, x8_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = x3_;
    x_MINPS(&x0_, x8_);
    x_CMPPS(&x1_, x0_, 1);
    x_ORPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 0);
    x_ORPS(&x0_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaa82; }
    goto L_1aea847;
L_1aea847:
    x2_ = x3_;
    x6_ = x8_;
    x_SUBPS(&x2_, x9_);
    x7_ = x8_;
    x_SUBPS(&x6_, x9_);
    x_SUBPS(&x7_, x10_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 85);
    x_MULPS(&x6_, x2_);
    x2_ = x3_;
    x_SUBPS(&x2_, x10_);
    x_SUBPS(&x6_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 0);
    x0_ = x2_;
    x_SHUFPS(&x7_, x7_, 85);
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x7_, x2_);
    x_SUBPS(&x7_, x1_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aeaa82; }
    goto L_1aea8b3;
L_1aea8b3:
    x2_ = x9_;
    x5_ = x10_;
    x_SUBPS(&x2_, x3_);
    x4_ = x10_;
    x_SUBPS(&x5_, x3_);
    x3_ = x9_;
    x_SUBPS(&x4_, x8_);
    x_SUBPS(&x3_, x8_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x5_, x5_, 85);
    x_MULPS(&x5_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x4_, x4_, 85);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x5_, x4_);
    rt_ucomi(&F, x11_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1aeaa82; }
    goto L_1aea91c;
L_1aea91c:
    x2_ = XLDS((R(5)+0x70ull), 16);
    x_SUBPS(&x7_, x6_);
    x3_ = XLDS((R(5)+0x80ull), 16);
    x0_ = x14_;
    R(0) = LDS64((R(5)+0x1e8ull));
    x_SUBPS(&x0_, x12_);
    x8_ = x12_;
    x5_ = x13_;
    x12_ = XLDS((R(5)+0x80ull), 16);
    x_ANDNPS(&x5_, x15_);
    x15_ = XLDS((R(5)+0x70ull), 16);
    x_DIVPS(&x6_, x7_);
    x_MULPS(&x6_, x0_);
    x0_ = x13_;
    x_SUBPS(&x8_, x6_);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x2_, x8_);
    x_ORPS(&x5_, x0_);
    x_MULPS(&x3_, x8_);
    x4_ = x8_;
    x_MULPS(&x15_, x5_);
    x_MULPS(&x4_, XLDS((R(5)+0x60ull), 16));
    x7_ = x5_;
    x_MULPS(&x7_, XLDS((R(5)+0x60ull), 16));
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x11_);
    x1_ = x4_;
    x_MULPS(&x12_, x5_);
    x_UNPCKLPS(&x1_, x2_);
    x14_ = x7_;
    x6_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x6_.q[1] = x0_.q[0];
    x_SHUFPS(&x5_, x5_, 170);
    x13_ = x12_;
    x_SHUFPS(&x8_, x8_, 170);
    x0_.q[0] = x1_.q[1];
    x_SUBPS(&x8_, x5_);
    x_ADDPS(&x6_, x0_);
    x_UNPCKHPS(&x3_, x11_);
    x4_.q[1] = x3_.q[0];
    x_UNPCKLPS(&x14_, x15_);
    x_UNPCKLPS(&x13_, x11_);
    rt_ucomi(&F, x8_.f[0], (XLD((R(0)), 4)).f[0]);
    x_ADDPS(&x6_, x4_);
    if (CC_A(&F)) { goto L_1aeaa6a; }
    goto L_1aea9d3;
L_1aea9d3:
    R(0) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaab8; }
    goto L_1aea9df;
L_1aea9df:
    x3_ = XLDS(0x1f6e9e0ull, 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_UNPCKHPS(&x7_, x15_);
    x1_ = x6_;
    x_UNPCKHPS(&x12_, x11_);
    x_SHUFPS(&x1_, x6_, 0);
    x0_ = x6_;
    x_MULPS(&x1_, XLD((R(7)), 16));
    x2_ = x3_;
    x_ANDPS(&x2_, XLDS((R(5)+0x40ull), 16));
    x_ANDNPS(&x3_, x8_);
    x_SHUFPS(&x0_, x6_, 85);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x0_, XLD((R(7)+0x10ull), 16));
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x7_.q[1] = x12_.q[0];
    x0_ = x14_;
    x0_.q[1] = x13_.q[0];
    x13_.q[0] = x14_.q[1];
    x_ADDPS(&x0_, x13_);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x0_, x7_);
    x_ADDPS(&x1_, XLD((R(7)+0x30ull), 16));
    XST((R(12)+R(1)*8), x1_, 16);
    R(0) = (uint32_t)(LD32((R(11))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(11))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x20ull), x3_, 16);
    { uint64_t a_ = LD32((R(11))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)), r_);
    }
    goto L_1aeaa6a;
L_1aeaa6a:
    x15_ = XLDS((R(5)+0x20ull), 16);
    x14_ = XLDS((R(5)+0x10ull), 16);
    x13_ = XLDS(0x1f70480ull, 16);
    x12_ = XLDS((R(5)+0x30ull), 16);
    goto L_1aeaa82;
L_1aeaa82:
    R(1) = (uint32_t)(LD8((R(15)+0x12ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLDS((R(5)+0xa0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(5)+0x90ull), 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeaa9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aea800; }
    goto L_1aeaaa5;
L_1aeaaa5:
    R(0) = (uint32_t)(LD8((R(6)+0x12ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeaab2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aea750; }
    goto L_1aeaab8;
L_1aeaab8:
    x6_ = XLDS((R(5)+0x140ull), 16);
    x7_ = XLDS((R(5)+0x130ull), 16);
    x8_ = XLDS((R(5)+0x120ull), 16);
    x9_ = XLDS((R(5)+0x110ull), 16);
    x10_ = XLDS((R(5)+0x100ull), 16);
    x11_ = XLDS((R(5)+0xf0ull), 16);
    x12_ = XLDS((R(5)+0xe0ull), 16);
    x13_ = XLDS((R(5)+0xd0ull), 16);
    x14_ = XLDS((R(5)+0xc0ull), 16);
    x15_ = XLDS((R(5)+0xb0ull), 16);
    R(4) = (R(5)+0x158ull);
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

void F_1aeab20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aeab20:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x218ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = LDS64((R(5)+0x278ull));
    R(14) = R(2);
    R(3) = (uint32_t)(LD16((R(2)+0x10ull)));
    R(13) = R(1);
    { uint64_t a_ = R(3), b_ = LD64((R(1)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(0);
    R(15) = LDS64((R(5)+0x268ull));
    R(1) = (R(5)+0x70ull);
    XSTS((R(5)+0x1d0ull), x6_, 16);
    R(7) = R(8);
    XSTS((R(5)+0x1c0ull), x7_, 16);
    XSTS((R(5)+0x1b0ull), x8_, 16);
    R(6) = (uint32_t)(LD32((R(15))));
    XSTS((R(5)+0x1a0ull), x9_, 16);
    XSTS((R(5)+0x190ull), x10_, 16);
    XSTS((R(5)+0x180ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(5)+0x170ull), x12_, 16);
    x0_ = x11_;
    x_SUBPS(&x0_, XLD((R(0)), 16));
    XSTS((R(5)+0x160ull), x13_, 16);
    XSTS((R(5)+0x150ull), x14_, 16);
    XSTS((R(5)+0x140ull), x15_, 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1aeabd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b082c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD8((R(14)+0x12ull)));
    R(0) = (R(2)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aeabf0; }
    goto L_1aeabe6;
L_1aeabe6:
    R(1) = 0xffffffffffffff0ull;
    goto L_1aeabf0;
L_1aeabf0:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aeabfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(13)+0x20ull));
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LDS64((R(5)+0x258ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(3);
    R(14) = (R(4)+0x30ull);
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x20ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aeac28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(7)+0x30ull), 16);
    R(0) = (R(7)+0x30ull);
    x1_ = XLD((R(7)+0x40ull), 16);
    x13_ = x11_;
    R(13) = LDS64((R(5)+0x238ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(7)+0x50ull), 16);
    STS64((R(5)+0x30ull), R(0));
    R(0) = (R(7)+0x40ull);
    XSTS((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(14)), 16);
    STS32((R(5)+0x268ull), 0x34000000ull);
    x3_ = XLDS((R(5)+0x268ull), 4);
    STS64((R(5)+0x28ull), R(0));
    R(0) = (R(7)+0x50ull);
    XSTS((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(5)+0x268ull), x0_, 4);
    x10_ = XLDS((R(5)+0x268ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_ANDPS(&x10_, XLDS(0x1d3c430ull, 16));
    x_SUBPS(&x13_, x10_);
    x_SHUFPS(&x3_, x3_, 0);
    x14_ = x10_;
    x_ANDPS(&x3_, XLDS(0x1d3c430ull, 16));
    XSTS((R(5)+0xf0ull), x1_, 16);
    STS64((R(5)+0x20ull), R(0));
    XSTS((R(5)+0x50ull), x3_, 16);
    x15_ = x13_;
    { uint64_t a_ = LD8((R(13)+0x12ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aead1c; }
    goto L_1aeaccf;
L_1aeaccf:
    goto L_1aeacd0;
L_1aeacd0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(14)+R(0)*8), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLDS((R(5)+0x80ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0x70ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(14)+R(0)*8), x2_, 16);
    R(0) = (uint32_t)(LD8((R(13)+0x12ull)));
    x_MINPS(&x14_, x2_);
    x_MAXPS(&x15_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aead1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeacd0; }
    goto L_1aead1c;
L_1aead1c:
    R(0) = LDS64((R(5)+0x270ull));
    x_SUBPS(&x14_, x3_);
    x4_ = XLD((R(14)), 16);
    x_ADDPS(&x15_, x3_);
    x5_ = XLDS(0x1f70480ull, 16);
    R(12) = (R(5)+0x268ull);
    R(7) = LDS64((R(5)+0x260ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(0)), 16);
    x3_ = x5_;
    x_SHUFPS(&x4_, x4_, 170);
    R(2) = (uint32_t)(0x3ull);
    x_ADDPS(&x2_, x4_);
    XSTS((R(5)+0xd0ull), x4_, 16);
    x_ANDNPS(&x3_, x4_);
    STS32((R(5)+0x258ull), (uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0x40ull), x3_, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x240ull), R(2));
    XSTS((R(5)+0xb0ull), x2_, 16);
    goto L_1aead80;
L_1aead80:
    x12_ = XLD((R(5)+R(3)+0xe0ull), 16);
    x6_ = x12_;
    x0_ = x12_;
    x_SHUFPS(&x6_, x12_, 0);
    x1_ = x12_;
    x_MULPS(&x6_, XLDS((R(5)+0x70ull), 16));
    x_SHUFPS(&x0_, x12_, 85);
    x_MULPS(&x0_, XLDS((R(5)+0x80ull), 16));
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x_ANDPS(&x6_, x5_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x_ORPS(&x6_, x3_);
    x0_ = x1_;
    x_MINPS(&x10_, x6_);
    x_MAXPS(&x13_, x6_);
    x_SUBPS(&x0_, x4_);
    XSTS((R(5)), x10_, 16);
    XSTS((R(5)+0x10ull), x13_, 16);
    XST((R(5)+R(3)+0xe0ull), x6_, 16);
    XST((R(5)+R(3)+0x110ull), x0_, 16);
    if (CC_BE(&F)) { goto L_1aeb018; }
    goto L_1aeadfa;
L_1aeadfa:
    R(11) = (uint32_t)(LD8((R(13)+0x12ull)));
    x1_ = x15_;
    x_CMPPS(&x1_, x6_, 1);
    x0_ = x6_;
    ST8((R(12)), 0x1ull);
    x_CMPPS(&x0_, x14_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb018; }
    goto L_1aeae31;
L_1aeae31:
    x10_ = x6_;
    STS32((R(5)+0x230ull), 0x34000000ull);
    x13_ = XLDS((R(5)+0x230ull), 4);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x10_, x6_, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x6_, x6_, 85);
    x_SHUFPS(&x13_, x13_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaf57; }
    goto L_1aeae69;
L_1aeae69:
    R(10) = R(14);
    goto L_1aeae70;
L_1aeae70:
    x5_ = XLD((R(10)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x8_;
    x7_ = XLD((R(14)+R(0)*8), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x10_, 0);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x_CMPPS(&x2_, x6_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x0_ = x7_;
    x1_ = x9_;
    x_CMPPS(&x0_, x10_, 0);
    x_CMPPS(&x1_, x6_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaf60; }
    goto L_1aeaecb;
L_1aeaecb:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeaf3d; }
    goto L_1aeaee3;
L_1aeaee3:
    x_SUBPS(&x5_, x7_);
    x0_ = x6_;
    x_SUBPS(&x0_, x9_);
    x3_ = x11_;
    x_SUBPS(&x8_, x9_);
    x_ADDPS(&x7_, x13_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x8_, 1);
    x0_ = x3_;
    x_MULPS(&x7_, x8_);
    x1_ = x3_;
    x4_ = x8_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x5_, x7_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1aeaf3d; }
    goto L_1aeaf30;
L_1aeaf30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb000; }
    goto L_1aeaf3a;
L_1aeaf3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aeaf3d;
L_1aeaf3d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeaf4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeae70; }
    goto L_1aeaf50;
L_1aeaf50:
    R(2) = LDS64((R(5)+0x240ull));
    goto L_1aeaf57;
L_1aeaf57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb846; }
    goto L_1aeaf60;
L_1aeaf60:
    R(1) = (uint32_t)(LD32((R(15))));
    x0_ = x12_;
    x_SUBPS(&x0_, XLDS((R(5)+0x60ull), 16));
    R(0) = LDS64((R(5)+0x278ull));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(2) = (uint32_t)(LDS32((R(5)+0x248ull)));
    R(8) = (uint32_t)(LDS32((R(5)+0x258ull)));
    x4_ = XLD((R(0)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0x258ull), (uint64_t)(uint32_t)R(8));
    x1_ = x0_;
    ST32((R(0)+R(7)+0x30ull), (uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x1_, x0_, 78);
    R(2) = (uint32_t)((R(1)+0x1ull));
    x_ADDPS(&x1_, x0_);
    XST((R(0)+R(7)+0x10ull), x12_, 16);
    x0_ = x12_;
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x2_;
    x_ANDPS(&x2_, XLDS((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, x3_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    XST((R(0)+R(7)+0x20ull), x1_, 16);
    x_SUBPS(&x0_, x4_);
    XST((R(0)+R(7)), x0_, 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aeb007; }
    goto L_1aeafeb;
L_1aeafeb:
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aeaffaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((R(6)+0x5ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_1aeb000;
L_1aeb000:
    R(8) = (uint32_t)(LDS32((R(5)+0x258ull)));
    goto L_1aeb007;
L_1aeb007:
    R(2) = LDS64((R(5)+0x240ull));
    goto L_1aeb00e;
L_1aeb00e:
    x13_ = XLDS((R(5)+0x10ull), 16);
    x10_ = XLDS((R(5)), 16);
    goto L_1aeb018;
L_1aeb018:
    x2_ = XLDS((R(5)+0xb0ull), 16);
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    x3_ = XLDS((R(5)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x4_ = XLDS((R(5)+0xd0ull), 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x5_ = XLDS(0x1f70480ull, 16);
    STS64((R(5)+0x240ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeb044ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aead80; }
    goto L_1aeb04a;
L_1aeb04a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb7e4; }
    goto L_1aeb054;
L_1aeb054:
    R(0) = LDS64((R(5)+0x30ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBPS(&x10_, XLDS((R(5)+0x50ull), 16));
    x_ADDPS(&x13_, XLDS((R(5)+0x50ull), 16));
    STS32((R(5)+0x230ull), 0x3f800000ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(0)), 16);
    R(0) = LDS64((R(5)+0x20ull));
    STS32((R(5)+0x258ull), (uint64_t)(uint32_t)R(8));
    XSTS((R(5)), x10_, 16);
    XSTS((R(5)+0x10ull), x13_, 16);
    x15_ = XLD((R(0)), 16);
    x_SUBPS(&x15_, x3_);
    R(0) = LDS64((R(5)+0x28ull));
    R(12) = (uint32_t)(0x2ull);
    x2_ = XLD((R(0)), 16);
    x_SUBPS(&x2_, x3_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 201);
    x_SHUFPS(&x15_, x15_, 210);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x15_, x2_);
    x_SUBPS(&x15_, x1_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x15_, x0_);
    x_MULPS(&x3_, x15_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x230ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xc0ull), x0_, 16);
    XSTS((R(5)+0x50ull), x1_, 16);
    { uint64_t a_ = LD8((R(13)+0x12ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aeb437; }
    goto L_1aeb121;
L_1aeb121:
    x14_ = XLDS((R(5)+0x90ull), 16);
    goto L_1aeb130;
L_1aeb130:
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x13_ = XLD((R(14)+R(1)*8), 16);
    x_CMPPS(&x0_, x13_, 1);
    x1_ = x13_;
    x_CMPPS(&x1_, x10_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb428; }
    goto L_1aeb169;
L_1aeb169:
    STS32((R(5)+0x230ull), 0x34000000ull);
    R(10) = (R(5)+0xe0ull);
    x12_ = XLDS((R(5)+0x230ull), 4);
    x8_ = x13_;
    x10_ = x13_;
    x_SHUFPS(&x12_, x12_, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x10_, x13_, 0);
    x_SHUFPS(&x8_, x8_, 85);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1aeb1b0;
L_1aeb1b0:
    x5_ = XLD((R(10)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x7_;
    x6_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x10_, 0);
    x9_ = x6_;
    x_SHUFPS(&x9_, x6_, 85);
    x_CMPPS(&x2_, x8_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x6_;
    x1_ = x9_;
    x_CMPPS(&x0_, x10_, 0);
    x_CMPPS(&x1_, x8_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb29a; }
    goto L_1aeb20d;
L_1aeb20d:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb27d; }
    goto L_1aeb225;
L_1aeb225:
    x_SUBPS(&x5_, x6_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
    x3_ = x11_;
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x6_, x12_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x0_ = x3_;
    x_MULPS(&x6_, x7_);
    x1_ = x3_;
    x4_ = x7_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x5_, x6_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1aeb27d; }
    goto L_1aeb270;
L_1aeb270:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb41c; }
    goto L_1aeb27a;
L_1aeb27a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aeb27d;
L_1aeb27d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeb28bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeb1b0; }
    goto L_1aeb291;
L_1aeb291:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb41c; }
    goto L_1aeb29a;
L_1aeb29a:
    x0_ = XLDS((R(5)+0x80ull), 16);
    x6_ = x13_;
    x_MULPS(&x6_, XLDS((R(5)+0x70ull), 16));
    x2_ = x14_;
    R(0) = LDS64((R(5)+0x270ull));
    x_MULPS(&x0_, x13_);
    x_MULPS(&x2_, x13_);
    x3_ = x6_;
    x_UNPCKHPS(&x6_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x1_ = x2_;
    x0_ = x3_;
    x_UNPCKLPS(&x1_, x11_);
    x0_.q[1] = x1_.q[0];
    x_UNPCKHPS(&x2_, x11_);
    x6_.q[1] = x2_.q[0];
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x6_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, XLDS((R(5)+0x50ull), 16));
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1aeb41c; }
    goto L_1aeb30a;
L_1aeb30a:
    R(9) = LDS64((R(5)+0x20ull));
    R(0) = (R(5)+0xb0ull);
    R(8) = LDS64((R(5)+0x28ull));
    R(1) = (R(5)+0x60ull);
    R(2) = LDS64((R(5)+0x30ull));
    x0_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x40ull);
    x_MULPS(&x2_, x15_);
    STS64((R(4)+0x20ull), R(0));
    x_SUBPS(&x0_, x2_);
    XSTS((R(5)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1aeb342ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0x40ull), 16);
    x0_ = x11_;
    x_ADDPS(&x3_, XLDS((R(5)+0xb0ull), 16));
    x_CMPPS(&x0_, XLDS((R(5)+0xb0ull), 16), 2);
    R(8) = (uint32_t)(LDS32((R(5)+0x258ull)));
    x1_ = x11_;
    x_CMPPS(&x1_, XLDS((R(5)+0x40ull), 16), 2);
    x_CMPPS(&x3_, XLDS((R(5)+0xc0ull), 16), 2);
    x_ANDPS(&x3_, x0_);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aeb852; }
    goto L_1aeb383;
L_1aeb383:
    R(1) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x3_ = XLDS((R(5)+0x60ull), 16);
    R(0) = LDS64((R(5)+0x278ull));
    x0_ = x3_;
    x2_ = XLDS(0x1f6e9e0ull, 16);
    x_SUBPS(&x0_, x6_);
    R(2) = (uint32_t)(LDS32((R(5)+0x248ull)));
    STS32((R(5)+0x258ull), (uint64_t)(uint32_t)R(8));
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = x0_;
    ST32((R(0)+R(7)+0x30ull), (uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x1_, x0_, 78);
    R(2) = (uint32_t)((R(1)+0x1ull));
    x_ADDPS(&x1_, x0_);
    XST((R(0)+R(7)), x6_, 16);
    XST((R(0)+R(7)+0x10ull), x3_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_ANDPS(&x2_, XLDS((R(5)+0xa0ull), 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    XST((R(0)+R(7)+0x20ull), x1_, 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aeb852; }
    goto L_1aeb3ff;
L_1aeb3ff:
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aeb40eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(5)+0x90ull), 16);
    R(0) = (uint32_t)((R(6)+0x5ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_1aeb41c;
L_1aeb41c:
    R(8) = (uint32_t)(LDS32((R(5)+0x258ull)));
    goto L_1aeb423;
L_1aeb423:
    x10_ = XLDS((R(5)), 16);
    goto L_1aeb428;
L_1aeb428:
    R(0) = (uint32_t)(LD8((R(13)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeb431ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeb130; }
    goto L_1aeb437;
L_1aeb437:
    R(1) = (uint32_t)(LD8((R(13)+0x12ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb7e4; }
    goto L_1aeb447;
L_1aeb447:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(5)+0x268ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x278ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x240ull), R(9));
    STS64((R(5)+0x230ull), R(0));
    goto L_1aeb470;
L_1aeb470:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aeb48b; }
    goto L_1aeb475;
L_1aeb475:
    { uint64_t a_ = LD8((R(5)+R(12)+0x268ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x230ull));
    if (CC_E(&F)) { goto L_1aeb7b8; }
    goto L_1aeb48b;
L_1aeb48b:
    x9_ = XLD((R(5)+R(9)+0xe0ull), 16);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x1_ = x9_;
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = x9_;
    x10_ = XLD((R(5)+R(12)*8+0xe0ull), 16);
    x_MAXPS(&x1_, x10_);
    x_MINPS(&x15_, x10_);
    XSTS((R(5)+0x40ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb7b8; }
    goto L_1aeb4c2;
L_1aeb4c2:
    R(13) = LDS64((R(5)+0x238ull));
    goto L_1aeb4d0;
L_1aeb4d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(14)+R(0)*8), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = x3_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x3_;
    x8_ = XLD((R(14)+R(0)*8), 16);
    x_MINPS(&x0_, x8_);
    x_MAXPS(&x2_, x8_);
    x_CMPPS(&x1_, x0_, 1);
    x_CMPPS(&x2_, x15_, 1);
    x_ORPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 0);
    x_ORPS(&x0_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeb792; }
    goto L_1aeb519;
L_1aeb519:
    x2_ = x3_;
    x7_ = x8_;
    x_SUBPS(&x2_, x9_);
    x6_ = x8_;
    x_SUBPS(&x7_, x9_);
    x_SUBPS(&x6_, x10_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x7_, x7_, 85);
    x_MULPS(&x7_, x2_);
    x2_ = x3_;
    x_SUBPS(&x2_, x10_);
    x_SUBPS(&x7_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 0);
    x0_ = x2_;
    x_SHUFPS(&x6_, x6_, 85);
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x6_, x2_);
    x_SUBPS(&x6_, x1_);
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aeb792; }
    goto L_1aeb585;
L_1aeb585:
    x2_ = x9_;
    x5_ = x10_;
    x_SUBPS(&x2_, x3_);
    x4_ = x10_;
    x_SUBPS(&x5_, x3_);
    x3_ = x9_;
    x_SUBPS(&x4_, x8_);
    x_SUBPS(&x3_, x8_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x5_, x5_, 85);
    x_MULPS(&x5_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x4_, x4_, 85);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x5_, x4_);
    rt_ucomi(&F, x11_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1aeb792; }
    goto L_1aeb5ee;
L_1aeb5ee:
    x3_ = XLDS(0x1f70480ull, 16);
    x_SUBPS(&x6_, x7_);
    x2_ = XLDS((R(5)+0xd0ull), 16);
    x12_ = x3_;
    x0_ = XLD((R(5)+R(9)+0x110ull), 16);
    x1_ = x3_;
    x4_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x0_, x2_);
    x5_ = XLDS((R(5)+0x90ull), 16);
    R(0) = LDS64((R(5)+0x270ull));
    STS32((R(5)+0x258ull), 0x3f800000ull);
    x_ANDNPS(&x12_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x9_);
    x_ORPS(&x12_, x0_);
    x0_ = XLD((R(5)+R(12)*8+0x110ull), 16);
    x_ADDPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x10_;
    x_ANDPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x258ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x12_);
    x_DIVPS(&x0_, x6_);
    x6_ = XLDS((R(5)+0x90ull), 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDNPS(&x0_, x2_);
    x_SUBPS(&x12_, x1_);
    x1_ = x3_;
    x3_ = x4_;
    x_ANDPS(&x1_, x12_);
    x_MULPS(&x4_, x12_);
    x_ORPS(&x1_, x0_);
    x_MULPS(&x6_, x12_);
    x0_ = XLDS((R(5)+0x80ull), 16);
    x_MULPS(&x0_, x1_);
    x14_ = x4_;
    x_MULPS(&x3_, x1_);
    x8_ = x6_;
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0xc0ull), x0_, 16);
    x13_ = x3_;
    x_SHUFPS(&x1_, x1_, 170);
    x_UNPCKLPS(&x13_, x0_);
    x0_ = XLDS((R(5)+0x80ull), 16);
    x7_ = x5_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x12_, x12_, 170);
    x_SUBPS(&x12_, x1_);
    x_UNPCKLPS(&x7_, x11_);
    x_UNPCKLPS(&x8_, x11_);
    XSTS((R(5)+0x50ull), x0_, 16);
    x_UNPCKLPS(&x14_, x0_);
    rt_ucomi(&F, x12_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1aeb792; }
    goto L_1aeb6f2;
L_1aeb6f2:
    R(1) = (uint32_t)(LD32((R(15))));
    x0_ = x13_;
    x_UNPCKHPS(&x3_, XLDS((R(5)+0xc0ull), 16));
    x1_ = x14_;
    x_UNPCKHPS(&x4_, XLDS((R(5)+0x50ull), 16));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(2) = (uint32_t)(LDS32((R(5)+0x248ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_.q[1] = x7_.q[0];
    x1_.q[1] = x8_.q[0];
    x7_.q[0] = x13_.q[1];
    x_ADDPS(&x0_, x7_);
    ST32((R(0)+R(7)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((R(1)+0x1ull));
    x_UNPCKHPS(&x5_, x11_);
    x3_.q[1] = x5_.q[0];
    x8_.q[0] = x14_.q[1];
    x_ADDPS(&x1_, x8_);
    x_UNPCKHPS(&x6_, x11_);
    x_ADDPS(&x0_, x3_);
    x4_.q[1] = x6_.q[0];
    x_ADDPS(&x1_, x4_);
    XST((R(0)+R(7)), x0_, 16);
    x0_ = x2_;
    x_ANDPS(&x2_, XLDS((R(5)+0xa0ull), 16));
    x_ANDNPS(&x0_, x12_);
    x_ORPS(&x0_, x2_);
    XST((R(0)+R(7)+0x20ull), x0_, 16);
    XST((R(0)+R(7)+0x10ull), x1_, 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aeb792; }
    goto L_1aeb776;
L_1aeb776:
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aeb785ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x240ull));
    R(0) = (uint32_t)((R(6)+0x5ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_1aeb792;
L_1aeb792:
    R(1) = (uint32_t)(LD8((R(13)+0x12ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x1_ = XLDS((R(5)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeb7a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeb4d0; }
    goto L_1aeb7aa;
L_1aeb7aa:
    R(13) = (uint32_t)(LDS32((R(5)+0x278ull)));
    R(0) = LDS64((R(5)+0x230ull));
    goto L_1aeb7b8;
L_1aeb7b8:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS64((R(5)+0x230ull), R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS32((R(5)+0x278ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x240ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeb7deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeb470; }
    goto L_1aeb7e4;
L_1aeb7e4:
    x6_ = XLDS((R(5)+0x1d0ull), 16);
    x7_ = XLDS((R(5)+0x1c0ull), 16);
    x8_ = XLDS((R(5)+0x1b0ull), 16);
    x9_ = XLDS((R(5)+0x1a0ull), 16);
    x10_ = XLDS((R(5)+0x190ull), 16);
    x11_ = XLDS((R(5)+0x180ull), 16);
    x12_ = XLDS((R(5)+0x170ull), 16);
    x13_ = XLDS((R(5)+0x160ull), 16);
    x14_ = XLDS((R(5)+0x150ull), 16);
    x15_ = XLDS((R(5)+0x140ull), 16);
    R(4) = (R(5)+0x1e8ull);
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
L_1aeb846:
    R(8) = (uint32_t)(LDS32((R(5)+0x258ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeb84dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeb00e;
L_1aeb852:
    x14_ = XLDS((R(5)+0x90ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeb85aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeb423;
}

void F_1aeb860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aeb860:
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(15) = LDS64((R(5)+0x238ull));
    R(7) = R(1);
    R(2) = LDS64((R(5)+0x248ull));
    R(1) = (R(5)+0x80ull);
    STS64((R(5)+0x210ull), R(3));
    R(14) = R(9);
    XSTS((R(5)+0x1b0ull), x6_, 16);
    R(6) = (uint32_t)(LD32((R(15))));
    XSTS((R(5)+0x1a0ull), x7_, 16);
    XSTS((R(5)+0x190ull), x8_, 16);
    XSTS((R(5)+0x180ull), x9_, 16);
    XSTS((R(5)+0x170ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(5)+0x160ull), x11_, 16);
    XSTS((R(5)+0x150ull), x12_, 16);
    XSTS((R(5)+0x140ull), x13_, 16);
    XSTS((R(5)+0x130ull), x14_, 16);
    XSTS((R(5)+0x120ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1aeb901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b082c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x220ull));
    R(8) = 0xffffffffffffff0ull;
    R(2) = (uint32_t)(LD8((R(3)+0x12ull)));
    R(13) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = R(13), b_ = LD64((R(14)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(5)+0xe0ull), R(13));
    R(1) = (R(2)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aeb93a; }
    goto L_1aeb937;
L_1aeb937:
    R(0) = R(8);
    goto L_1aeb93a;
L_1aeb93a:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aeb943ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(1)+0xfull);
    R(14) = (R(4)+0x30ull);
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aeb95f; }
    goto L_1aeb95c;
L_1aeb95c:
    R(0) = R(8);
    goto L_1aeb95f;
L_1aeb95f:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aeb968ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x30ull);
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x40ull), R(0));
    R(0) = (R(2)+0xfull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aeb988; }
    goto L_1aeb985;
L_1aeb985:
    R(0) = R(8);
    goto L_1aeb988;
L_1aeb988:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aeb991ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LDS64((R(5)+0x228ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(7)+0x40ull), 16);
    R(2) = R(13);
    R(9) = LDS64((R(5)+0x218ull));
    XSTS((R(5)+0xf0ull), x0_, 16);
    R(12) = (R(4)+0x30ull);
    x0_ = XLD((R(7)+0x50ull), 16);
    R(0) = LD64((R(1)));
    R(9) = LD64((R(9)+0x20ull));
    STS64((R(5)+0xe8ull), R(12));
    XSTS((R(5)+0x100ull), x1_, 16);
    XSTS((R(5)+0x110ull), x0_, 16);
    STS64((R(4)+0x20ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aeb9e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (R(5)+0xf0ull);
    x15_ = XLDS((R(5)+0xa0ull), 16);
    R(2) = (uint32_t)(0x3ull);
    x13_ = XLDS((R(5)+0x90ull), 16);
    x7_ = x10_;
    x14_ = XLDS((R(5)+0x80ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0x238ull), 0x34000000ull);
    x3_ = XLDS((R(5)+0x238ull), 4);
    XSTS((R(5)+0x238ull), x0_, 4);
    x6_ = XLDS((R(5)+0x238ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x_SUBPS(&x7_, x6_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ANDPS(&x3_, XLDS(0x1d3c430ull, 16));
    x4_ = x6_;
    XSTS((R(5)+0x70ull), x3_, 16);
    STS64((R(5)+0x8ull), R(2));
    x5_ = x7_;
    goto L_1aeba60;
L_1aeba60:
    x1_ = XLD((R(0)), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x14_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(0)), x2_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MINPS(&x4_, x2_);
    x_MAXPS(&x5_, x2_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeba98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeba60; }
    goto L_1aeba9a;
L_1aeba9a:
    R(0) = LDS64((R(5)+0x240ull));
    x_SUBPS(&x4_, x3_);
    x12_ = XLDS((R(5)+0xf0ull), 16);
    x_ADDPS(&x5_, x3_);
    R(7) = LDS64((R(5)+0x230ull));
    R(10) = (uint32_t)((R(1)+0x2ull));
    x_SHUFPS(&x12_, x12_, 170);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = XLD((R(0)), 16);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDPS(&x9_, x12_);
    XSTS((R(5)+0xb0ull), x4_, 16);
    XSTS((R(5)+0xc0ull), x5_, 16);
    XSTS((R(5)+0x50ull), x12_, 16);
    XSTS((R(5)+0x30ull), x9_, 16);
    { uint64_t a_ = LD8((R(3)+0x12ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aebe3a; }
    goto L_1aebaef;
L_1aebaef:
    x11_ = XLDS(0x1f70480ull, 16);
    x8_ = x11_;
    x_ANDNPS(&x8_, x12_);
    XSTS((R(5)+0xd0ull), x8_, 16);
    goto L_1aebb10;
L_1aebb10:
    R(0) = LDS64((R(5)+0x40ull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(14)+R(2)*8), 16);
    x2_ = x3_;
    XSTS((R(5)+0x60ull), x3_, 16);
    x_SHUFPS(&x2_, x3_, 85);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(14)+R(2)*8), x2_, 16);
    x_SHUFPS(&x2_, x2_, 170);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    x0_ = x2_;
    x_SUBPS(&x0_, x12_);
    XST((R(0)+R(2)*8), x0_, 16);
    x3_ = XLD((R(14)+R(2)*8), 16);
    x_ANDPS(&x3_, x11_);
    x_ORPS(&x3_, x8_);
    x_MINPS(&x6_, x3_);
    x_MAXPS(&x7_, x3_);
    XSTS((R(5)+0x10ull), x6_, 16);
    XSTS((R(5)+0x20ull), x7_, 16);
    XST((R(14)+R(2)*8), x3_, 16);
    if (CC_BE(&F)) { goto L_1aebe04; }
    goto L_1aebb8b;
L_1aebb8b:
    x1_ = x5_;
    STS8((R(5)+0x238ull), 0x1ull);
    x_CMPPS(&x1_, x3_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x_ORPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aebe01; }
    goto L_1aebbba;
L_1aebbba:
    x8_ = XLD((R(14)+R(2)*8), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = x8_;
    STS32((R(5)), 0x34000000ull);
    x12_ = XLDS((R(5)), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x11_, x8_, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (R(5)+0xf0ull);
    x_SHUFPS(&x8_, x8_, 85);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1aebbf0;
L_1aebbf0:
    x5_ = XLD((R(10)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x7_;
    x6_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x11_, 0);
    x9_ = x6_;
    x_SHUFPS(&x9_, x6_, 85);
    x_CMPPS(&x2_, x8_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x6_;
    x0_ = x9_;
    x_CMPPS(&x1_, x11_, 0);
    x_CMPPS(&x0_, x8_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aebcda; }
    goto L_1aebc4d;
L_1aebc4d:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aebcbd; }
    goto L_1aebc65;
L_1aebc65:
    x_SUBPS(&x5_, x6_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
    x3_ = x10_;
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x6_, x12_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x0_ = x3_;
    x_MULPS(&x6_, x7_);
    x1_ = x3_;
    x4_ = x7_;
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x5_, x6_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1aebcbd; }
    goto L_1aebcb0;
L_1aebcb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aebdc0; }
    goto L_1aebcba;
L_1aebcba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aebcbd;
L_1aebcbd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aebccbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aebbf0; }
    goto L_1aebcd1;
L_1aebcd1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aebdc0; }
    goto L_1aebcda;
L_1aebcda:
    R(1) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x5_ = XLDS((R(5)+0x60ull), 16);
    R(0) = LDS64((R(5)+0x248ull));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(2) = (uint32_t)(LDS32((R(5)+0x208ull)));
    STS32((R(5)), (uint64_t)(uint32_t)R(11));
    x4_ = XLD((R(0)), 16);
    R(0) = LDS64((R(5)+0x200ull));
    x1_ = XLD((R(0)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_SUBPS(&x1_, x5_);
    ST32((R(0)+R(7)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((R(1)+0x1ull));
    x_MULPS(&x1_, x4_);
    XST((R(0)+R(7)), x5_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_ANDPS(&x1_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x0_, x5_);
    XST((R(0)+R(7)+0x10ull), x0_, 16);
    x0_ = x10_;
    x_SUBPS(&x0_, x3_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(0)+R(7)+0x20ull), x2_, 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aebdc0; }
    goto L_1aebd66;
L_1aebd66:
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aebd75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(5)+0xb0ull), 16);
    R(0) = (uint32_t)((R(6)+0x5ull));
    x5_ = XLDS((R(5)+0xc0ull), 16);
    R(10) = (uint32_t)(0x2ull);
    x6_ = XLDS((R(5)+0x10ull), 16);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x8_ = XLDS((R(5)+0xd0ull), 16);
    x9_ = XLDS((R(5)+0x30ull), 16);
    x11_ = XLDS(0x1f70480ull, 16);
    x12_ = XLDS((R(5)+0x50ull), 16);
    R(8) = (uint32_t)(LDS8((R(5)+0x238ull)));
    R(11) = (uint32_t)(LDS32((R(5))));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_1aebe04;
L_1aebdc0:
    x4_ = XLDS((R(5)+0xb0ull), 16);
    R(10) = (uint32_t)(0x2ull);
    x5_ = XLDS((R(5)+0xc0ull), 16);
    x6_ = XLDS((R(5)+0x10ull), 16);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x8_ = XLDS((R(5)+0xd0ull), 16);
    x9_ = XLDS((R(5)+0x30ull), 16);
    x11_ = XLDS(0x1f70480ull, 16);
    x12_ = XLDS((R(5)+0x50ull), 16);
    R(8) = (uint32_t)(LDS8((R(5)+0x238ull)));
    goto L_1aebe04;
L_1aebe01:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aebe04;
L_1aebe04:
    ST8((R(13)+R(12)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x12ull)));
    x15_ = XLDS((R(5)+0xa0ull), 16);
    x13_ = XLDS((R(5)+0x90ull), 16);
    x14_ = XLDS((R(5)+0x80ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aebe2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aebb10; }
    goto L_1aebe31;
L_1aebe31:
    x3_ = XLDS((R(5)+0x70ull), 16);
    R(2) = (uint32_t)(0x3ull);
    goto L_1aebe3a;
L_1aebe3a:
    R(0) = (uint32_t)(LD8((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec494; }
    goto L_1aebe47;
L_1aebe47:
    R(8) = LDS64((R(5)+0x228ull));
    x_SUBPS(&x6_, x3_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_ADDPS(&x7_, x3_);
    x2_ = XLD((R(3)+0x4ull), 4);
    R(13) = (R(5)+0xf0ull);
    x3_ = XLD((R(3)), 4);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(8)+0x30ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x5_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    R(0) = LDS64((R(5)+0xe0ull));
    x_MULPS(&x2_, x3_);
    x_MULPS(&x5_, x3_);
    R(0) = (uint32_t)(LD8((R(0))));
    x_MULPS(&x4_, x3_);
    XSTS((R(5)+0x10ull), x6_, 16);
    x1_ = x5_;
    XSTS((R(5)+0x20ull), x7_, 16);
    x_UNPCKLPS(&x1_, x2_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(5)+0x218ull));
    x8_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x10_);
    x8_.q[1] = x0_.q[0];
    R(0) = LD64((R(0)+0x20ull));
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x8_, x0_);
    x_UNPCKHPS(&x4_, x10_);
    x5_.q[1] = x4_.q[0];
    x2_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(0)+R(1)*4), 4);
    x_ADDPS(&x8_, x5_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x0_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    R(0) = LD64((R(8)+0x28ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x1_ = x3_;
    XSTS((R(5)+0x30ull), x8_, 16);
    x_SHUFPS(&x1_, x3_, 85);
    x0_ = x3_;
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0x60ull), x1_, 16);
    goto L_1aebf63;
L_1aebf63:
    x12_ = XLD((R(13)), 16);
    x0_ = x7_;
    R(11) = (uint32_t)(LD8((R(3)+0x12ull)));
    x1_ = x12_;
    x_CMPPS(&x0_, x12_, 1);
    x_CMPPS(&x1_, x6_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec0cf; }
    goto L_1aebf9a;
L_1aebf9a:
    STS32((R(5)+0x218ull), 0x34000000ull);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    x0_ = XLDS((R(5)+0x218ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x70ull), x0_, 16);
    x11_ = x12_;
    x_SHUFPS(&x11_, x12_, 0);
    x9_ = x12_;
    x_SHUFPS(&x9_, x12_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec0c2; }
    goto L_1aebfd9;
L_1aebfd9:
    R(10) = R(14);
    goto L_1aebfe0;
L_1aebfe0:
    x5_ = XLD((R(10)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x7_;
    x6_ = XLD((R(14)+R(0)*8), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x11_, 0);
    x8_ = x6_;
    x_SHUFPS(&x8_, x6_, 85);
    x_CMPPS(&x2_, x9_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x6_;
    x1_ = x8_;
    x_CMPPS(&x0_, x11_, 0);
    x_CMPPS(&x1_, x9_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec4fc; }
    goto L_1aec03a;
L_1aec03a:
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec0aa; }
    goto L_1aec052;
L_1aec052:
    x_SUBPS(&x5_, x6_);
    x0_ = x9_;
    x_ADDPS(&x6_, XLDS((R(5)+0x70ull), 16));
    x_SUBPS(&x0_, x8_);
    x3_ = x10_;
    x_SUBPS(&x7_, x8_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x0_ = x3_;
    x_MULPS(&x6_, x7_);
    x1_ = x3_;
    x4_ = x7_;
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x5_, x6_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1aec0aa; }
    goto L_1aec09d;
L_1aec09d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec617; }
    goto L_1aec0a7;
L_1aec0a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aec0aa;
L_1aec0aa:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aec0b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aebfe0; }
    goto L_1aec0bd;
L_1aec0bd:
    x8_ = XLDS((R(5)+0x30ull), 16);
    goto L_1aec0c2;
L_1aec0c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aec501; }
    goto L_1aec0cb;
L_1aec0cb:
    R(2) = LDS64((R(5)+0x8ull));
    goto L_1aec0cf;
L_1aec0cf:
    R(11) = LDS64((R(5)+0x240ull));
    R(10) = (uint32_t)(LDS32((R(5)+0x208ull)));
    R(9) = LDS64((R(5)+0x248ull));
    goto L_1aec0e4;
L_1aec0e4:
    x6_ = XLDS((R(5)+0x10ull), 16);
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x7_ = XLDS((R(5)+0x20ull), 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x8ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aec0f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aebf63; }
    goto L_1aec0fe;
L_1aec0fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = LDS64((R(5)+0xe8ull));
    if (CC_E(&F)) { goto L_1aec494; }
    goto L_1aec10f;
L_1aec10f:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(5)+0xf0ull);
    STS32((R(5)+0x218ull), (uint64_t)(uint32_t)R(13));
    R(2) = R(3);
    STS64((R(5)+0x228ull), R(0));
    R(1) = (uint32_t)(0x2ull);
    goto L_1aec130;
L_1aec130:
    x11_ = XLD((R(0)), 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = x11_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x11_;
    x12_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    R(0) = (uint32_t)(LD8((R(2)+0x12ull)));
    x_MINPS(&x0_, x12_);
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    x_MAXPS(&x1_, x12_);
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0x10ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec456; }
    goto L_1aec16b;
L_1aec16b:
    R(13) = LDS64((R(5)+0x220ull));
    goto L_1aec172;
L_1aec172:
    { uint64_t a_ = LD8((R(3)+R(12))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) { goto L_1aec188; }
    goto L_1aec17b;
L_1aec17b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(0)+R(12))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec422; }
    goto L_1aec188;
L_1aec188:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x8_ = XLD((R(14)+R(2)*8), 16);
    x9_ = XLD((R(14)+R(8)*8), 16);
    x2_ = x8_;
    x_MAXPS(&x2_, x9_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = x8_;
    x_MINPS(&x0_, x9_);
    x_CMPPS(&x1_, x0_, 1);
    x_ORPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 0);
    x_ORPS(&x0_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec41a; }
    goto L_1aec1d0;
L_1aec1d0:
    x2_ = x11_;
    x7_ = x12_;
    x_SUBPS(&x2_, x8_);
    x6_ = x12_;
    x_SUBPS(&x7_, x8_);
    x_SUBPS(&x6_, x9_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x7_, x7_, 85);
    x_MULPS(&x7_, x2_);
    x2_ = x11_;
    x_SUBPS(&x2_, x9_);
    x_SUBPS(&x7_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 0);
    x0_ = x2_;
    x_SHUFPS(&x6_, x6_, 85);
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x6_, x2_);
    x_SUBPS(&x6_, x1_);
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aec41a; }
    goto L_1aec23e;
L_1aec23e:
    x2_ = x8_;
    x5_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x8_;
    x_SUBPS(&x5_, x11_);
    x4_ = x9_;
    x_SUBPS(&x4_, x12_);
    x_SUBPS(&x3_, x12_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x5_, x5_, 85);
    x_MULPS(&x5_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x4_, x4_, 85);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x5_, x4_);
    rt_ucomi(&F, x10_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1aec41a; }
    goto L_1aec2a9;
L_1aec2a9:
    x2_ = XLDS(0x1f70480ull, 16);
    x_SUBPS(&x6_, x7_);
    x3_ = XLDS((R(5)+0x50ull), 16);
    x4_ = x2_;
    R(0) = LDS64((R(5)+0x40ull));
    x1_ = x2_;
    x_ANDPS(&x8_, x2_);
    STS32((R(5)+0x200ull), 0x3f800000ull);
    x_ANDPS(&x9_, x2_);
    x0_ = XLD((R(0)+R(2)*8), 16);
    x_ADDPS(&x0_, x3_);
    x_ANDNPS(&x4_, x0_);
    x0_ = XLD((R(0)+R(8)*8), 16);
    x_ADDPS(&x0_, x3_);
    x_ORPS(&x4_, x8_);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x200ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ORPS(&x1_, x9_);
    x_DIVPS(&x0_, x6_);
    x_SUBPS(&x1_, x4_);
    x6_ = x15_;
    x_MULPS(&x0_, x7_);
    x7_ = x15_;
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_ANDNPS(&x2_, x3_);
    x_SUBPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x80ull), 16);
    x5_ = x1_;
    x_ANDPS(&x0_, x4_);
    x_MULPS(&x1_, x4_);
    x_ORPS(&x0_, x2_);
    x_MULPS(&x7_, x4_);
    x2_ = XLDS((R(5)+0x90ull), 16);
    x3_ = x2_;
    x_MULPS(&x5_, x0_);
    x_MULPS(&x2_, x4_);
    x14_ = x1_;
    x_MULPS(&x3_, x0_);
    x9_ = x7_;
    x_MULPS(&x6_, x0_);
    x13_ = x5_;
    x_SHUFPS(&x0_, x0_, 170);
    x_SHUFPS(&x4_, x4_, 170);
    x_SUBPS(&x4_, x0_);
    XSTS((R(5)+0x60ull), x3_, 16);
    x8_ = x6_;
    x_UNPCKLPS(&x13_, x3_);
    x_UNPCKLPS(&x8_, x10_);
    XSTS((R(5)+0x70ull), x2_, 16);
    x_UNPCKLPS(&x14_, x2_);
    rt_ucomi(&F, x4_.f[0], (XLD((R(11)), 4)).f[0]);
    x_UNPCKLPS(&x9_, x10_);
    if (CC_A(&F)) { goto L_1aec41a; }
    goto L_1aec383;
L_1aec383:
    R(1) = (uint32_t)(LD32((R(15))));
    x0_ = x14_;
    x_UNPCKHPS(&x1_, XLDS((R(5)+0x70ull), 16));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_UNPCKHPS(&x5_, XLDS((R(5)+0x60ull), 16));
    x3_ = XLDS(0x1f6e9e0ull, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((R(1)+0x1ull));
    x2_ = x3_;
    x0_.q[1] = x9_.q[0];
    x_ANDPS(&x2_, XLD((R(9)), 16));
    x_ANDNPS(&x3_, x4_);
    x9_.q[0] = x14_.q[1];
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x0_, x9_);
    x_UNPCKHPS(&x7_, x10_);
    x1_.q[1] = x7_.q[0];
    x_UNPCKHPS(&x6_, x10_);
    x5_.q[1] = x6_.q[0];
    XST((R(0)+R(7)+0x20ull), x3_, 16);
    x_ADDPS(&x0_, x1_);
    ST32((R(0)+R(7)+0x30ull), (uint64_t)(uint32_t)R(10));
    x1_ = x13_;
    x1_.q[1] = x8_.q[0];
    x8_.q[0] = x13_.q[1];
    x_ADDPS(&x1_, x8_);
    XST((R(0)+R(7)), x0_, 16);
    x_ADDPS(&x1_, x5_);
    XST((R(0)+R(7)+0x10ull), x1_, 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aec41a; }
    goto L_1aec3fd;
L_1aec3fd:
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aec40cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(5)+0xa0ull), 16);
    R(0) = (uint32_t)((R(6)+0x5ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_1aec41a;
L_1aec41a:
    x1_ = XLDS((R(5)+0x10ull), 16);
    x0_ = XLDS((R(5)+0x20ull), 16);
    goto L_1aec422;
L_1aec422:
    R(0) = (uint32_t)(LD8((R(13)+0x12ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = LDS64((R(5)+0x248ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LDS32((R(5)+0x208ull)));
    R(11) = LDS64((R(5)+0x240ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aec442ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec172; }
    goto L_1aec448;
L_1aec448:
    R(13) = (uint32_t)(LDS32((R(5)+0x218ull)));
    R(2) = LDS64((R(5)+0x220ull));
    goto L_1aec456;
L_1aec456:
    R(0) = LDS64((R(5)+0x228ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(9) = LDS64((R(5)+0x248ull));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (uint32_t)(LDS32((R(5)+0x208ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(5)+0x240ull));
    STS32((R(5)+0x218ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x228ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aec48eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec130; }
    goto L_1aec494;
L_1aec494:
    R(3) = LDS64((R(5)+0x210ull));
    x6_ = XLDS((R(5)+0x1b0ull), 16);
    x7_ = XLDS((R(5)+0x1a0ull), 16);
    x8_ = XLDS((R(5)+0x190ull), 16);
    x9_ = XLDS((R(5)+0x180ull), 16);
    x10_ = XLDS((R(5)+0x170ull), 16);
    x11_ = XLDS((R(5)+0x160ull), 16);
    x12_ = XLDS((R(5)+0x150ull), 16);
    x13_ = XLDS((R(5)+0x140ull), 16);
    x14_ = XLDS((R(5)+0x130ull), 16);
    x15_ = XLDS((R(5)+0x120ull), 16);
    R(4) = (R(5)+0x1c0ull);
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
L_1aec4fc:
    x8_ = XLDS((R(5)+0x30ull), 16);
    goto L_1aec501;
L_1aec501:
    R(11) = LDS64((R(5)+0x240ull));
    x4_ = x14_;
    R(9) = LDS64((R(5)+0x248ull));
    x2_ = x13_;
    R(10) = (uint32_t)(LDS32((R(5)+0x208ull)));
    x3_ = x15_;
    x_MULPS(&x4_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x_MULPS(&x2_, x12_);
    x_MULPS(&x3_, x12_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SUBPS(&x0_, XLDS((R(5)+0x60ull), 16));
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1aec621; }
    goto L_1aec580;
L_1aec580:
    x4_ = XLD((R(9)), 16);
    x3_ = x5_;
    R(1) = (uint32_t)(LD32((R(15))));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULPS(&x0_, x8_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((R(1)+0x1ull));
    x_SUBPS(&x3_, x0_);
    XST((R(0)+R(7)+0x10ull), x5_, 16);
    ST32((R(0)+R(7)+0x30ull), (uint64_t)(uint32_t)R(10));
    x0_ = x3_;
    XST((R(0)+R(7)), x3_, 16);
    x_SUBPS(&x0_, x5_);
    x_MULPS(&x0_, x4_);
    x_ANDPS(&x4_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x4_);
    XST((R(0)+R(7)+0x20ull), x2_, 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aec621; }
    goto L_1aec5e5;
L_1aec5e5:
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aec5f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(5)+0xa0ull), 16);
    R(0) = (uint32_t)((R(6)+0x5ull));
    x13_ = XLDS((R(5)+0x90ull), 16);
    x14_ = XLDS((R(5)+0x80ull), 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aec612ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec0cb;
L_1aec617:
    x8_ = XLDS((R(5)+0x30ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aec61cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec0cb;
L_1aec621:
    R(2) = LDS64((R(5)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aec625ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec0e4;
}

void F_1aec630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1aec630:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x814ull)));
    R(7) = R(2);
    R(3) = R(1);
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1aec65f; }
    goto L_1aec65c;
L_1aec65c:
    R(5) = (uint32_t)((R(0)+R(0)));
    goto L_1aec65f;
L_1aec65f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1aec666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1ae42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x810ull)));
    R(6) = R(0);
    R(2) = LD64((R(3)+0x808ull));
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aec6a6; }
    goto L_1aec686;
L_1aec686:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec699; }
    goto L_1aec68b;
L_1aec68b:
    x0_ = XLD((R(2)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    goto L_1aec699;
L_1aec699:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1aec6a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1aec686; }
    goto L_1aec6a6;
L_1aec6a6:
    R(0) = (uint32_t)(LD32((R(3)+0x810ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1aec6c3; }
    goto L_1aec6b5;
L_1aec6b5:
    x0_ = XLD((R(7)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    goto L_1aec6c3;
L_1aec6c3:
    { uint64_t a_ = LD32((R(3)+0x814ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = LD64((R(3)+0x808ull));
    if (CC_L(&F)) { goto L_1aec6f8; }
    goto L_1aec6d3;
L_1aec6d3:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aec6e1; }
    goto L_1aec6d8;
L_1aec6d8:
    ST8((R(3)+0x800ull), 0x0ull);
    goto L_1aec6f8;
L_1aec6e1:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aec6f8; }
    goto L_1aec6e6;
L_1aec6e6:
    R(4) -= 8; STS64(R(4), 0x1aec6ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aec6f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1aec6f8;
L_1aec6f8:
    R(1) = (uint32_t)(LD32((R(3)+0x810ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x808ull), R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(3)+0x814ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x810ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1aec740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aec740:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffbf8ull);
    { uint64_t a_ = R(4), b_ = 0x4f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    STS64((R(4)+0x70ull), R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(13) = R(1);
    ST32((R(5)+0x320ull), 0x0ull);
    ST16((R(5)+0x418ull), 0x2ull);
    ST8((R(5)+0x41aull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeccb5; }
    goto L_1aec784;
L_1aec784:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x68ull), R(0));
    goto L_1aec7f2;
L_1aec7f2:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(15));
    if (CC_B(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0x428ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aecbc1; }
    goto L_1aec81b;
L_1aec81b:
    goto L_1aec820;
L_1aec820:
    R(0) = (uint32_t)(LD32((R(8))));
    R(9) = (R(4)+0x78ull);
    R(2) = LD64((R(13)+0x10ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(13)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x420ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x70ull), R(8));
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aec863ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x11_, XLDS((R(4)+0x48ull), 4));
    x4_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x44ull), 4));
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x3_, XLDS((R(4)+0x48ull), 4));
    x12_ = XLDS((R(4)+0x4cull), 4);
    x0_ = x11_;
    x_SUBSS(&x12_, XLDS((R(4)+0x40ull), 4));
    x6_ = XLDS((R(4)+0x58ull), 4);
    x13_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x5_ = XLDS((R(4)+0x5cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x13_, x3_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x11_, x3_);
    x_MULSS(&x4_, x6_);
    x_XORPS(&x3_, x3_);
    x0_ = x13_;
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x0_, x13_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1aec929; }
    goto L_1aec912;
L_1aec912:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    goto L_1aec929;
L_1aec929:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (R(5)+0x418ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(5)+0xffffffffffffffb0ull);
    goto L_1aec940;
L_1aec940:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aecab2; }
    goto L_1aec94b;
L_1aec94b:
    R(2) = LD64((R(13)+0x10ull));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(1) = LD64((R(13)+0x8ull));
    R(8) = (R(5)+0xffffffffffffff88ull);
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1aec977ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x2_, x6_);
    x8_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x8_, x5_);
    x9_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_SUBSS(&x9_, x7_);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x3_, x6_);
    R(0) = (uint32_t)(LD8((R(14))));
    x_SUBSS(&x4_, x7_);
    x10_ = x2_;
    x0_ = x8_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x0_, x3_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x8_, x4_);
    x0_ = x9_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x_SUBSS(&x9_, x2_);
    x2_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1aecac7; }
    goto L_1aeca3d;
L_1aeca3d:
    x2_ = x8_;
    x0_ = x10_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x10_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1aeca84; }
    goto L_1aeca6d;
L_1aeca6d:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_1aeca84;
L_1aeca84:
    x_MULSS(&x8_, x11_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1d3c5a8ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aecac7; }
    goto L_1aecaa7;
L_1aecaa7:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1aecac7;
L_1aecab2:
    { uint64_t a_ = LD8((R(13)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    if (CC_E(&F)) { goto L_1aecac4; }
    goto L_1aecabc;
L_1aecabc:
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1aecac7;
L_1aecac4:
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(7)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1aecac7;
L_1aecac7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aecad3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec940; }
    goto L_1aecad9;
L_1aecad9:
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((R(9)+R(9)*2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(1)+R(1)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x1_ = XLDS((R(4)+0x50ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)((R(1)+0x2ull));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(5)+R(8)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(5)+R(2)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    ST32((R(5)+R(1)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x420ull)));
    ST32((R(5)+R(9)*4+0x2d0ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+R(9)+0x310ull), (uint64_t)(uint8_t)R(3));
    R(15) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aecbbc; }
    goto L_1aecbb2;
L_1aecbb2:
    R(8) = LDS64((R(4)+0x70ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aecbb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec820;
L_1aecbbc:
    R(0) = LDS64((R(4)+0x68ull));
    goto L_1aecbc1;
L_1aecbc1:
    R(3) = (R(5)+0xffffffffffffffd0ull);
    R(7) = (R(5)+0x210ull);
    R(6) = (R(5)+0x2d0ull);
    R(14) = (R(5)+0x310ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aecc13; }
    goto L_1aecbdf;
L_1aecbdf:
    goto L_1aecbe0;
L_1aecbe0:
    R(9) = (uint32_t)(LD8((R(14))));
    R(1) = (R(13)+0x20ull);
    R(8) = (uint32_t)(LD32((R(6))));
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aecbf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af43a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (R(6)+0x4ull);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (R(14)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aecc0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aecbe0; }
    goto L_1aecc0e;
L_1aecc0e:
    R(0) = LDS64((R(4)+0x68ull));
    goto L_1aecc13;
L_1aecc13:
    R(2) = (uint32_t)(LD32((R(5)+0x428ull)));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x68ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aecc27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aec7f2; }
    goto L_1aecc2d;
L_1aecc2d:
    x15_ = XLDS((R(4)+0x430ull), 16);
    x14_ = XLDS((R(4)+0x440ull), 16);
    x13_ = XLDS((R(4)+0x450ull), 16);
    x12_ = XLDS((R(4)+0x460ull), 16);
    x11_ = XLDS((R(4)+0x470ull), 16);
    x10_ = XLDS((R(4)+0x480ull), 16);
    x9_ = XLDS((R(4)+0x490ull), 16);
    x8_ = XLDS((R(4)+0x4a0ull), 16);
    x7_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4c0ull), 16);
    R(15) = LDS64((R(4)+0x4d0ull));
    R(14) = LDS64((R(4)+0x4d8ull));
    R(12) = LDS64((R(4)+0x4e0ull));
    R(7) = LDS64((R(4)+0x4e8ull));
    R(6) = LDS64((R(4)+0x4f0ull));
    R(3) = LDS64((R(4)+0x510ull));
    goto L_1aeccb5;
L_1aeccb5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x4f8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1aeccd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aeccd0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffbf8ull);
    { uint64_t a_ = R(4), b_ = 0x4f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    STS64((R(4)+0x70ull), R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(13) = R(1);
    ST32((R(5)+0x320ull), 0x0ull);
    ST16((R(5)+0x418ull), 0x2ull);
    ST8((R(5)+0x41aull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aed245; }
    goto L_1aecd14;
L_1aecd14:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x68ull), R(0));
    goto L_1aecd82;
L_1aecd82:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(15));
    if (CC_B(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0x428ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aed151; }
    goto L_1aecdab;
L_1aecdab:
    goto L_1aecdb0;
L_1aecdb0:
    R(0) = (uint32_t)(LD32((R(8))));
    R(9) = (R(4)+0x78ull);
    R(2) = LD64((R(13)+0x10ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(13)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x420ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x70ull), R(8));
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aecdf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x11_, XLDS((R(4)+0x48ull), 4));
    x4_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x44ull), 4));
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x3_, XLDS((R(4)+0x48ull), 4));
    x12_ = XLDS((R(4)+0x4cull), 4);
    x0_ = x11_;
    x_SUBSS(&x12_, XLDS((R(4)+0x40ull), 4));
    x6_ = XLDS((R(4)+0x58ull), 4);
    x13_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x5_ = XLDS((R(4)+0x5cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x13_, x3_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x11_, x3_);
    x_MULSS(&x4_, x6_);
    x_XORPS(&x3_, x3_);
    x0_ = x13_;
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x0_, x13_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1aeceb9; }
    goto L_1aecea2;
L_1aecea2:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    goto L_1aeceb9;
L_1aeceb9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (R(5)+0x418ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(5)+0xffffffffffffffb0ull);
    goto L_1aeced0;
L_1aeced0:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aed042; }
    goto L_1aecedb;
L_1aecedb:
    R(2) = LD64((R(13)+0x10ull));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(1) = LD64((R(13)+0x8ull));
    R(8) = (R(5)+0xffffffffffffff88ull);
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1aecf07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x2_, x6_);
    x8_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x8_, x5_);
    x9_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_SUBSS(&x9_, x7_);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x3_, x6_);
    R(0) = (uint32_t)(LD8((R(14))));
    x_SUBSS(&x4_, x7_);
    x10_ = x2_;
    x0_ = x8_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x0_, x3_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x8_, x4_);
    x0_ = x9_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x_SUBSS(&x9_, x2_);
    x2_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1aed057; }
    goto L_1aecfcd;
L_1aecfcd:
    x2_ = x8_;
    x0_ = x10_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x10_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1aed014; }
    goto L_1aecffd;
L_1aecffd:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_1aed014;
L_1aed014:
    x_MULSS(&x8_, x11_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1d3c5a8ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aed057; }
    goto L_1aed037;
L_1aed037:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1aed057;
L_1aed042:
    { uint64_t a_ = LD8((R(13)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    if (CC_E(&F)) { goto L_1aed054; }
    goto L_1aed04c;
L_1aed04c:
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1aed057;
L_1aed054:
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(7)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1aed057;
L_1aed057:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aed063ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeced0; }
    goto L_1aed069;
L_1aed069:
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((R(9)+R(9)*2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(1)+R(1)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x1_ = XLDS((R(4)+0x50ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)((R(1)+0x2ull));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(5)+R(8)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(5)+R(2)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    ST32((R(5)+R(1)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x420ull)));
    ST32((R(5)+R(9)*4+0x2d0ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+R(9)+0x310ull), (uint64_t)(uint8_t)R(3));
    R(15) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aed14c; }
    goto L_1aed142;
L_1aed142:
    R(8) = LDS64((R(4)+0x70ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aed147ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aecdb0;
L_1aed14c:
    R(0) = LDS64((R(4)+0x68ull));
    goto L_1aed151;
L_1aed151:
    R(3) = (R(5)+0xffffffffffffffd0ull);
    R(7) = (R(5)+0x210ull);
    R(6) = (R(5)+0x2d0ull);
    R(14) = (R(5)+0x310ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aed1a3; }
    goto L_1aed16f;
L_1aed16f:
    goto L_1aed170;
L_1aed170:
    R(9) = (uint32_t)(LD8((R(14))));
    R(1) = (R(13)+0x20ull);
    R(8) = (uint32_t)(LD32((R(6))));
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aed188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af5130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (R(6)+0x4ull);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (R(14)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aed19cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aed170; }
    goto L_1aed19e;
L_1aed19e:
    R(0) = LDS64((R(4)+0x68ull));
    goto L_1aed1a3;
L_1aed1a3:
    R(2) = (uint32_t)(LD32((R(5)+0x428ull)));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x68ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aed1b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aecd82; }
    goto L_1aed1bd;
L_1aed1bd:
    x15_ = XLDS((R(4)+0x430ull), 16);
    x14_ = XLDS((R(4)+0x440ull), 16);
    x13_ = XLDS((R(4)+0x450ull), 16);
    x12_ = XLDS((R(4)+0x460ull), 16);
    x11_ = XLDS((R(4)+0x470ull), 16);
    x10_ = XLDS((R(4)+0x480ull), 16);
    x9_ = XLDS((R(4)+0x490ull), 16);
    x8_ = XLDS((R(4)+0x4a0ull), 16);
    x7_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4c0ull), 16);
    R(15) = LDS64((R(4)+0x4d0ull));
    R(14) = LDS64((R(4)+0x4d8ull));
    R(12) = LDS64((R(4)+0x4e0ull));
    R(7) = LDS64((R(4)+0x4e8ull));
    R(6) = LDS64((R(4)+0x4f0ull));
    R(3) = LDS64((R(4)+0x510ull));
    goto L_1aed245;
L_1aed245:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x4f8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1aed260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1aed260:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdb8ull);
    { uint64_t a_ = R(4), b_ = 0x330ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f70010ull, 4);
    R(15) = R(2);
    R(7) = LD64((R(5)+0x270ull));
    R(2) = (R(1)+0x4ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = R(9);
    R(0) = LD64((R(5)+0x278ull));
    R(14) = R(8);
    ST32((R(5)+0x278ull), 0x3e19999aull);
    x6_ = XLD((R(7)), 4);
    x5_ = x6_;
    ST32((R(5)+0x20ull), 0x0ull);
    x_ADDSS(&x5_, XLD((R(2)), 4));
    R(3) = LD64((R(0)));
    x4_ = x6_;
    x_ADDSS(&x6_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x4ull), 4));
    ST8((R(5)+0x28ull), 0x0ull);
    x3_ = x5_;
    XSTS((R(4)+0x7cull), x5_, 4);
    x_XORPS(&x3_, x1_);
    ST32((R(5)+0xffffffffffffffbcull), 0x3ull);
    XSTS((R(4)+0x70ull), x3_, 4);
    x0_ = x6_;
    x3_ = XLD((R(2)), 4);
    x_XORPS(&x0_, x1_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x2_ = x4_;
    x0_ = XLDS(0x1f6e410ull, 16);
    x_XORPS(&x2_, x1_);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    ST8((R(5)+0xffffffffffffffc0ull), 0x0ull);
    XST((R(5)+0x10ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x74ull), x2_, 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x278ull), 4);
    XST((R(5)+0x270ull), x0_, 4);
    x_UNPCKLPS(&x3_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_MINPS(&x2_, x0_);
    x0_ = x3_;
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    x_SHUFPS(&x0_, x3_, 170);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x270ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x278ull), x2_, 4);
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_MINPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+0x278ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = x1_;
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(8)), 16);
    XST((R(5)+0x60ull), x0_, 16);
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    R(1) = (R(5)+0x140ull);
    XST((R(5)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1aed41aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xd0ull);
    R(1) = (R(5)+0x140ull);
    R(4) -= 8; STS64(R(4), 0x1aed42dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aff6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (R(5)+0x60ull);
    x2_ = XLDS(0x1f6e800ull, 16);
    R(9) = (R(4)+0x70ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0xa0ull), R(0));
    R(2) = (R(5)+0x80ull);
    R(0) = (R(5)+0x30ull);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(7)), 4);
    R(1) = (R(5)+0xd0ull);
    ST64((R(5)+0xa8ull), R(0));
    R(0) = (R(5)+0x30ull);
    ST64((R(5)+0xb0ull), R(0));
    R(0) = 0x1d3c470ull;
    ST64((R(5)+0x80ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0xc0ull), R(0));
    R(0) = LD64((R(5)+0x288ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x58ull), R(3));
    STS8((R(4)+0x50ull), 0x1ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(5)+0x280ull));
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(15));
    XST((R(5)+0x40ull), x1_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    ST8((R(5)+0xb8ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1aed4efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ae28b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x330ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1aed520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aed520:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbf8ull);
    { uint64_t a_ = R(4), b_ = 0x4d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(5)+0x438ull));
    R(3) = LD64((R(0)));
    x11_ = XLD((R(9)), 16);
    x_XORPS(&x1_, x1_);
    x10_ = XLDS(0x1f6e9e0ull, 16);
    x_XORPS(&x13_, x13_);
    x9_ = XLDS(0x1d3c430ull, 16);
    x7_ = x10_;
    x0_ = XLD((R(2)+0xcull), 4);
    x6_ = XLD((R(8)), 16);
    R(7) = LD64((R(5)+0x430ull));
    x3_ = XLD((R(2)+0x4ull), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    x8_ = XLD((R(8)+0x10ull), 16);
    x_UNPCKLPS(&x3_, x0_);
    x_ANDPS(&x8_, x9_);
    x0_ = XLD((R(7)), 4);
    XST((R(5)+0x438ull), x0_, 4);
    x0_ = x11_;
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x438ull), 4);
    x_SHUFPS(&x0_, x11_, 255);
    x_ANDNPS(&x7_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = x13_;
    x_UNPCKLPS(&x3_, x2_);
    x_SUBPS(&x1_, x11_);
    x2_ = XLD((R(9)+0x10ull), 16);
    x_ANDPS(&x2_, x9_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xc0ull), x6_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    x_ANDPS(&x1_, x10_);
    XST((R(5)+0xd0ull), x8_, 16);
    x_ORPS(&x7_, x1_);
    XST((R(5)+0x10ull), x11_, 16);
    x_SUBPS(&x8_, x2_);
    ST32((R(5)+0x410ull), 0x40000000ull);
    x2_ = x6_;
    ST32((R(5)+0x438ull), 0xbf000000ull);
    x_ANDPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 255);
    x5_ = x7_;
    x1_ = x2_;
    x_ANDPS(&x5_, x9_);
    x_SHUFPS(&x1_, x2_, 201);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 255);
    x_MULPS(&x0_, x8_);
    x14_ = x2_;
    x_SHUFPS(&x14_, x2_, 210);
    x12_ = x5_;
    x4_ = x0_;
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
    x_MULPS(&x14_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x6_, x7_);
    x_SUBPS(&x14_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x14_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x10_;
    x_ANDPS(&x14_, x10_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x14_, x0_);
    x_SHUFPS(&x12_, x5_, 201);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x1_ = x5_;
    x_MULPS(&x12_, x0_);
    x2_ = x14_;
    x_SHUFPS(&x1_, x5_, 210);
    x_ANDPS(&x2_, x9_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x438ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x12_, x1_);
    x1_ = x13_;
    x_MULPS(&x12_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x7_, x8_);
    x8_ = x14_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x8_, x14_, 255);
    x_ADDPS(&x12_, x7_);
    x3_ = x8_;
    x7_ = x14_;
    x_ADDPS(&x7_, x14_);
    x_ADDPS(&x12_, x0_);
    x0_ = XLD((R(5)+0x410ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x7_);
    x6_ = x7_;
    x_SHUFPS(&x6_, x7_, 0);
    x15_ = x7_;
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    x_MULPS(&x6_, x2_);
    x_SHUFPS(&x15_, x7_, 85);
    x_MULPS(&x15_, x2_);
    x_SUBPS(&x1_, x3_);
    x0_ = x3_;
    x_ANDPS(&x1_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 170);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = x3_;
    x4_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x4_, x3_, 0);
    x_MINPS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0x438ull), x0_, 4);
    x2_ = XLD((R(5)+0x438ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(5)+0x438ull), x0_, 4);
    x0_ = XLD((R(5)+0x438ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(7)+0x8ull), 4);
    XST((R(5)+0x418ull), x0_, 4);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    ST32((R(5)+0x438ull), 0x3e19999aull);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x30ull), x2_, 16);
    R(12) = (uint32_t)(LD8((R(3)+0x40ull)));
    XST((R(5)+0x410ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x1_ = XLD((R(5)+0x438ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_SHUFPS(&x1_, x1_, 0);
    x_MINPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x410ull), 4);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x40ull), x4_, 16);
    x_MINPS(&x1_, x0_);
    x0_ = XLDS(0x1f6db18ull, 4);
    XST((R(5)+0x438ull), x0_, 4);
    x5_ = XLD((R(5)+0x438ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_MINPS(&x1_, x2_);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_MULPS(&x5_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aed9a8; }
    goto L_1aed8a5;
L_1aed8a5:
    x13_ = XLDS((R(4)+0x70ull), 16);
    goto L_1aed8b0;
L_1aed8b0:
    R(2) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(9)+R(9)*2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(2)+R(8)*8), 16);
    x2_ = XLD((R(2)+R(8)*8+0x10ull), 16);
    x3_ = x1_;
    x_ANDPS(&x9_, XLD((R(2)+R(8)*8+0x20ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x3_, x15_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x12_);
    x0_ = x3_;
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aed976; }
    goto L_1aed947;
L_1aed947:
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(1)*8), 16);
    XST((R(2)+R(8)*8), x0_, 16);
    x1_ = XLD((R(2)+R(1)*8+0x10ull), 16);
    XST((R(2)+R(8)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(1)*8+0x20ull), 16);
    XST((R(2)+R(8)*8+0x20ull), x0_, 16);
    goto L_1aed98e;
L_1aed976:
    x1_ = x10_;
    x0_ = x10_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x9_);
    x_ORPS(&x1_, x0_);
    XST((R(2)+R(8)*8+0x20ull), x1_, 16);
    goto L_1aed98e;
L_1aed98e:
    x9_ = XLDS(0x1d3c430ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aed999ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aed8b0; }
    goto L_1aed99f;
L_1aed99f:
    x11_ = XLD((R(5)+0x10ull), 16);
    x_XORPS(&x13_, x13_);
    goto L_1aed9a8;
L_1aed9a8:
    R(6) = (uint32_t)(LD8((R(3)+0x40ull)));
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aedbe7; }
    goto L_1aed9ba;
L_1aed9ba:
    R(1) = 0x4b0000ull;
    x4_ = x12_;
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    x0_ = XLD((R(1)+R(6)*4+0x188c668ull), 4);
    x5_ = x14_;
    x_MULPS(&x5_, XLD((R(3)), 16));
    XST((R(5)+0x438ull), x0_, 4);
    x0_ = x13_;
    x3_ = XLD((R(5)+0x438ull), 4);
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x15_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLD((R(1)+R(6)*4+0x188c678ull), 4);
    XST((R(5)+0x410ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x410ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aedbe7; }
    goto L_1aeda6b;
L_1aeda6b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aedbe0; }
    goto L_1aeda74;
L_1aeda74:
    R(1) = LD64((R(3)+0x50ull));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aeda9d; }
    goto L_1aeda85;
L_1aeda85:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((R(6)+0xffffffffffffffffull));
    goto L_1aeda90;
L_1aeda90:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeda9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeda90; }
    goto L_1aeda9d;
L_1aeda9d:
    R(2) = LD64((R(5)+0x440ull));
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_ANDPS(&x5_, x9_);
    ST32((R(5)+0x438ull), 0x40000000ull);
    x_ANDPS(&x4_, x9_);
    STS64((R(4)+0x30ull), R(0));
    x0_ = x4_;
    R(0) = (R(5)+0x30ull);
    x_MULPS(&x0_, x4_);
    R(9) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(5)+0xc0ull);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    XST((R(5)+0x430ull), x0_, 4);
    x0_ = XLD((R(5)+0x430ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x430ull), 0xbf000000ull);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x3_ = x0_;
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x3_, x5_);
    x4_ = x11_;
    x_ORPS(&x3_, x0_);
    x_SHUFPS(&x11_, x11_, 255);
    x_ANDPS(&x4_, x9_);
    x0_ = x4_;
    x5_ = x4_;
    x_MULPS(&x0_, x3_);
    x1_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x430ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x11_);
    x_MULPS(&x11_, x11_);
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x11_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x11_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x438ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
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
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1aedbd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aee618;
L_1aedbe0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aee618;
L_1aedbe7:
    XST((R(3)), x14_, 16);
    R(0) = (R(5)+0x120ull);
    XST((R(3)+0x10ull), x12_, 16);
    x5_ = x7_;
    x6_ = XLD((R(5)+0x20ull), 16);
    x4_ = x7_;
    x_SHUFPS(&x5_, x7_, 0);
    x3_ = x8_;
    x_MULPS(&x3_, x7_);
    x2_ = x13_;
    ST64((R(5)+0x130ull), 0x0ull);
    x_SHUFPS(&x4_, x7_, 85);
    x1_ = x14_;
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    x_MULPS(&x5_, x1_);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = 0x1d3aeb0ull;
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    x_MULPS(&x4_, x1_);
    STS64((R(4)+0x520ull), R(13));
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, x1_);
    ST32((R(5)+0x138ull), 0x0ull);
    x_SUBPS(&x2_, x3_);
    STS64((R(4)+0x4d0ull), R(15));
    x0_ = x3_;
    XST((R(5)+0x80ull), x12_, 16);
    ST32((R(5)+0xfcull), 0x3ull);
    ST8((R(5)+0x100ull), 0x0ull);
    XST((R(5)+0xe0ull), x6_, 16);
    x_ANDPS(&x2_, XLDS(0x1d3c430ull, 16));
    x_SHUFPS(&x0_, x2_, 219);
    x_ADDPS(&x5_, x0_);
    ST32((R(5)+0x13cull), 0x4ull);
    x0_ = x3_;
    XST((R(5)+0x120ull), x12_, 16);
    x_SHUFPS(&x0_, x2_, 227);
    x_SHUFPS(&x3_, x2_, 199);
    x2_ = XLDS(0x1f6e410ull, 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    ST8((R(5)+0x140ull), 0x1ull);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_ADDPS(&x7_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x438ull), x0_, 4);
    x1_ = XLD((R(5)+0x438ull), 4);
    x0_ = x1_;
    XST((R(5)+0x110ull), x3_, 16);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x3_ = x2_;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_SHUFPS(&x3_, x2_, 85);
    XST((R(5)+0xf0ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0xf4ull), x1_, 4);
    XST((R(5)+0xf8ull), x1_, 4);
    x0_ = x12_;
    x1_ = x12_;
    XST((R(5)+0x50ull), x5_, 16);
    XST((R(5)+0x60ull), x4_, 16);
    XST((R(5)+0x70ull), x7_, 16);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x130ull), x2_, 4);
    XST((R(5)+0x134ull), x2_, 4);
    XST((R(5)+0x138ull), x2_, 4);
    x_ADDPS(&x0_, x3_);
    x_SUBPS(&x1_, x3_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    R(0) = (R(5)+0xe0ull);
    XST((R(5)+0xffffffffffffffe0ull), x13_, 16);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x40ull), R(2));
    R(0) = 0x1d3ba48ull;
    x0_ = x12_;
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    x_SUBPS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffd0ull), x13_, 16);
    R(0) = (R(3)+0x47ull);
    XST((R(5)+0xffffffffffffffc0ull), x13_, 16);
    R(1) = (R(3)+0x43ull);
    XST((R(5)), x13_, 16);
    R(13) = (R(3)+0x42ull);
    STS64((R(4)+0x38ull), R(13));
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(1));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1aede01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9ab20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST32((R(5)+0x438ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aee606; }
    goto L_1aede16;
L_1aede16:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aee032; }
    goto L_1aede1f;
L_1aede1f:
    x0_ = XLD((R(14)+0x4ull), 4);
    R(2) = (R(4)+0x70ull);
    x1_ = XLD((R(14)+0x8ull), 4);
    R(1) = (R(5)+0x250ull);
    x6_ = XLD((R(7)+0x8ull), 4);
    R(7) = LD64((R(5)+0x440ull));
    x7_ = XLD((R(5)+0xf0ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(14)+0xcull), 4);
    R(14) = R(7);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1aede6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x1e0ull);
    R(1) = (R(5)+0x250ull);
    R(4) -= 8; STS64(R(4), 0x1aede7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6e800ull, 16);
    R(0) = (R(5)+0x10ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(9) = (R(5)+0x50ull);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(8) = (R(5)+0x180ull);
    R(6) = (uint32_t)(LD32((R(5)+0x438ull)));
    R(2) = (R(5)+0x1e0ull);
    ST64((R(5)+0x1a0ull), R(0));
    R(1) = (R(5)+0x120ull);
    R(0) = (R(5)+0x90ull);
    XST((R(5)+0x90ull), x0_, 16);
    ST64((R(5)+0x1a8ull), R(0));
    R(0) = (R(5)+0x90ull);
    ST64((R(5)+0x1b0ull), R(0));
    R(0) = 0x1d3c470ull;
    ST64((R(5)+0x180ull), R(0));
    R(0) = (R(5)+0xe0ull);
    ST64((R(5)+0x1c0ull), R(0));
    R(0) = LD64((R(5)+0x448ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x58ull), x6_, 4);
    STS8((R(4)+0x50ull), 0x1ull);
    XSTS((R(4)+0x48ull), x7_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x438ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x2_, 16);
    ST8((R(5)+0x1b8ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1aedf5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afc630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aee606; }
    goto L_1aedf67;
L_1aedf67:
    R(8) = (uint32_t)(LD32((R(5)+0x438ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aedf85; }
    goto L_1aedf72;
L_1aedf72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aedf85; }
    goto L_1aedf77;
L_1aedf77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(14) = (R(7)+0x30ull);
    ST32((R(5)+0x438ull), (uint64_t)(uint32_t)R(8));
    goto L_1aedf85;
L_1aedf85:
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aedf90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x5_ = XLD((R(5)+0x10ull), 16);
    x6_ = x5_;
    ST32((R(5)+0x430ull), 0xbf000000ull);
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x_SHUFPS(&x5_, x5_, 255);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x4_ = x6_;
    ST32((R(5)+0x410ull), 0x40000000ull);
    x_SHUFPS(&x4_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x430ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x410ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    goto L_1aee5ce;
L_1aee032:
    R(7) = LD64((R(5)+0x440ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aee0d1; }
    goto L_1aee042;
L_1aee042:
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x4_ = x10_;
    x_SUBPS(&x0_, XLD((R(5)+0x80ull), 16));
    x7_ = XLD((R(5)+0x50ull), 16);
    x5_ = x10_;
    x3_ = XLD((R(5)+0x60ull), 16);
    x6_ = XLD((R(5)+0x70ull), 16);
    x_ANDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ANDNPS(&x5_, XLD((R(5)), 16));
    x_MULPS(&x7_, x0_);
    x_ORPS(&x5_, x4_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x0_);
    x2_ = x7_;
    x_UNPCKLPS(&x2_, x3_);
    x1_ = x2_;
    x_UNPCKHPS(&x7_, x3_);
    x0_ = x6_;
    x_UNPCKHPS(&x6_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x1_.q[1] = x0_.q[0];
    x0_.q[0] = x2_.q[1];
    x_ADDPS(&x1_, x0_);
    x7_.q[1] = x6_.q[0];
    x_ADDPS(&x1_, x7_);
    XST((R(7)), x1_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x438ull)));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+R(1)*8+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x438ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+R(1)*8+0x20ull), x5_, 16);
    { uint64_t a_ = LD32((R(5)+0x438ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x438ull), r_);
    }
    goto L_1aee1cc;
L_1aee0d1:
    x0_ = XLD((R(5)+0x418ull), 4);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(3)+0x47ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0x410ull), x0_, 4);
    x0_ = XLD((R(5)+0x410ull), 4);
    R(8) = (R(3)+0x43ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(0) = (uint32_t)(LD8((R(13))));
    R(1) = (R(5)+0xffffffffffffff80ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS8((R(4)+0x28ull), 0x1ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1aee126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aee1c9; }
    goto L_1aee12f;
L_1aee12f:
    R(0) = (uint32_t)(LD32((R(5)+0x438ull)));
    x5_ = x10_;
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x6_ = x10_;
    x_SUBPS(&x0_, XLD((R(5)+0x80ull), 16));
    x7_ = XLD((R(5)+0x50ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(5)+0x70ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDPS(&x5_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ANDNPS(&x6_, XLD((R(5)), 16));
    x_MULPS(&x7_, x0_);
    x_ORPS(&x6_, x5_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x1_ = x7_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x7_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x7_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x7_);
    XST((R(7)+R(1)*8), x2_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x438ull)));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+R(1)*8+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x438ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+R(1)*8+0x20ull), x6_, 16);
    { uint64_t a_ = LD32((R(5)+0x438ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x438ull), r_);
    }
    goto L_1aee1cc;
L_1aee1c9:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aee1cc;
L_1aee1cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aee3c0; }
    goto L_1aee1d5;
L_1aee1d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aee3c0; }
    goto L_1aee1de;
L_1aee1de:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aee3c0; }
    goto L_1aee1e7;
L_1aee1e7:
    x_ANDPS(&x14_, XLDS(0x1d3c430ull, 16));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    R(9) = (R(5)+0x40ull);
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x430ull), x0_, 4);
    x_SUBPS(&x4_, x12_);
    x1_ = XLD((R(5)+0x430ull), 4);
    R(2) = (R(5)+0x1d0ull);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x10_;
    x_ANDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x2_ = x14_;
    x_ANDNPS(&x10_, XLD((R(5)), 16));
    R(1) = R(3);
    x_ORPS(&x0_, x10_);
    x_MULPS(&x1_, x15_);
    ST32((R(5)+0x430ull), 0xbf000000ull);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x4_);
    ST32((R(5)+0x410ull), 0x40000000ull);
    x_SHUFPS(&x2_, x14_, 201);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 210);
    x3_ = x0_;
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x430ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x8_, x4_);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x8_, x2_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(5)+0x410ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x1d0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1aee2e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x5_ = XLD((R(5)+0x10ull), 16);
    x1_ = x2_;
    x6_ = x5_;
    x_SHUFPS(&x1_, x2_, 201);
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 210);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    ST32((R(5)+0x430ull), 0xbf000000ull);
    x_SHUFPS(&x5_, x5_, 255);
    ST32((R(5)+0x410ull), 0x40000000ull);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x430ull), 4);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x5_, x5_);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_ADDPS(&x5_, x0_);
    STS64((R(4)+0x30ull), R(0));
    x0_ = x4_;
    R(0) = (R(5)+0x30ull);
    x_SHUFPS(&x0_, x4_, 177);
    R(9) = (R(4)+0x70ull);
    x_ADDPS(&x0_, x4_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xc0ull);
    R(2) = R(7);
    x_MULPS(&x5_, x2_);
    R(8) = (R(4)+0x70ull);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x410ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    XSTS((R(4)+0x70ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1aee3b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aee608;
L_1aee3c0:
    x0_ = XLD((R(14)+0x4ull), 4);
    R(2) = (R(4)+0x70ull);
    x1_ = XLD((R(14)+0x8ull), 4);
    R(1) = (R(5)+0x250ull);
    R(0) = LD64((R(5)+0x430ull));
    x7_ = XLD((R(5)+0xf0ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(14)+0xcull), 4);
    R(14) = R(7);
    x6_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1aee40cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x1e0ull);
    R(1) = (R(5)+0x250ull);
    R(4) -= 8; STS64(R(4), 0x1aee41full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6e800ull, 16);
    R(0) = (R(5)+0x10ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(9) = (R(5)+0x50ull);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(8) = (R(5)+0x180ull);
    R(6) = (uint32_t)(LD32((R(5)+0x438ull)));
    R(2) = (R(5)+0x1e0ull);
    ST64((R(5)+0x1a0ull), R(0));
    R(1) = (R(5)+0x120ull);
    R(0) = (R(5)+0x90ull);
    XST((R(5)+0x90ull), x0_, 16);
    ST64((R(5)+0x1a8ull), R(0));
    R(0) = (R(5)+0x90ull);
    ST64((R(5)+0x1b0ull), R(0));
    R(0) = 0x1d3c470ull;
    ST64((R(5)+0x180ull), R(0));
    R(0) = (R(5)+0xe0ull);
    ST64((R(5)+0x1c0ull), R(0));
    R(0) = LD64((R(5)+0x448ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x58ull), x6_, 4);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(15));
    XSTS((R(4)+0x48ull), x7_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x438ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x2_, 16);
    ST8((R(5)+0x1b8ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1aee500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afc630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aee606; }
    goto L_1aee508;
L_1aee508:
    R(8) = (uint32_t)(LD32((R(5)+0x438ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aee526; }
    goto L_1aee513;
L_1aee513:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aee526; }
    goto L_1aee518;
L_1aee518:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(14) = (R(7)+0x30ull);
    ST32((R(5)+0x438ull), (uint64_t)(uint32_t)R(8));
    goto L_1aee526;
L_1aee526:
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aee531ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x5_ = XLD((R(5)+0x10ull), 16);
    x1_ = x2_;
    x6_ = x5_;
    x_SHUFPS(&x1_, x2_, 201);
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 210);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    ST32((R(5)+0x430ull), 0xbf000000ull);
    x_SHUFPS(&x5_, x5_, 255);
    ST32((R(5)+0x410ull), 0x40000000ull);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x430ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x410ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    goto L_1aee5ce;
L_1aee5ce:
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(7);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0x170ull);
    R(1) = R(3);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aee602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aee608;
L_1aee606:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aee608;
L_1aee608:
    R(15) = LDS64((R(4)+0x4d0ull));
    R(13) = LDS64((R(4)+0x520ull));
    goto L_1aee618;
L_1aee618:
    R(11) = (R(4)+0x4d8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aee670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aee670:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd28ull);
    { uint64_t a_ = R(4), b_ = 0x3b8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(2)+0x30ull));
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(5)+0x308ull));
    R(3) = LD64((R(0)));
    x10_ = XLDS(0x1d3c430ull, 16);
    x_XORPS(&x13_, x13_);
    x12_ = XLD((R(9)), 16);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    R(0) = LD64((R(5)+0x300ull));
    x7_ = x11_;
    x5_ = XLD((R(8)), 16);
    x0_ = XLD((R(2)+0x4ull), 16);
    ST32((R(5)+0x300ull), 0x40000000ull);
    x8_ = XLD((R(8)+0x10ull), 16);
    x2_ = XLD((R(9)+0x10ull), 16);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_ANDPS(&x2_, x10_);
    x0_ = XLD((R(0)), 4);
    x_ANDPS(&x8_, x10_);
    XST((R(5)+0x308ull), x0_, 4);
    x1_ = XLD((R(5)+0x308ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = x12_;
    x9_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x12_, 255);
    x_ANDNPS(&x7_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x13_;
    x_SUBPS(&x1_, x12_);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x190ull), x8_, 16);
    x_SUBPS(&x8_, x2_);
    x2_ = x5_;
    XST((R(5)+0x180ull), x5_, 16);
    x_ANDPS(&x2_, x10_);
    x_SHUFPS(&x5_, x5_, 255);
    x15_ = x2_;
    x_SHUFPS(&x9_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x15_, x2_, 210);
    x_ORPS(&x7_, x1_);
    XST((R(5)+0xa0ull), x9_, 16);
    x6_ = x7_;
    XST((R(5)+0x160ull), x12_, 16);
    x_ANDPS(&x6_, x10_);
    x_SHUFPS(&x7_, x7_, 255);
    x0_ = x6_;
    ST32((R(5)+0x308ull), 0xbf000000ull);
    x_MULPS(&x0_, x8_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x15_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x15_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x15_, x1_);
    x_ANDPS(&x15_, x11_);
    x14_ = XLD((R(0)+0x8ull), 4);
    x_SUBPS(&x5_, x0_);
    x1_ = x8_;
    XST((R(5)+0x2e8ull), x14_, 4);
    x_SHUFPS(&x1_, x8_, 201);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 210);
    x0_ = x11_;
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x15_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x3_ = x15_;
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x15_, 255);
    x_SUBPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x4_ = x15_;
    x_ADDPS(&x4_, x15_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = x4_;
    x_ADDPS(&x2_, x7_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x5_, x4_, 0);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_ANDPS(&x1_, x10_);
    x_SHUFPS(&x0_, x1_, 219);
    x8_ = x2_;
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x2_ = x15_;
    x_ANDPS(&x2_, x10_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x4_, x3_);
    XST((R(5)), x5_, 16);
    XST((R(5)+0x10ull), x7_, 16);
    XST((R(5)+0x20ull), x4_, 16);
    x0_ = XLD((R(10)+0x44ull), 4);
    x3_ = XLD((R(10)+0x3cull), 4);
    x2_ = XLD((R(10)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x300ull), x0_, 4);
    x0_ = XLDS(0x1f6da20ull, 4);
    XST((R(5)+0x308ull), x0_, 4);
    x_MULPS(&x3_, x6_);
    R(7) = (uint32_t)(LD8((R(3)+0x40ull)));
    x1_ = x3_;
    x0_ = XLD((R(5)+0x308ull), 4);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x3_, 85);
    ST32((R(5)+0x2e0ull), 0x3d4ccccdull);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MINPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x2e0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x9_);
    ST32((R(5)+0x2e0ull), (uint64_t)(uint32_t)R(7));
    x_MINPS(&x2_, x1_);
    x_MINPS(&x2_, x0_);
    x0_ = XLDS(0x1d3c5acull, 4);
    XST((R(5)+0x308ull), x0_, 4);
    x9_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x_MULPS(&x9_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeeb48; }
    goto L_1aeea33;
L_1aeea33:
    goto L_1aeea40;
L_1aeea40:
    R(2) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(9)+R(9)*2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(2)+R(8)*8), 16);
    x2_ = XLD((R(2)+R(8)*8+0x10ull), 16);
    x3_ = x1_;
    x_ANDPS(&x10_, XLD((R(2)+R(8)*8+0x20ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x8_);
    x0_ = x3_;
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aeeb05; }
    goto L_1aeead6;
L_1aeead6:
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(1)*8), 16);
    XST((R(2)+R(8)*8), x0_, 16);
    x1_ = XLD((R(2)+R(1)*8+0x10ull), 16);
    XST((R(2)+R(8)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(1)*8+0x20ull), 16);
    XST((R(2)+R(8)*8+0x20ull), x0_, 16);
    goto L_1aeeb1d;
L_1aeeb05:
    x1_ = x11_;
    x0_ = x11_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x10_);
    x_ORPS(&x1_, x0_);
    XST((R(2)+R(8)*8+0x20ull), x1_, 16);
    goto L_1aeeb1d;
L_1aeeb1d:
    x10_ = XLDS(0x1d3c430ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeeb40; }
    goto L_1aeeb2a;
L_1aeeb2a:
    x8_ = XLD((R(5)+0x30ull), 16);
    x4_ = XLD((R(5)+0x20ull), 16);
    x7_ = XLD((R(5)+0x10ull), 16);
    x5_ = XLD((R(5)), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeeb3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeea40;
L_1aeeb40:
    x12_ = XLD((R(5)+0x160ull), 16);
    goto L_1aeeb48;
L_1aeeb48:
    R(6) = (uint32_t)(LD8((R(3)+0x40ull)));
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aeed8a; }
    goto L_1aeeb58;
L_1aeeb58:
    x5_ = XLD((R(3)), 16);
    R(1) = 0x4b0000ull;
    x0_ = XLD((R(1)+R(6)*4+0x188c668ull), 4);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = x13_;
    x3_ = XLD((R(5)+0x308ull), 4);
    x_MULPS(&x5_, x15_);
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MAXPS(&x4_, x0_);
    x0_ = XLD((R(1)+R(6)*4+0x188c678ull), 4);
    XST((R(5)+0x300ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeed8a; }
    goto L_1aeec08;
L_1aeec08:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeed83; }
    goto L_1aeec11;
L_1aeec11:
    R(1) = LD64((R(3)+0x50ull));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aeec3d; }
    goto L_1aeec22;
L_1aeec22:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((R(6)+0xffffffffffffffffull));
    goto L_1aeec30;
L_1aeec30:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aeec3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aeec30; }
    goto L_1aeec3d;
L_1aeec3d:
    R(2) = LD64((R(5)+0x310ull));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_ANDPS(&x5_, x10_);
    ST32((R(5)+0x300ull), 0x40000000ull);
    x_ANDPS(&x4_, x10_);
    STS64((R(4)+0x30ull), R(0));
    x0_ = x4_;
    R(0) = (R(5)+0xa0ull);
    x_MULPS(&x0_, x4_);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(5)+0x180ull);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x308ull), 0xbf000000ull);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x3_ = x0_;
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x3_, x5_);
    x4_ = x12_;
    x_ORPS(&x3_, x0_);
    x_SHUFPS(&x12_, x12_, 255);
    x_ANDPS(&x4_, x10_);
    x0_ = x4_;
    x5_ = x4_;
    x_MULPS(&x0_, x3_);
    x1_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x12_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x12_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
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
    XST((R(5)+0xffffffffffffff90ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1aeed7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aef69e;
L_1aeed83:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aef69e;
L_1aeed8a:
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x4ull), 4)).f[0]);
    STS64((R(4)+0x3a8ull), R(14));
    if (CC_NE(&F)) { goto L_1aeedb4; }
    goto L_1aeeda1;
L_1aeeda1:
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aeedb4; }
    goto L_1aeeda8;
L_1aeeda8:
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aeedb4; }
    goto L_1aeedaf;
L_1aeedaf:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aeedb7;
L_1aeedb4:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aeedb7;
L_1aeedb7:
    XST((R(3)), x15_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(3)+0x10ull), x7_, 16);
    x0_ = XLD((R(10)+0x20ull), 4);
    R(0) = (uint32_t)(LD8((R(10)+0x27ull)));
    x2_ = XLD((R(10)+0x1cull), 4);
    x5_ = XLD((R(10)+0x18ull), 4);
    x3_ = XLD((R(10)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(10)+0x28ull));
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(10)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x5_, x2_);
    R(1) = (R(0)+R(1)*4);
    x2_ = XLD((R(10)+0x40ull), 4);
    R(0) = (uint32_t)(LD8((R(10)+0x26ull)));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    ST32((R(5)+0xccull), 0x0ull);
    ST8((R(5)+0xd0ull), 0x0ull);
    XST((R(5)+0xb0ull), x5_, 16);
    ST64((R(5)+0x140ull), R(10));
    ST64((R(5)+0x150ull), R(1));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    ST8((R(5)+0x158ull), (uint64_t)(uint8_t)R(0));
    x7_ = XLD((R(11)+0x10ull), 16);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x308ull), x1_, 4);
    x2_ = XLD((R(5)+0x308ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xc0ull), x0_, 4);
    XST((R(5)+0xc4ull), x1_, 4);
    XST((R(5)+0xc8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aeeee9; }
    goto L_1aeeea5;
L_1aeeea5:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    goto L_1aef204;
L_1aeeee9:
    x5_ = XLDS(0x1f6e830ull, 16);
    x0_ = x11_;
    x_ANDNPS(&x0_, x13_);
    x8_ = x6_;
    x_DIVPS(&x5_, x6_);
    x_SHUFPS(&x8_, x6_, 0);
    x_ANDPS(&x5_, x11_);
    x_ORPS(&x5_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x13_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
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
    if (CC_NE(&F)) { goto L_1aeefa4; }
    goto L_1aeef2a;
L_1aeef2a:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x100ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    goto L_1aef1cb;
L_1aeefa4:
    x4_ = x7_;
    x2_ = x7_;
    x_ADDPS(&x4_, x7_);
    x_SHUFPS(&x2_, x7_, 255);
    x_ANDPS(&x7_, XLDS(0x1d3c430ull, 16));
    x1_ = x13_;
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_MULPS(&x14_, x7_);
    x_ADDPS(&x2_, XLDS(0x1d3c420ull, 16));
    x_SHUFPS(&x15_, x4_, 85);
    x_MULPS(&x15_, x7_);
    x_SHUFPS(&x4_, x4_, 170);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x4_, x7_);
    x0_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x6_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x6_, 85);
    x11_ = x14_;
    x_SHUFPS(&x6_, x6_, 170);
    x10_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x3_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x11_, x14_, 85);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x1_);
    x3_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x1_);
    x12_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x6_, x12_);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x10_, x14_, 0);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x7_ = x10_;
    x_MULPS(&x7_, x8_);
    x8_ = x15_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x9_, x15_, 85);
    x_SHUFPS(&x8_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x1_ = x14_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x1_, x6_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x6_);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 0);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x7_ = x8_;
    x_MULPS(&x7_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x90ull), x7_, 16);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x90ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x4_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x4_ = x0_;
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SHUFPS(&x5_, x0_, 0);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x4_, x0_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = x0_;
    x3_ = x5_;
    x_SHUFPS(&x13_, x13_, 170);
    x_MULPS(&x13_, x12_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    x1_ = x13_;
    XST((R(5)+0x100ull), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x1_, x14_);
    x14_ = XLD((R(5)+0x2e8ull), 4);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x13_;
    x_MULPS(&x13_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x110ull), x3_, 16);
    x_ADDPS(&x5_, x13_);
    x_XORPS(&x13_, x13_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x130ull), x5_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    goto L_1aef1cb;
L_1aef1cb:
    x0_ = XLD((R(5)+0xb0ull), 16);
    x5_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_SHUFPS(&x5_, x0_, 85);
    x2_ = x0_;
    x_MULPS(&x5_, XLD((R(5)+0x90ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0xb0ull), x5_, 16);
    goto L_1aef204;
L_1aef204:
    x3_ = XLD((R(5)+0x30ull), 16);
    R(1) = 0x1d3aee0ull;
    x2_ = XLD((R(5)+0xa0ull), 16);
    R(2) = 0x1d3c4d0ull;
    R(0) = LD64((R(10)+0x30ull));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLDS(0x1f6e410ull, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    ST64((R(5)+0x148ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = 0x1d3aeb0ull;
    STS64((R(4)+0x3f0ull), R(12));
    R(12) = (R(3)+0x47ull);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x3b0ull), R(13));
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x4_, XLD((R(5)+0x10ull), 16));
    R(13) = (R(3)+0x43ull);
    ST64((R(5)+0x1b0ull), 0x0ull);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(5)), 16));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(5)+0x40ull);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    STS64((R(4)+0x40ull), R(0));
    XST((R(5)+0x1a0ull), x3_, 16);
    x_ADDPS(&x4_, x0_);
    STS64((R(4)+0x3a0ull), R(15));
    x0_ = x3_;
    ST32((R(5)+0x1b8ull), 0x0ull);
    R(15) = (R(3)+0x42ull);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(13));
    x_ADDPS(&x4_, x1_);
    ST32((R(5)+0x1bcull), 0x4ull);
    x1_ = x3_;
    XST((R(5)+0x1f0ull), x2_, 16);
    x_SUBPS(&x3_, x5_);
    XST((R(5)+0x1b0ull), x2_, 4);
    XST((R(5)+0x1b4ull), x2_, 4);
    XST((R(5)+0x1b8ull), x2_, 4);
    x_ADDPS(&x0_, x4_);
    ST8((R(5)+0x1c0ull), 0x1ull);
    x_SUBPS(&x1_, x4_);
    XST((R(5)+0x60ull), x13_, 16);
    XST((R(5)+0x50ull), x13_, 16);
    XST((R(5)+0x40ull), x13_, 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x80ull), x13_, 16);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    STS8((R(4)+0x20ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aef35d; }
    goto L_1aef34a;
L_1aef34a:
    ST64((R(5)+0xffffffffffffffa0ull), R(2));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1aef35bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1adbbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aef36e;
L_1aef35d:
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1aef36eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5e5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aef36e;
L_1aef36e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aef67e; }
    goto L_1aef376;
L_1aef376:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aef3dc; }
    goto L_1aef37b;
L_1aef37b:
    R(0) = LD64((R(5)+0x318ull));
    x0_ = XLD((R(5)+0xc0ull), 4);
    XSTS((R(4)+0x78ull), x14_, 4);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x50ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(5)+0x310ull));
    STS64((R(4)+0x40ull), R(3));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(14));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(0));
    goto L_1aef654;
L_1aef3dc:
    R(7) = LD64((R(5)+0x310ull));
    ST32((R(5)+0x308ull), 0x3d4ccccdull);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aef47c; }
    goto L_1aef406;
L_1aef406:
    XST((R(5)+0x308ull), x14_, 4);
    R(0) = (R(5)+0xb0ull);
    x0_ = XLD((R(5)+0x308ull), 4);
    R(9) = R(12);
    x_SHUFPS(&x0_, x0_, 0);
    R(8) = R(13);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(0) = 0x1d3c4d0ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aef44b; }
    goto L_1aef444;
L_1aef444:
    R(0) = 0x1d3aee0ull;
    goto L_1aef44b;
L_1aef44b:
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD8((R(15))));
    STS8((R(4)+0x28ull), 0x1ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aef473ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aef508; }
    goto L_1aef47c;
L_1aef47c:
    x5_ = XLD((R(5)+0x40ull), 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_SUBPS(&x5_, XLD((R(5)+0x30ull), 16));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x50ull);
    R(1) = R(3);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x4_ = x5_;
    x2_ = x5_;
    x_MULPS(&x4_, XLD((R(5)), 16));
    x_MULPS(&x2_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x20ull), 16));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x3_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x3_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = x11_;
    x_ANDPS(&x1_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ANDNPS(&x11_, XLD((R(5)+0x80ull), 16));
    x0_ = XLD((R(5)+0x50ull), 16);
    x_ORPS(&x1_, x11_);
    x4_.q[1] = x5_.q[0];
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(7)+0x10ull), x0_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(7)), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1aef504ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aef50a;
L_1aef508:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aef50a;
L_1aef50a:
    R(0) = (uint32_t)(LD32((R(5)+0x2e0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aef600; }
    goto L_1aef518;
L_1aef518:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aef600; }
    goto L_1aef520;
L_1aef520:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aef600; }
    goto L_1aef528;
L_1aef528:
    x2_ = XLD((R(5)+0x60ull), 16);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x5_ = XLD((R(5)+0x160ull), 16);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x6_ = x5_;
    STS64((R(4)+0x30ull), R(0));
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    R(0) = (R(5)+0xa0ull);
    x_SHUFPS(&x5_, x5_, 255);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    x0_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    x_MULPS(&x0_, x2_);
    R(0) = (R(5)+0x180ull);
    ST32((R(5)+0x308ull), 0xbf000000ull);
    R(2) = R(7);
    x4_ = x6_;
    ST32((R(5)+0x300ull), 0x40000000ull);
    x_SHUFPS(&x4_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    R(1) = R(3);
    x3_ = x0_;
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1aef5fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aef67e;
L_1aef600:
    R(0) = LD64((R(5)+0x318ull));
    x0_ = XLD((R(5)+0xc0ull), 4);
    XSTS((R(4)+0x78ull), x14_, 4);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(1));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x50ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x40ull), R(3));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(14));
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(7));
    goto L_1aef654;
L_1aef654:
    R(0) = (R(5)+0x160ull);
    R(9) = (R(5)+0x180ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5));
    R(2) = (R(5)+0xb0ull);
    R(1) = (R(5)+0x1a0ull);
    R(4) -= 8; STS64(R(4), 0x1aef67eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae58e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aef67e;
L_1aef67e:
    R(15) = LDS64((R(4)+0x3a0ull));
    R(14) = LDS64((R(4)+0x3a8ull));
    R(13) = LDS64((R(4)+0x3b0ull));
    R(12) = LDS64((R(4)+0x3f0ull));
    goto L_1aef69e;
L_1aef69e:
    R(11) = (R(4)+0x3b8ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff48ull), 16);
    R(4) = R(11);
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

void F_1aef6f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aef6f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffed90ull);
    R(0) = (uint32_t)(0x1370ull);
    R(4) -= 8; STS64(R(4), 0x1aef71aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)), 16);
    R(6) = R(8);
    R(0) = LDS64((R(5)+0x12c8ull));
    R(8) = R(2);
    R(2) = LDS64((R(5)+0x12c0ull));
    R(3) = R(9);
    x0_ = XLD((R(1)+0x4ull), 4);
    R(15) = R(1);
    x4_ = XLDS(0x1f6e9e0ull, 16);
    x3_ = XLD((R(9)+0x10ull), 16);
    R(14) = LD64((R(0)));
    XSTS((R(5)+0x12c8ull), x0_, 4);
    x0_ = XLD((R(2)), 4);
    XSTS((R(4)+0x1360ull), x6_, 16);
    XSTS((R(4)+0x1350ull), x7_, 16);
    x7_ = XLD((R(6)), 16);
    XSTS((R(4)+0x1340ull), x8_, 16);
    x8_ = x4_;
    XSTS((R(4)+0x1330ull), x9_, 16);
    x9_ = XLD((R(6)+0x10ull), 16);
    XSTS((R(4)+0x1320ull), x10_, 16);
    XSTS((R(4)+0x1310ull), x11_, 16);
    XSTS((R(4)+0x1300ull), x12_, 16);
    XSTS((R(4)+0x12f0ull), x13_, 16);
    XSTS((R(4)+0x12e0ull), x14_, 16);
    x_XORPS(&x11_, x11_);
    x13_ = XLDS((R(5)+0x12c8ull), 4);
    x1_ = x11_;
    x14_ = XLDS(0x1d3c430ull, 16);
    x_SUBPS(&x1_, x2_);
    XSTS((R(5)+0x12c8ull), x0_, 4);
    x_ANDPS(&x3_, x14_);
    x12_ = XLDS((R(5)+0x12c8ull), 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    x_ANDPS(&x9_, x14_);
    x_ANDNPS(&x8_, x0_);
    XSTS((R(5)+0x80ull), x3_, 16);
    x0_ = XLDS(0x1f6e1a0ull, 4);
    x_ANDPS(&x1_, x4_);
    XSTS((R(5)+0x12c8ull), x0_, 4);
    x_ORPS(&x8_, x1_);
    x6_ = x8_;
    XSTS((R(5)+0x70ull), x2_, 16);
    x_ANDPS(&x6_, x14_);
    XSTS((R(5)+0xa0ull), x9_, 16);
    x_SUBPS(&x9_, x3_);
    x_SHUFPS(&x12_, x12_, 0);
    x2_ = x7_;
    x_SHUFPS(&x8_, x8_, 255);
    x_ANDPS(&x2_, x14_);
    x_SHUFPS(&x13_, x13_, 0);
    x0_ = x6_;
    XSTS((R(5)+0x90ull), x7_, 16);
    x1_ = x2_;
    XSTS((R(5)+0xffffffffffffffc0ull), x13_, 16);
    x_MULPS(&x0_, x9_);
    x10_ = x2_;
    STS32((R(5)+0x12c0ull), 0x40000000ull);
    x_SHUFPS(&x1_, x2_, 201);
    x_SHUFPS(&x10_, x2_, 210);
    XSTS((R(5)+0xffffffffffffff90ull), x12_, 16);
    x5_ = x0_;
    XSTS((R(5)+0xffffffffffffffa0ull), x12_, 16);
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x7_, x7_, 255);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x10_, x0_);
    x_SUBPS(&x10_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x0_ = x7_;
    x_MULPS(&x7_, x8_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x10_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_SUBPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_ANDPS(&x10_, x4_);
    x_ANDNPS(&x4_, x7_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 201);
    x_ORPS(&x10_, x4_);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x12c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = XLD((R(14)), 16);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x12c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS(0x1f6d91cull, 4);
    XSTS((R(5)+0x12c8ull), x0_, 4);
    x0_ = XLDS(0x1f6d978ull, 4);
    x1_ = XLDS((R(5)+0x12c8ull), 4);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(14)+0x10ull), 16));
    XSTS((R(5)+0x12c8ull), x0_, 4);
    x0_ = x11_;
    x3_ = XLDS((R(5)+0x12c8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x13_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XSTS((R(5)+0x12c0ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x12c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(13) = LDS64((R(5)+0x12d0ull));
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af02de; }
    goto L_1aefa1e;
L_1aefa1e:
    x2_ = XLDS(0x1f6db88ull, 4);
    XST((R(14)), x10_, 16);
    x0_ = x2_;
    XST((R(14)+0x10ull), x7_, 16);
    x1_ = x2_;
    ST8((R(14)+0x3eull), 0x0ull);
    R(1) = LD64((R(8)+0x8ull));
    x14_ = XLD((R(15)+0x8ull), 4);
    x12_ = XLD((R(9)+0xcull), 4);
    x9_ = XLD((R(9)+0x4ull), 4);
    x13_ = x12_;
    x10_ = XLD((R(9)+0x8ull), 4);
    x8_ = XLD((R(9)), 4);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    STS64((R(5)+0xffffffffffffffe8ull), R(8));
    x_DIVSS(&x0_, XLD((R(8)+0x10ull), 4));
    XSTS((R(4)+0x12d0ull), x15_, 16);
    x15_ = x14_;
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x13_, x12_);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x_DIVSS(&x0_, XLD((R(8)+0x18ull), 4));
    x1_ = XLD((R(6)), 4);
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x6_ = x1_;
    x0_ = XLD((R(6)+0xcull), 4);
    x_ADDSS(&x6_, x1_);
    x4_ = x0_;
    x_ADDSS(&x4_, x0_);
    x11_ = x13_;
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(6)+0x4ull), 4));
    x5_ = x4_;
    x_MULSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x6_, x4_);
    x4_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x4_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(6)+0x18ull), 4);
    x_SUBSS(&x3_, XLD((R(9)+0x18ull), 4));
    XSTS((R(5)+0x12c8ull), x0_, 4);
    x0_ = XLD((R(15)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x15_, x5_);
    x5_ = XLD((R(6)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(9)+0x14ull), 4));
    XSTS((R(5)+0x12c0ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x5_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, x8_);
    x1_ = x3_;
    x_MULSS(&x1_, x10_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x14_, x6_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x11_, x1_);
    x1_ = x4_;
    STS32((R(5)+0x2cull), 0x4ull);
    x_MULSS(&x1_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x7_ = x13_;
    x_MULSS(&x7_, x5_);
    x6_ = x13_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x9_);
    x0_ = x3_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x8_);
    x3_ = x13_;
    x_MULSS(&x5_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x5_, x12_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x6_, x5_);
    x5_ = XLDS((R(5)+0x12c8ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x14_, x0_);
    x2_ = x13_;
    x_MULSS(&x3_, x15_);
    x4_ = x15_;
    x_MULSS(&x4_, x8_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x1_ = x14_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x5_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x5_, x8_);
    x1_ = x14_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x15_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x5_, x15_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x13_, x5_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x13_, x4_);
    x4_ = x3_;
    x3_ = x11_;
    x_ADDSS(&x2_, x0_);
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKLPS(&x4_, x13_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x7_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x10ull), x3_, 4);
    STS64((R(5)+0x20ull), 0x0ull);
    R(0) = 0x1d3c500ull;
    x0_ = x3_;
    STS64((R(5)+0xb0ull), R(0));
    x_SHUFPS(&x0_, x3_, 85);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0x14ull), x0_, 4);
    R(2) = (R(5)+0x12c8ull);
    x0_ = x3_;
    STS32((R(5)+0x28ull), 0x0ull);
    x_SHUFPS(&x0_, x3_, 255);
    x1_ = x3_;
    XSTS((R(5)+0x1cull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x0_, x4_);
    XSTS((R(5)+0x18ull), x1_, 4);
    x_SUBPS(&x3_, x4_);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0x60ull), x1_, 16);
    XSTS((R(5)+0x20ull), x1_, 4);
    XSTS((R(5)+0x40ull), x0_, 16);
    XSTS((R(5)+0x50ull), x3_, 16);
    XSTS((R(5)+0x24ull), x1_, 4);
    XSTS((R(5)+0x28ull), x1_, 4);
    STS8((R(5)+0x30ull), 0x1ull);
    STS64((R(5)+0xb8ull), R(0));
    STS64((R(5)+0xc0ull), R(3));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1aefd89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(5)+0x90ull);
    STS64((R(4)+0x40ull), R(7));
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(7));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (uint32_t)(LD8((R(0))));
    R(0) = 0x1d3c510ull;
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    STS64((R(5)+0xb0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x30ull), R(13));
    STS8((R(5)+0xc8ull), (uint64_t)(uint8_t)R(1));
    R(0) = (R(5)+0x70ull);
    R(1) = (R(5)+0xd0ull);
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aefde0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae2370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0x12c0ull), 4);
    R(0) = (R(5)+0x10ull);
    x0_ = XLDS((R(5)+0x60ull), 16);
    x1_ = x2_;
    x_ADDPS(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x_ADDSS(&x1_, XLD((R(15)+0x8ull), 4));
    x10_ = XLD((R(3)), 4);
    x9_ = XLD((R(3)+0x4ull), 4);
    x11_ = XLD((R(3)+0x8ull), 4);
    x8_ = XLD((R(3)+0xcull), 4);
    x5_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x5_, XLD((R(3)+0x10ull), 4));
    x12_ = XLD((R(6)+0x14ull), 4);
    XSTS((R(5)+0x11a0ull), x0_, 16);
    x_MULPS(&x0_, x0_);
    STS64((R(5)+0x11c0ull), R(0));
    XSTS((R(4)+0x7cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    XSTS((R(5)+0x11b0ull), x0_, 16);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x2_, x0_);
    XSTS((R(4)+0x5cull), x8_, 4);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x74ull), x2_, 4);
    x_XORPS(&x10_, x0_);
    XSTS((R(4)+0x70ull), x1_, 4);
    x_XORPS(&x9_, x0_);
    XSTS((R(4)+0x78ull), x2_, 4);
    x_XORPS(&x11_, x0_);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x54ull), x9_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    x_SUBSS(&x12_, XLD((R(3)+0x14ull), 4));
    x4_ = XLD((R(6)+0x18ull), 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_SUBSS(&x4_, XLD((R(3)+0x18ull), 4));
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(1) = (R(4)+0x50ull);
    x_MULSS(&x5_, x0_);
    x3_ = x8_;
    R(8) = R(6);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x4_, x0_);
    x6_ = x5_;
    x_MULSS(&x3_, x8_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x1_ = x4_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x11_);
    x7_ = x4_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x9_);
    x0_ = x12_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x1_ = x2_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x12_, x10_);
    x1_ = x2_;
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x2_);
    R(4) -= 8; STS64(R(4), 0x1aeff85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    XSTS((R(4)+0x60ull), x7_, 4);
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x64ull), x6_, 4);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(4)+0x68ull), x12_, 4);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1aeffb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(4)+0x70ull);
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1af0012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x12d0ull), 16);
    { uint64_t a_ = LDS32((R(5)+0xc78ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af044c; }
    goto L_1af0027;
L_1af0027:
    R(11) = (uint32_t)(LDS32((R(5)+0xc7cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af00d0; }
    goto L_1af003c;
L_1af003c:
    goto L_1af0040;
L_1af0040:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(8) = LD64((R(5)+R(0)*8+0xad0ull));
    R(10) = LD64((R(5)+R(9)*8+0xad0ull));
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1af00c5; }
    goto L_1af0062;
L_1af0062:
    ST64((R(5)+R(0)*8+0xad0ull), R(10));
    ST64((R(5)+R(9)*8+0xad0ull), R(8));
    R(8) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af00be; }
    goto L_1af007b;
L_1af007b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(5)+0xad0ull);
    R(9) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(2) = (R(2)+R(0)*8);
    goto L_1af0090;
L_1af0090:
    R(11) = LD64((R(5)+R(9)*8+0xad0ull));
    R(3) = LD64((R(2)));
    x0_ = XLD((R(11)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1af00be; }
    goto L_1af00a6;
L_1af00a6:
    ST64((R(5)+R(9)*8+0xad0ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(2)), R(11));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af00bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af0090; }
    goto L_1af00be;
L_1af00be:
    R(11) = (uint32_t)(LDS32((R(5)+0xc7cull)));
    goto L_1af00c5;
L_1af00c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af00caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af0040; }
    goto L_1af00d0;
L_1af00d0:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af0189; }
    goto L_1af00dc;
L_1af00dc:
    R(3) = (R(5)+0xad0ull);
    goto L_1af00f0;
L_1af00f0:
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(8)+0x20ull), R(8));
    ST64((R(8)+0x18ull), R(8));
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x10ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af0172; }
    goto L_1af0113;
L_1af0113:
    x2_ = XLD((R(8)), 16);
    x3_ = XLDS((R(5)+0xc10ull), 16);
    goto L_1af0120;
L_1af0120:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = LD64((R(5)+R(2)*8+0xad0ull));
    R(0) = LD64((R(9)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1af0153; }
    goto L_1af014d;
L_1af014d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af014full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af0120; }
    goto L_1af0151;
L_1af0151:
    goto L_1af0172;
L_1af0153:
    ST64((R(9)+0x10ull), R(8));
    ST64((R(0)+0x18ull), R(8));
    R(0) = LD64((R(9)+0x20ull));
    ST64((R(8)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    R(1) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1af0172;
L_1af0172:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af017cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af00f0; }
    goto L_1af0182;
L_1af0182:
    R(11) = (uint32_t)(LDS32((R(5)+0xc7cull)));
    goto L_1af0189;
L_1af0189:
    R(2) = LDS64((R(5)+0xc70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af029d; }
    goto L_1af0199;
L_1af0199:
    R(15) = (R(5)+0xad0ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1af01a3;
L_1af01a3:
    R(6) = LD64((R(15)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af0281; }
    goto L_1af01b0;
L_1af01b0:
    R(10) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af0275; }
    goto L_1af01bd;
L_1af01bd:
    R(7) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af0275; }
    goto L_1af01c9;
L_1af01c9:
    goto L_1af01d0;
L_1af01d0:
    R(9) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af026a; }
    goto L_1af01e1;
L_1af01e1:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    goto L_1af01f0;
L_1af01f0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(3)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xc20ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af025e; }
    goto L_1af0225;
L_1af0225:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(10)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1af025e;
L_1af025e:
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af0268ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af01f0; }
    goto L_1af026a;
L_1af026a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af026full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af01d0; }
    goto L_1af0275;
L_1af0275:
    R(6) = R(10);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af027bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af01b0; }
    goto L_1af0281;
L_1af0281:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af0289ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af01a3; }
    goto L_1af028f;
L_1af028f:
    R(11) = (uint32_t)(LDS32((R(5)+0xc7cull)));
    R(2) = LDS64((R(5)+0xc70ull));
    goto L_1af029d;
L_1af029d:
    R(8) = (uint32_t)(LDS32((R(5)+0xc78ull)));
    R(0) = (R(5)+0xc10ull);
    R(1) = LDS64((R(5)+0xc00ull));
    R(9) = (R(5)+0xad0ull);
    STS8((R(4)+0x38ull), 0x3ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc20ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x1af02d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af044c;
L_1af02de:
    x4_ = x10_;
    XSTS((R(5)), x7_, 16);
    x_ADDPS(&x4_, x10_);
    x3_ = x10_;
    x_SHUFPS(&x3_, x10_, 255);
    x_ADDPS(&x12_, x13_);
    x_ANDPS(&x10_, x14_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x4_;
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x4_, 0);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    XSTS((R(5)+0xffffffffffffff90ull), x12_, 16);
    x_SUBPS(&x11_, x3_);
    x0_ = x3_;
    x2_ = x3_;
    x_ANDPS(&x11_, x14_);
    x_SHUFPS(&x0_, x11_, 219);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x4_, x4_, 170);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_SHUFPS(&x2_, x11_, 227);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x3_, x11_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x4_, x3_);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(5)+0x12c8ull), x0_, 4);
    x1_ = XLDS((R(5)+0x12c8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x13_);
    XSTS((R(5)+0xfffffffffffffff0ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x3eull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af044c; }
    goto L_1af0392;
L_1af0392:
    goto L_1af03a0;
L_1af03a0:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)(LD8((R(15)+R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(14)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(1) = (R(14)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1af0409ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0be60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+R(14)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af0431; }
    goto L_1af0414;
L_1af0414:
    { uint64_t a_ = LD8((R(14)+0x3eull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(14)+0x3eull), r_);
    }
    R(1) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x38ull)));
    ST8((R(1)+R(14)+0x38ull), (uint64_t)(uint8_t)R(12));
    ST8((R(15)+R(14)+0x38ull), (uint64_t)(uint8_t)R(0));
    goto L_1af043d;
L_1af0431:
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(14)+R(6)*4+0x20ull), x0_, 4);
    goto L_1af043d;
L_1af043d:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af0446ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af03a0; }
    goto L_1af044c;
L_1af044c:
    R(0) = (R(5)+0xffffffffffffffc0ull);
    R(2) = R(13);
    R(9) = (R(5)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x90ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1af046bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1370ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
