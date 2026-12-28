#define LIFTED 1
#include "rt.h"
void F_14e8d10(CPU* __restrict);
void F_14e9560(CPU* __restrict);
void F_14e9a00(CPU* __restrict);
void F_14ea6b0(CPU* __restrict);
void F_14ea840(CPU* __restrict);
void F_14eab00(CPU* __restrict);
void F_14ec1f0(CPU* __restrict);
void F_14ec5a0(CPU* __restrict);
void F_14ec5c0(CPU* __restrict);
void F_14ed9f0(CPU* __restrict);
void F_14edcd0(CPU* __restrict);
void F_14edf00(CPU* __restrict);
void F_14efa10(CPU* __restrict);
void F_14efa90(CPU* __restrict);
void F_14f01f0(CPU* __restrict);
void F_14f1a40(CPU* __restrict);
void F_14f1ca0(CPU* __restrict);
void F_14f1e90(CPU* __restrict);
void F_14f1fa0(CPU* __restrict);
void F_14f2140(CPU* __restrict);
void F_14f22a0(CPU* __restrict);
void F_14f24e0(CPU* __restrict);
void F_14f3440(CPU* __restrict);
void F_14f44a0(CPU* __restrict);
void F_14f4ed0(CPU* __restrict);
void F_14f5860(CPU* __restrict);
void F_14f5aa0(CPU* __restrict);
void F_14f6bc0(CPU* __restrict);
void F_14f6e20(CPU* __restrict);
void F_14f7010(CPU* __restrict);
void F_14fd6c0(CPU* __restrict);
void F_14fd8c0(CPU* __restrict);
void F_14fdd20(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);

void F_14f01f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f01f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdf8ull);
    { uint64_t a_ = R(4), b_ = 0x2c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(1)+0x9a8ull));
    R(6) = (R(1)+0x220ull);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(14) = (R(1)+0x9b2ull);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(2) = (R(5)+0xffffffffffffff84ull);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    R(1) = R(6);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    STS64((R(4)+0x68ull), R(13));
    ST32((R(5)+0xffffffffffffff84ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x14f0286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ec1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f180c; }
    goto L_14f0291;
L_14f0291:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x10_, x10_);
    goto L_14f02a0;
L_14f02a0:
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f02acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ed9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f02b0;
L_14f02b0:
    { uint64_t a_ = LD32((R(7)+0x1c90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14f1966; }
    goto L_14f02bd;
L_14f02bd:
    R(10) = (uint32_t)(LD16((R(13))));
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f16fa; }
    goto L_14f02d2;
L_14f02d2:
    R(2) = (R(10)+R(10)*2);
    R(0) = (uint32_t)(LD16((R(13)+R(2)*8)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(13)+R(2)*8+0x2ull)));
    ST16((R(13)+R(1)*8+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(13)+R(2)*8+0x2ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(13)+R(2)*8)));
    ST16((R(13)+R(1)*8), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD32((R(7)+0x1c80ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x1c80ull), r_);
    }
    R(12) = (uint32_t)(LD32((R(7)+0x1c80ull)));
    R(15) = (uint32_t)(LD32((R(7)+0xb78ull)));
    if (CC_E(&F)) { goto L_14f052d; }
    goto L_14f031d;
L_14f031d:
    R(1) = (R(10)+R(10)*2);
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(10));
    R(14) = (R(1)*8);
    R(6) = (uint32_t)(0x3fffull);
    goto L_14f0340;
L_14f0340:
    R(0) = LD64((R(7)+0x9a8ull));
    R(1) = (uint32_t)(LD16((R(14)+R(0)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(7)+0xc08ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0xbe8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0xb68ull));
    x1_ = XLD((R(2)+R(0)), 16);
    x0_ = XLD((R(2)+R(0)+0x10ull), 16);
    R(0) = (uint32_t)(LD32((R(2)+R(0)+0x20ull)));
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(11) = x1_.q[0];
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0395; }
    goto L_14f0390;
L_14f0390:
    R(10) = R(3);
    goto L_14f039b;
L_14f0395:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_14f039b;
L_14f039b:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_14f03a6;
L_14f03a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0517; }
    goto L_14f03af;
L_14f03af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(3) = R(10);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (uint32_t)(LD32((R(3))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0517; }
    goto L_14f03d0;
L_14f03d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0517; }
    goto L_14f03e1;
L_14f03e1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0x8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = LD8((R(0)+0x561ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0421; }
    goto L_14f03ff;
L_14f03ff:
    R(0) = (uint32_t)(LD16((R(3)+0x4ull)));
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(1) = (uint32_t)(LD32((R(7)+R(9)*4+0xb10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+R(9)*4+0xb20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    goto L_14f042c;
L_14f0421:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+R(9)*4+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_14f042c;
L_14f042c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f043e; }
    goto L_14f0430;
L_14f0430:
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f0438ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f03a6; }
    goto L_14f043e;
L_14f043e:
    R(2) = (uint32_t)(LD16((R(3)+0x6ull)));
    R(9) = (uint32_t)(0xc000ull);
    R(1) = (uint32_t)(0x8000ull);
    R(0) = (uint32_t)(LD16((R(7)+R(2)*2+0xc80ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f045cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f03a6; }
    goto L_14f0462;
L_14f0462:
    R(0) = (uint32_t)(LD16((R(13))));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LDS16((R(4)+0x30ull)));
    ST16((R(14)+R(13)), (uint64_t)(uint16_t)R(0));
    ST16((R(14)+R(13)+0x2ull), (uint64_t)(uint16_t)R(3));
    R(0) = (uint32_t)(LD16((R(13))));
    R(1) = (R(0)+R(0)*2);
    ST16((R(13)+R(1)*8+0x2ull), (uint64_t)(uint16_t)R(8));
    ST16((R(13)), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = LD64((R(7)+0x9a8ull));
    R(1) = (uint32_t)(LD16((R(14)+R(0)+0x4ull)));
    ST16((R(7)+R(1)*2+0xc80ull), (uint64_t)(uint16_t)R(8));
    R(10) = (uint32_t)(LD16((R(7)+R(2)*2+0xc80ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(14) = (R(1)*8);
    R(0) = (uint32_t)(LD16((R(14)+R(13))));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(14)+R(13)+0x2ull)));
    ST16((R(13)+R(1)*8+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(14)+R(13)+0x2ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(14)+R(13))));
    ST16((R(13)+R(1)*8), (uint64_t)(uint16_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(7)));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f050full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0340; }
    goto L_14f0515;
L_14f0515:
    goto L_14f051f;
L_14f0517:
    R(10) = (uint32_t)(LDS16((R(4)+0x30ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f051f;
L_14f051f:
    R(6) = (R(7)+0x220ull);
    R(14) = (R(7)+0x9b2ull);
    goto L_14f052d;
L_14f052d:
    R(1) = (uint32_t)(LD16((R(13))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f058f; }
    goto L_14f0537;
L_14f0537:
    R(15) = (uint32_t)(0x8000ull);
    R(9) = (uint32_t)(0xc000ull);
    goto L_14f0550;
L_14f0550:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x9a8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(2)*8+0x4ull)));
    R(0) = (uint32_t)(LD16((R(7)+R(8)*2+0xc80ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f058f; }
    goto L_14f0577;
L_14f0577:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+R(8)*2+0xc80ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(13)+R(2)*8)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f058dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0550; }
    goto L_14f058f;
L_14f058f:
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f16fa; }
    goto L_14f0599;
L_14f0599:
    R(8) = LD64((R(7)+0x9a8ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST64((R(5)+0x40ull), R(0));
    R(14) = R(3);
    ST64((R(5)+0xffffffffffffffe0ull), R(3));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(3));
    R(12) = (R(0)+R(0)*2);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(7)+0xc08ull)));
    R(9) = (uint32_t)(LD16((R(8)+R(12)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(11));
    ST64((R(5)+0x58ull), R(12));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0xbe8ull));
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(5)+0x98ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0xc4cull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0617; }
    goto L_14f05f6;
L_14f05f6:
    R(0) = (uint32_t)(LD32((R(7)+0xc40ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0xc20ull));
    R(0) = LD64((R(1)+R(0)));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    goto L_14f061b;
L_14f0617:
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    goto L_14f061b;
L_14f061b:
    R(9) = LD64((R(7)+0xb70ull));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    ST8((R(5)+0x228ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0640; }
    goto L_14f0636;
L_14f0636:
    { uint64_t a_ = LD32((R(9)+0x8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0640; }
    goto L_14f063c;
L_14f063c:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14f0642;
L_14f0640:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14f0642;
L_14f0642:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f06ad; }
    goto L_14f0646;
L_14f0646:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0657; }
    goto L_14f064b;
L_14f064b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    goto L_14f0677;
L_14f0657:
    R(1) = LD64((R(7)+0xb50ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    ST32((R(5)+0xffffffffffffffacull), 0x10ull);
    goto L_14f0677;
L_14f0677:
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    XST((R(5)+0x78ull), x0_, 16);
    R(14) = LD64((R(5)+0x78ull));
    R(3) = (uint32_t)(LD32((R(5)+0x80ull)));
    XST((R(5)+0x88ull), x1_, 8);
    R(11) = (uint32_t)(LD32((R(5)+0x88ull)));
    ST64((R(5)+0xffffffffffffffe0ull), R(14));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(3));
    goto L_14f06ad;
L_14f06ad:
    R(1) = LD64((R(7)+0xb68ull));
    R(0) = (uint32_t)(LD32((R(5)+0x98ull)));
    R(9) = LD64((R(5)+0x98ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f06d5; }
    goto L_14f06cf;
L_14f06cf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_14f06dc;
L_14f06d5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f06dc;
L_14f06dc:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)(LD8((R(8)+R(12)*8+0x8ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(12)*8+0x9ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(12)*8+0xaull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(12)*8+0xbull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f16a9; }
    goto L_14f0722;
L_14f0722:
    x15_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_14f0728;
L_14f0728:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0790; }
    goto L_14f072d;
L_14f072d:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x228ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0740; }
    goto L_14f073b;
L_14f073b:
    R(2) = R(1);
    goto L_14f0747;
L_14f0740:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { goto L_14f074a; }
    goto L_14f0747;
L_14f0747:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_14f074a;
L_14f074a:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0x88ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(5)+0x88ull)));
    XST((R(5)+0x78ull), x0_, 16);
    R(1) = (uint32_t)(LD32((R(5)+0x80ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x78ull));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    goto L_14f0790;
L_14f0790:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(5)+0x48ull), R(2));
    R(12) = R(2);
    STS64((R(4)+0x38ull), R(9));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0x50ull), R(2));
    R(3) = (uint32_t)(LD32((R(12))));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_14f0809; }
    goto L_14f07bb;
L_14f07bb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0x8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = LD8((R(0)+0x561ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f07fc; }
    goto L_14f07d8;
L_14f07d8:
    R(0) = (uint32_t)(LD16((R(12)+0x4ull)));
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(1) = (uint32_t)(LD32((R(7)+R(8)*4+0xb10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+R(8)*4+0xb20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    goto L_14f0820;
L_14f07fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+R(8)*4+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_14f0820;
L_14f0809:
    R(1) = LD64((R(7)));
    R(2) = (R(7)+0xb38ull);
    R(8) = R(12);
    R(4) -= 8; STS64(R(4), 0x14f081bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fdd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(4)+0x38ull));
    goto L_14f0820;
L_14f0820:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1674; }
    goto L_14f0828;
L_14f0828:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f085e; }
    goto L_14f082d;
L_14f082d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f085e; }
    goto L_14f0836;
L_14f0836:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xb78ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f085e; }
    goto L_14f0845;
L_14f0845:
    ST8((R(5)+0x218ull), 0x1ull);
    R(9) = (uint32_t)(0xffffffffull);
    ST8((R(5)+0x220ull), (uint64_t)(uint8_t)R(15));
    goto L_14f0907;
L_14f085e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST8((R(5)+0x218ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f08b3; }
    goto L_14f0874;
L_14f0874:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f166f; }
    goto L_14f0883;
L_14f0883:
    R(0) = LD64((R(7)+0xb70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0894; }
    goto L_14f088f;
L_14f088f:
    R(2) = (uint32_t)(LD32((R(0)+0x4ull)));
    goto L_14f0899;
L_14f0894:
    R(2) = (uint32_t)(0x3full);
    goto L_14f0899;
L_14f0899:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_14f166f; }
    goto L_14f08aa;
L_14f08aa:
    ST8((R(5)+0x220ull), 0x1ull);
    goto L_14f0907;
L_14f08b3:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f08df; }
    goto L_14f08c2;
L_14f08c2:
    R(0) = LD64((R(7)+0xb40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f08df; }
    goto L_14f08ce;
L_14f08ce:
    R(1) = LD64((R(7)+0xb50ull));
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+R(9)*4)));
    goto L_14f08df;
L_14f08df:
    R(2) = LD64((R(7)+0x238ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST8((R(5)+0x220ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_14f166f; }
    goto L_14f0907;
L_14f0907:
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0ad1; }
    goto L_14f0916;
L_14f0916:
    R(2) = (uint32_t)(LD32((R(12)+0xcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = (uint32_t)(LD32((R(12)+0x4ull)));
    R(8) = (uint32_t)(0x1ull);
    x2_ = XLD((R(7)+0x9e0ull), 16);
    x_XORPS(&x0_, x0_);
    R(11) = LD64((R(7)+0x8ull));
    x_XORPS(&x1_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)(LD32((R(12)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(7)+0x9d0ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(7)+0x9c0ull), 16);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(10));
    ST32((R(4)+R(0)*4+0x70ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+R(0)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+R(8)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(4)+R(8)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+R(1)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x6_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    ST32((R(4)+R(1)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x5_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x6_, x0_);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x5_, x1_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x5_, x2_);
    { uint64_t a_ = LD8((R(11)+0x561ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0a9a; }
    goto L_14f09cb;
L_14f09cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(7)+R(3)*4+0xb10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(7)+R(3)*4+0xb20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14f0a9a; }
    goto L_14f09ef;
L_14f09ef:
    R(2) = (uint32_t)(LD32((R(7)+R(8)*4+0xb10ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)(LD32((R(7)+R(8)*4+0xb20ull)));
    R(10) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(15) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)(LD32((R(5)+R(8)*4+0xffffffffffffff90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f0a2c; }
    goto L_14f0a22;
L_14f0a22:
    R(15) = (uint32_t)((R(8)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    goto L_14f0a2c;
L_14f0a2c:
    R(0) = (uint32_t)(0x0ull);
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(4)+R(8)*4+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f0a43; }
    goto L_14f0a3f;
L_14f0a3f:
    R(15) = (uint32_t)((R(8)+R(8)));
    goto L_14f0a43;
L_14f0a43:
    R(14) = (uint32_t)(LD32((R(7)+R(10)*4+0xb20ull)));
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)(LD32((R(7)+R(10)*4+0xb10ull)));
    R(0) = (uint32_t)(LD32((R(5)+R(3)*4+0xffffffffffffff90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f0a7d; }
    goto L_14f0a67;
L_14f0a67:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_14f0a7d;
L_14f0a7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(4)+R(3)*4+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f0a9a; }
    goto L_14f0a8a;
L_14f0a8a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_14f0a9a;
L_14f0a9a:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f0a9d;
L_14f0a9d:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f10bb; }
    goto L_14f0ab0;
L_14f0ab0:
    { uint64_t a_ = LD32((R(7)+0xb80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f0c89; }
    goto L_14f0abd;
L_14f0abd:
    { uint64_t a_ = LD32((R(7)+0xb84ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0c89; }
    goto L_14f0aca;
L_14f0aca:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14f0c8b;
L_14f0ad1:
    R(8) = LD64((R(7)+0xb48ull));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    x8_ = XLD((R(7)+0x9e0ull), 4);
    R(1) = (uint32_t)(0x2ull);
    x9_ = XLD((R(7)+0x9e4ull), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(7)+0x9e8ull), 4);
    goto L_14f0b00;
L_14f0b00:
    ST64((R(0)+0xfffffffffffffff8ull), R(14));
    ST32((R(0)), (uint64_t)(uint32_t)R(14));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f0b0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0b00; }
    goto L_14f0b11;
L_14f0b11:
    R(0) = (uint32_t)(LD32((R(12)+0xcull)));
    R(1) = (uint32_t)(LD32((R(8)+0x70ull)));
    R(11) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(5)+0x1cull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x10ull), 16);
    ST32((R(5)+0x2cull), 0x3f800000ull);
    R(2) = (R(0)+R(0)*2);
    x0_ = XLD((R(1)+R(2)*4), 16);
    x2_ = x0_;
    x3_ = x0_;
    x4_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x_SUBSS(&x4_, x8_);
    x_SHUFPS(&x3_, x0_, 170);
    x_SUBSS(&x3_, x5_);
    x_SUBSS(&x2_, x9_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    memcpy(&x6_, &x4_, 4);
    x1_ = XLD((R(1)+R(2)*4+0x10ull), 8);
    x_ADDSS(&x9_, x1_);
    x_SHUFPS(&x6_, x6_, 225);
    memcpy(&x6_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 255);
    x_ADDSS(&x8_, x0_);
    x_SHUFPS(&x6_, x6_, 198);
    x7_ = x1_;
    memcpy(&x6_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 85);
    x_ADDSS(&x7_, x5_);
    x5_ = XLD((R(5)+0x20ull), 16);
    x_SHUFPS(&x6_, x6_, 201);
    memcpy(&x5_, &x8_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 8);
    x_SHUFPS(&x5_, x5_, 225);
    memcpy(&x5_, &x9_, 4);
    XST((R(5)+0x10ull), x6_, 16);
    x_SHUFPS(&x5_, x5_, 198);
    memcpy(&x5_, &x7_, 4);
    x_SHUFPS(&x5_, x5_, 201);
    XST((R(5)+0x20ull), x5_, 16);
    { uint64_t a_ = LD8((R(11)+0x561ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0bd9; }
    goto L_14f0bcd;
L_14f0bcd:
    R(15) = (uint32_t)(LD32((R(7)+0xb30ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f0bd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0a9d;
L_14f0bd9:
    x1_ = XLD((R(11)+0x4a0ull), 4);
    R(15) = (uint32_t)(0xffffffffull);
    x_SUBSS(&x4_, x1_);
    x0_ = x10_;
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_14f0c01; }
    goto L_14f0bf6;
L_14f0bf6:
    x0_ = x4_;
    R(15) = (uint32_t)(0x1ull);
    goto L_14f0c12;
L_14f0c01:
    x_SUBSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_14f0c12; }
    goto L_14f0c0c;
L_14f0c0c:
    x0_ = x1_;
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_14f0c12;
L_14f0c12:
    x1_ = XLD((R(11)+0x4a4ull), 4);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_14f0c2f; }
    goto L_14f0c24;
L_14f0c24:
    x0_ = x2_;
    R(15) = (uint32_t)(0x3ull);
    goto L_14f0c42;
L_14f0c2f:
    x_SUBSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_14f0c42; }
    goto L_14f0c39;
L_14f0c39:
    x0_ = x1_;
    R(15) = (uint32_t)(0x2ull);
    goto L_14f0c42;
L_14f0c42:
    x1_ = XLD((R(11)+0x4a8ull), 4);
    x_SUBSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_14f0c68; }
    goto L_14f0c54;
L_14f0c54:
    x_XORPS(&x0_, x0_);
    R(15) = (uint32_t)(0x5ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f0c63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0ab0;
L_14f0c68:
    x_SUBSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f0c6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0a9d; }
    goto L_14f0c75;
L_14f0c75:
    x_XORPS(&x0_, x0_);
    R(15) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f0c84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0ab0;
L_14f0c89:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14f0c8b;
L_14f0c8b:
    x_SUBPS(&x5_, x6_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 170);
    x0_ = x6_;
    x_MULPS(&x7_, XLD((R(11)+0x60ull), 16));
    x1_ = x6_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_SHUFPS(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD((R(11)+0x50ull), 16));
    x2_ = x5_;
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x_SHUFPS(&x2_, x5_, 85);
    x_MULPS(&x2_, XLD((R(11)+0x50ull), 16));
    x_SHUFPS(&x1_, x6_, 0);
    x_MULPS(&x1_, XLD((R(11)+0x40ull), 16));
    x_ADDPS(&x7_, XLD((R(11)+0x70ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLD((R(11)+0x40ull), 16));
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, XLD((R(11)+0x60ull), 16));
    x_ADDPS(&x7_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14f0d00; }
    goto L_14f0ce8;
L_14f0ce8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0cf5; }
    goto L_14f0ced;
L_14f0ced:
    x3_ = x5_;
    x4_ = x0_;
    goto L_14f0d09;
L_14f0cf5:
    x3_ = x2_;
    x4_ = x5_;
    x2_ = x0_;
    goto L_14f0d09;
L_14f0d00:
    x4_ = x2_;
    x3_ = x0_;
    x2_ = x5_;
    goto L_14f0d09;
L_14f0d09:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(11)+0x4b4ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0d21; }
    goto L_14f0d18;
L_14f0d18:
    x0_ = x2_;
    x2_ = x4_;
    x4_ = x0_;
    goto L_14f0d21;
L_14f0d21:
    x_ADDPS(&x4_, x7_);
    XST((R(5)+0x110ull), x3_, 16);
    x6_ = x3_;
    x14_ = x3_;
    x_SHUFPS(&x6_, x3_, 255);
    x11_ = x3_;
    x_SHUFPS(&x14_, x3_, 0);
    x8_ = x7_;
    x_SHUFPS(&x11_, x3_, 85);
    x_XORPS(&x13_, x13_);
    x0_ = x4_;
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x0_, x2_);
    x1_ = x4_;
    x_ADDPS(&x2_, x7_);
    x_UNPCKLPS(&x8_, x0_);
    x_UNPCKLPS(&x1_, x2_);
    x12_ = x8_;
    x_UNPCKLPS(&x12_, x1_);
    x_UNPCKHPS(&x8_, x1_);
    x_ADDPS(&x14_, x12_);
    x_UNPCKHPS(&x7_, x0_);
    x_ADDPS(&x11_, x8_);
    x_XORPS(&x1_, x1_);
    x_UNPCKHPS(&x4_, x2_);
    x2_ = x7_;
    XST((R(5)+0xe0ull), x12_, 16);
    x_UNPCKHPS(&x7_, x4_);
    x_CMPPS(&x1_, x7_, 0);
    x0_ = x1_;
    x_UNPCKLPS(&x2_, x4_);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ADDPS(&x6_, x7_);
    x_ANDNPS(&x1_, x7_);
    XST((R(5)+0xf0ull), x8_, 16);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0x100ull), x7_, 16);
    x_RCPPS(&x5_, x0_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x11_, 16);
    x_CMPPS(&x1_, x6_, 0);
    x0_ = x1_;
    x_ADDPS(&x3_, x2_);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDNPS(&x1_, x6_);
    x_ORPS(&x0_, x1_);
    x4_ = x5_;
    x_RCPPS(&x9_, x0_);
    x0_ = x7_;
    x_MULPS(&x4_, x12_);
    x_CMPPS(&x3_, x6_, 2);
    x10_ = x9_;
    x_MULPS(&x5_, x8_);
    x_MAXPS(&x0_, x6_);
    x_CMPPS(&x2_, x7_, 2);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x10_, x14_);
    x_CMPPS(&x1_, x0_, 2);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x9_, x11_);
    x_ANDPS(&x3_, x1_);
    XST((R(5)+0xd0ull), x4_, 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    XST((R(5)+0xc0ull), x10_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0e39; }
    goto L_14f0e2b;
L_14f0e2b:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x0_, 16);
    goto L_14f109e;
L_14f0e39:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0ff6; }
    goto L_14f0e41;
L_14f0e41:
    x0_ = x7_;
    x_MINPS(&x0_, x6_);
    x_CMPPS(&x0_, x13_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0ff6; }
    goto L_14f0e57;
L_14f0e57:
    x9_ = XLDS(0x1f70010ull, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = x9_;
    x_XORPS(&x13_, x7_);
    x_XORPS(&x9_, x6_);
    x11_ = x9_;
    x15_ = x13_;
    x_CMPPS(&x9_, x1_, 1);
    x_CMPPS(&x1_, x6_, 1);
    x_CMPPS(&x15_, x12_, 1);
    x_CMPPS(&x12_, x7_, 1);
    x_CMPPS(&x13_, x8_, 1);
    x_CMPPS(&x8_, x7_, 1);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 16);
    x7_ = x9_;
    x_ANDPS(&x7_, x1_);
    XST((R(5)), x8_, 16);
    x4_ = x7_;
    x0_ = x7_;
    x_ANDPS(&x4_, XLDS((R(4)+0x70ull), 16));
    x_CMPPS(&x11_, x14_, 1);
    x_CMPPS(&x14_, x6_, 1);
    XSTS((R(4)+0x50ull), x14_, 16);
    x10_ = x11_;
    x_ANDPS(&x10_, XLDS((R(4)+0x50ull), 16));
    x14_ = x15_;
    x_ANDPS(&x14_, x12_);
    x3_ = x10_;
    x_ANDPS(&x3_, XLD((R(5)+0xc0ull), 16));
    x12_ = x13_;
    x_ANDPS(&x12_, x8_);
    x8_ = XLDS(0x1f70220ull, 16);
    x_ANDNPS(&x0_, x8_);
    x6_ = x12_;
    x_ORPS(&x0_, x4_);
    x2_ = x12_;
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x2_, x8_);
    x_ANDNPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_ANDPS(&x6_, x5_);
    x_ORPS(&x0_, x1_);
    x_ORPS(&x2_, x6_);
    x1_ = XLD((R(5)), 16);
    x5_ = x14_;
    x_ANDPS(&x5_, XLD((R(5)+0xd0ull), 16));
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_ORPS(&x2_, x1_);
    x1_ = x10_;
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ANDNPS(&x1_, x8_);
    x_ORPS(&x1_, x3_);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ORPS(&x1_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ORPS(&x0_, x5_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, XLDS(0x1f6f970ull, 16));
    x_ORPS(&x0_, x8_);
    x8_ = XLDS(0x1f70220ull, 16);
    x_MAXPS(&x0_, x1_);
    x1_ = x0_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_ANDNPS(&x12_, x0_);
    x_ANDNPS(&x7_, x0_);
    x_ORPS(&x12_, x6_);
    x_ORPS(&x7_, x4_);
    x_ANDPS(&x12_, x13_);
    x_ANDPS(&x7_, x9_);
    x_ANDNPS(&x9_, x8_);
    x_ANDNPS(&x13_, x8_);
    x_ORPS(&x7_, x9_);
    x_ORPS(&x12_, x13_);
    x_MINPS(&x12_, x7_);
    x_ANDNPS(&x14_, x0_);
    x_ANDNPS(&x10_, x0_);
    x_ORPS(&x14_, x5_);
    x_ORPS(&x10_, x3_);
    x_ANDPS(&x14_, x15_);
    x_ANDPS(&x10_, x11_);
    x_ANDNPS(&x11_, x8_);
    x_ANDNPS(&x15_, x8_);
    x_ORPS(&x14_, x15_);
    x_ORPS(&x10_, x11_);
    x_MINPS(&x14_, x10_);
    x2_ = x14_;
    x_UNPCKHPS(&x14_, x12_);
    x_UNPCKLPS(&x2_, x12_);
    x_MINPS(&x2_, x14_);
    goto L_14f1024;
L_14f0ff6:
    x0_ = x4_;
    x1_ = x5_;
    x_MINPS(&x1_, x9_);
    x_MINPS(&x0_, x10_);
    x_MAXPS(&x4_, x10_);
    x_MAXPS(&x5_, x9_);
    x2_ = x0_;
    x_UNPCKHPS(&x0_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x_UNPCKHPS(&x4_, x5_);
    x_MAXPS(&x1_, x4_);
    x_MINPS(&x2_, x0_);
    goto L_14f1024;
L_14f1024:
    x5_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = x2_;
    x0_.q[0] = x2_.q[1];
    x15_ = x5_;
    x_MINPS(&x2_, x0_);
    x0_ = x1_;
    x0_.q[0] = x1_.q[1];
    x_MAXPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fce0ull, 16);
    x2_.q[1] = x1_.q[0];
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLDS(0x1f6fcf0ull, 16));
    x_CVTTPS2DQ(&x1_, x0_);
    x3_ = x1_;
    x_PCMPGTD(&x3_, x5_);
    x4_ = x3_;
    x0_ = x3_;
    x_PAND(&x4_, x1_);
    x_PANDN(&x0_, x5_);
    x2_ = x3_;
    x_POR(&x4_, x0_);
    x0_ = XLDS(0x1f6e600ull, 16);
    x_PANDN(&x2_, x1_);
    x1_ = x0_;
    x_PAND(&x3_, x5_);
    x_POR(&x2_, x3_);
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x1_, 16);
    goto L_14f109e;
L_14f109e:
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = LDS32((R(4)+0x50ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f166f; }
    goto L_14f10ac;
L_14f10ac:
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    { uint64_t a_ = LDS32((R(4)+0x54ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14f10c2; }
    goto L_14f10b6;
L_14f10b6:
    goto L_14f166f;
L_14f10bb:
    XSTS((R(4)+0x50ull), x15_, 16);
    goto L_14f10c2;
L_14f10c2:
    R(1) = (uint32_t)(LD8((R(5)+0x218ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1111; }
    goto L_14f10d0;
L_14f10d0:
    R(0) = (uint32_t)(LD16((R(12)+0x6ull)));
    R(14) = (uint32_t)(LD16((R(7)+R(0)*2+0xc80ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xeull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f10fe; }
    goto L_14f10f0;
L_14f10f0:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(14) = (R(14) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_14f12ce;
L_14f10fe:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f1108ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14efa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(0));
    goto L_14f12c7;
L_14f1111:
    R(0) = (uint32_t)(LD32((R(12))));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1131; }
    goto L_14f111c;
L_14f111c:
    R(14) = (uint32_t)(LD16((R(7)+0x1c7eull)));
    STS32((R(4)+0x40ull), 0x2ull);
    goto L_14f12ce;
L_14f1131:
    R(10) = (uint32_t)(LD16((R(12)+0x6ull)));
    ST64((R(5)), R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(6)+0x77cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1158; }
    goto L_14f1144;
L_14f1144:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x778ull)));
    R(3) = (uint32_t)(LD16((R(6)+R(0)*4+0x6d8ull)));
    goto L_14f1273;
L_14f1158:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)+0x30ull));
    R(3) = (uint32_t)((R(0)+0x1ull));
    R(14) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(10));
    ST32((R(6)+0x778ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x77cull), (uint64_t)(uint32_t)R(9));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f125d; }
    goto L_14f119a;
L_14f119a:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(0x7fffull);
    goto L_14f11b0;
L_14f11b0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_LE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(10)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x8ull));
    R(9) = (uint32_t)(LD32((R(2)+R(0))));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1245; }
    goto L_14f11e4;
L_14f11e4:
    R(13) = (uint32_t)(0x3fffull);
    goto L_14f11f0;
L_14f11f0:
    R(10) = LD64((R(6)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1232; }
    goto L_14f1205;
L_14f1205:
    { uint64_t a_ = LD16((R(10)+R(2)*2)), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1221; }
    goto L_14f120c;
L_14f120c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x778ull)));
    ST16((R(6)+R(0)*4+0x6d8ull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = LD32((R(6)+0x778ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x778ull), r_);
    }
    goto L_14f1221;
L_14f1221:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_14f1232;
L_14f1232:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f123bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f11f0; }
    goto L_14f123d;
L_14f123d:
    R(10) = LDS64((R(4)+0x70ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f1245;
L_14f1245:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f124bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f11b0; }
    goto L_14f1251;
L_14f1251:
    R(7) = LD64((R(5)+0x210ull));
    R(13) = LDS64((R(4)+0x68ull));
    goto L_14f125d;
L_14f125d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x778ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(5)));
    ST16((R(6)+R(0)*4+0x6d8ull), (uint64_t)(uint16_t)R(3));
    goto L_14f1273;
L_14f1273:
    R(0) = LD64((R(7)+0x270ull));
    R(8) = LD64((R(7)+0x9a8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f12b0; }
    goto L_14f128d;
L_14f128d:
    goto L_14f1290;
L_14f1290:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(8)+R(1)*8+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f13cc; }
    goto L_14f12a6;
L_14f12a6:
    R(2) = (uint32_t)(LD16((R(8)+R(1)*8)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f12aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f1290; }
    goto L_14f12b0;
L_14f12b0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f12c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14efa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    goto L_14f12c3;
L_14f12c3:
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_14f12c7;
L_14f12c7:
    R(1) = (uint32_t)(LD8((R(5)+0x218ull)));
    goto L_14f12ce;
L_14f12ce:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f166f; }
    goto L_14f12d8;
L_14f12d8:
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(8) = (R(5)+0x30ull);
    R(2) = LD64((R(7)+0x9a8ull));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    R(12) = (R(0)+R(0)*2);
    R(2) = (R(2)+R(12)*8);
    ST64((R(5)+0xffffffffffffff90ull), R(12));
    R(4) -= 8; STS64(R(4), 0x14f1335ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f1a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1561; }
    goto L_14f133d;
L_14f133d:
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(5)+0x218ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1377; }
    goto L_14f1360;
L_14f1360:
    R(0) = LD64((R(7)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_14f1377;
L_14f1377:
    R(0) = LD64((R(5)+0x40ull));
    R(1) = LD64((R(7)+0x9a8ull));
    R(2) = (R(0)*2+0x1ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(13) = (R(1)+R(12)*8);
    R(2) = (R(1)+R(2)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f13d9; }
    goto L_14f139b;
L_14f139b:
    STS64((R(4)+0x20ull), R(2));
    R(8) = (R(5)+0xe0ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x50ull);
    { uint64_t a_ = R(0), b_ = 0x35ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(13)+0x8ull);
    R(9) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14f13c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f3440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f1481;
L_14f13cc:
    STS32((R(4)+0x40ull), 0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f13d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f12c3;
L_14f13d9:
    R(0) = (uint32_t)(LD8((R(2))));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(9) = LD64((R(2)+0x8ull));
    ST32((R(5)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2ull)));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f147b; }
    goto L_14f13ff;
L_14f13ff:
    R(6) = (uint32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)(LD32((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_14f1410;
L_14f1410:
    R(0) = (uint32_t)(LD8((R(13)+0x9ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)(LD8((R(13)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(13)+0xaull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(13)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(0)+R(1)*4);
    goto L_14f1440;
L_14f1440:
    R(2) = (uint32_t)(LD32((R(8))));
    R(8) = (R(8)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9))), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0xfffffffffffffffcull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f145full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f1440; }
    goto L_14f1461;
L_14f1461:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f1467ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f1410; }
    goto L_14f1469;
L_14f1469:
    R(7) = LD64((R(5)+0x210ull));
    R(12) = LD64((R(5)+0xffffffffffffff90ull));
    R(6) = (R(7)+0x220ull);
    goto L_14f147b;
L_14f147b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_14f1481;
L_14f1481:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f152a; }
    goto L_14f1489;
L_14f1489:
    { uint64_t a_ = LDS32((R(4)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f166a; }
    goto L_14f1494;
L_14f1494:
    R(3) = LD64((R(7)+0x9a8ull));
    R(10) = LD64((R(3)+R(12)*8+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f14ee; }
    goto L_14f14a5;
L_14f14a5:
    R(1) = LD64((R(7)+0x140ull));
    { uint64_t a_ = R(10), b_ = LD64((R(1)+0x8090ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f14ee; }
    goto L_14f14b5;
L_14f14b5:
    R(0) = (uint32_t)(LD8((R(3)+R(12)*8+0x8ull)));
    R(2) = (uint32_t)(LD8((R(3)+R(12)*8+0x9ull)));
    R(8) = (uint32_t)(LD8((R(3)+R(12)*8+0xbull)));
    R(9) = (uint32_t)(LD8((R(3)+R(12)*8+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = R(10);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(0)*4+0x1full);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14f14eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f1e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f14ee;
L_14f14ee:
    R(13) = LDS64((R(4)+0x68ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(4)+0x38ull));
    ST64((R(3)+R(12)*8+0x10ull), R(1));
    STS32((R(4)+0x44ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    ST32((R(3)+R(12)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(7)+0x9b0ull)));
    ST16((R(13)+R(12)*8), (uint64_t)(uint16_t)R(0));
    ST16((R(7)+0x9b0ull), (uint64_t)(uint16_t)R(14));
    goto L_14f1676;
L_14f152a:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f155c; }
    goto L_14f1537;
L_14f1537:
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f155c; }
    goto L_14f153d;
L_14f153d:
    { uint64_t a_ = LD8((R(5)+0x228ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(7);
    R(8) = (uint32_t)(LD8((R(5)+0x220ull)));
    R(2) = LD64((R(5)+0x48ull));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x14f155cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14edcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f155c;
L_14f155c:
    R(13) = LDS64((R(4)+0x68ull));
    goto L_14f1561;
L_14f1561:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f166f; }
    goto L_14f156e;
L_14f156e:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f15c1; }
    goto L_14f1576;
L_14f1576:
    R(0) = LD64((R(7)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(7)+0x9b2ull);
    { uint64_t a_ = LD16((R(7)+0x9b2ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f15b8; }
    goto L_14f159e;
L_14f159e:
    goto L_14f15a0;
L_14f15a0:
    R(0) = (uint32_t)(LD16((R(1))));
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(1)*8);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD16((R(1))), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f15b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f15a0; }
    goto L_14f15b8;
L_14f15b8:
    R(0) = (uint32_t)(LD16((R(13)+R(12)*8)));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    goto L_14f15c1;
L_14f15c1:
    { uint64_t a_ = LD8((R(5)+0x218ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = LD64((R(7)+0x9a8ull));
    if (CC_E(&F)) { goto L_14f1618; }
    goto L_14f15d1;
L_14f15d1:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(14));
    R(0) = (uint32_t)(0x8000ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+R(12)*8+0x4ull)));
    ST16((R(7)+R(0)*2+0xc80ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD32((R(7)+0x1c80ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x1c80ull), r_);
    }
    R(0) = (uint32_t)(LD16((R(13)+0x2ull)));
    ST16((R(13)+R(12)*8+0x2ull), (uint64_t)(uint16_t)R(0));
    ST16((R(13)+R(12)*8), (uint64_t)(uint16_t)R(9));
    R(0) = (uint32_t)(LD16((R(13)+0x2ull)));
    R(1) = (R(0)+R(0)*2);
    ST16((R(13)+R(1)*8), (uint64_t)(uint16_t)R(14));
    ST16((R(13)+0x2ull), (uint64_t)(uint16_t)R(14));
    goto L_14f166f;
L_14f1618:
    R(1) = LD64((R(7)+0x270ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD16((R(1)+R(2)*2)));
    ST16((R(8)+R(12)*8), (uint64_t)(uint16_t)R(0));
    ST16((R(1)+R(2)*2), (uint64_t)(uint16_t)R(14));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x778ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f166f; }
    goto L_14f163c;
L_14f163c:
    R(8) = (R(2)+0x1b6ull);
    R(9) = (uint32_t)(0x4000ull);
    R(8) = (R(6)+R(8)*4);
    goto L_14f1650;
L_14f1650:
    R(1) = (uint32_t)(LD16((R(8)+0xfffffffffffffffcull)));
    R(8) = (R(8)+0xfffffffffffffffcull);
    R(0) = LD64((R(6)+0x50ull));
    { uint64_t a_ = LD16((R(0)+R(1)*2)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+R(1)*2), r_);
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f1666ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f1650; }
    goto L_14f1668;
L_14f1668:
    goto L_14f166f;
L_14f166a:
    R(13) = LDS64((R(4)+0x68ull));
    goto L_14f166f;
L_14f166f:
    R(9) = LDS64((R(4)+0x38ull));
    goto L_14f1674;
L_14f1674:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f1676;
L_14f1676:
    R(11) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x_XORPS(&x10_, x10_);
    R(2) = LD64((R(5)+0x50ull));
    R(15) = (uint32_t)(LD8((R(5)+0x228ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(14) = LD64((R(5)+0xffffffffffffffe0ull));
    R(0) = (uint32_t)((R(11)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f1699ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f0728; }
    goto L_14f169f;
L_14f169f:
    R(10) = (uint32_t)(LDS16((R(4)+0x30ull)));
    R(12) = LD64((R(5)+0x58ull));
    goto L_14f16a9;
L_14f16a9:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (R(7)+0x9b2ull);
    R(0) = (uint32_t)(LD16((R(14))));
    ST16((R(13)+R(12)*8), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(0x4000ull);
    ST16((R(14)), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = LD64((R(7)+0x9a8ull));
    R(1) = (uint32_t)(LD16((R(0)+R(12)*8+0x4ull)));
    ST16((R(7)+R(1)*2+0xc80ull), (uint64_t)(uint16_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(7)));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f16f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f02b0;
L_14f16fa:
    { uint64_t a_ = LD16((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f17df; }
    goto L_14f1705;
L_14f1705:
    STS32((R(4)+0x48ull), 0x0ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_14f1713;
L_14f1713:
    R(12) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f172b; }
    goto L_14f171d;
L_14f171d:
    R(1) = (R(12)+R(12)*2);
    R(0) = (uint32_t)(LD16((R(13)+R(1)*8)));
    ST16((R(14)), (uint64_t)(uint16_t)R(0));
    goto L_14f172b;
L_14f172b:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f1737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14edf00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64((R(7)+0x9a8ull));
    R(14) = (R(12)+R(12)*2);
    R(2) = LD64((R(15)+R(14)*8+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1792; }
    goto L_14f174c;
L_14f174c:
    R(1) = LD64((R(7)+0x140ull));
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x8090ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1792; }
    goto L_14f175c;
L_14f175c:
    R(0) = (uint32_t)(LD8((R(15)+R(14)*8+0x8ull)));
    R(8) = (uint32_t)(LD8((R(15)+R(14)*8+0x9ull)));
    R(10) = (uint32_t)(LD8((R(15)+R(14)*8+0xaull)));
    R(9) = (uint32_t)(LD8((R(15)+R(14)*8+0xbull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(0)*4+0x1full);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14f1792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f1e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f1792;
L_14f1792:
    ST32((R(15)+R(14)*8+0x8ull), (uint64_t)(uint32_t)R(3));
    ST64((R(15)+R(14)*8+0x10ull), R(6));
    R(0) = (uint32_t)(LD16((R(7)+0x9b0ull)));
    ST16((R(13)+R(14)*8), (uint64_t)(uint16_t)R(0));
    ST16((R(7)+0x9b0ull), (uint64_t)(uint16_t)R(12));
    R(0) = LD64((R(7)+0x9a8ull));
    R(1) = (uint32_t)(LD16((R(0)+R(14)*8+0x4ull)));
    R(14) = (R(7)+0x9b2ull);
    ST16((R(7)+R(1)*2+0xc80ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = LD16((R(14))), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f17d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f1713; }
    goto L_14f17d8;
L_14f17d8:
    R(6) = (R(7)+0x220ull);
    goto L_14f17df;
L_14f17df:
    R(0) = LD64((R(7)+0x140ull));
    R(2) = (R(5)+0xffffffffffffff84ull);
    R(1) = R(6);
    ST32((R(0)+0x88ull), 0x400ull);
    R(4) -= 8; STS64(R(4), 0x14f17fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ec1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f1806ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f02a0; }
    goto L_14f180c;
L_14f180c:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f19b5; }
    goto L_14f181b;
L_14f181b:
    R(0) = (uint32_t)(LD16((R(7)+0x1c7eull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x9a8ull));
    { uint64_t a_ = LD64((R(0)+R(1)*8+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1851; }
    goto L_14f1835;
L_14f1835:
    x2_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(7)+0x190ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    R(4) -= 8; STS64(R(4), 0x14f1851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f24e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f1851;
L_14f1851:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f19a1; }
    goto L_14f1860;
L_14f1860:
    x1_ = XLD((R(7)+0x1e8ull), 4);
    x0_ = XLD((R(7)+0x1a0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14f1878; }
    goto L_14f1875;
L_14f1875:
    x1_ = x0_;
    goto L_14f1878;
L_14f1878:
    XST((R(7)+0x1a0ull), x1_, 4);
    R(1) = (uint32_t)(LD8((R(7)+0x181ull)));
    R(8) = (uint32_t)(LD8((R(7)+0x180ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(7)+0x183ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = LD64((R(7)+0x198ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = LD64((R(7)+0x1e0ull));
    R(6) = (uint32_t)(LD8((R(7)+0x182ull)));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(0)+R(10));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = (R(1)+R(10));
    R(9) = (R(1)+R(11));
    goto L_14f18df;
L_14f18df:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_14f18e1;
L_14f18e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f18ef; }
    goto L_14f18e6;
L_14f18e6:
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f19a1; }
    goto L_14f18ef;
L_14f18ef:
    x0_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    x_MINPS(&x0_, XLD((R(0)), 16));
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_MINPS(&x1_, XLD((R(0)+0x10ull), 16));
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    x_MINPS(&x0_, XLD((R(0)+0x20ull), 16));
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_MINPS(&x1_, XLD((R(0)+0x30ull), 16));
    XST((R(2)+0x30ull), x1_, 16);
    x1_ = XLD((R(2)+0x50ull), 16);
    x_MINPS(&x0_, XLD((R(0)+0x40ull), 16));
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_MINPS(&x1_, XLD((R(0)+0x50ull), 16));
    XST((R(2)+0x50ull), x1_, 16);
    x1_ = XLD((R(2)+0x70ull), 16);
    x_MINPS(&x0_, XLD((R(0)+0x60ull), 16));
    XST((R(2)+0x60ull), x0_, 16);
    x_MINPS(&x1_, XLD((R(0)+0x70ull), 16));
    XST((R(2)+0x70ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1972; }
    goto L_14f1951;
L_14f1951:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f1979; }
    goto L_14f195d;
L_14f195d:
    R(2) = (R(3)+R(10));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_14f1979;
L_14f1966:
    R(0) = LD64((R(7)));
    ST32((R(0)+0x34ull), 0x2ull);
    goto L_14f19e9;
L_14f1972:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f1979;
L_14f1979:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1996; }
    goto L_14f197d;
L_14f197d:
    { uint64_t a_ = R(11), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f1987ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f18e1; }
    goto L_14f198d;
L_14f198d:
    R(0) = (R(11)+R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f1991ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f18df;
L_14f1996:
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f199cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f18e1;
L_14f19a1:
    R(0) = LD64((R(7)+0x10ull));
    R(1) = LD64((R(0)+0x30ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a0ull)));
    ST32((R(1)+0x59cull), (uint64_t)(uint32_t)R(0));
    goto L_14f19b5;
L_14f19b5:
    R(2) = (uint32_t)(LD16((R(7)+0x1c7eull)));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f19c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14efa10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7)+0x1c7eull)));
    R(8) = LD64((R(7)+0x9a8ull));
    R(0) = (uint32_t)(LD16((R(7)+0x9b0ull)));
    R(1) = (R(2)+R(2)*2);
    ST16((R(8)+R(1)*8), (uint64_t)(uint16_t)R(0));
    ST16((R(7)+0x9b0ull), (uint64_t)(uint16_t)R(2));
    goto L_14f19e9;
L_14f19e9:
    R(11) = (R(4)+0x2c8ull);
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

void F_14f1a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_14f1a40:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = (R(8)+0xcull);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(11) = (R(8)+0x8ull);
    R(3) = R(2);
    R(6) = (R(8)+0x4ull);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_14f1b1b; }
    goto L_14f1a6b;
L_14f1a6b:
    R(2) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(8))));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(9));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6))));
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(11))));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10))));
    ST8((R(3)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)*4+0x1full);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14f1aabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f1ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(3)+0x8ull), R(0));
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1ad3; }
    goto L_14f1ab7;
L_14f1ab7:
    R(0) = LD64((R(7)+0x8090ull));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_14f1ad3:
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (uint32_t)(LD8((R(3)+0x3ull)));
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(LD8((R(3)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1b0d; }
    goto L_14f1af9;
L_14f1af9:
    goto L_14f1b00;
L_14f1b00:
    XST((R(8)), x0_, 16);
    R(8) = (R(8)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x14f1b0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_14f1b00; }
    goto L_14f1b0d;
L_14f1b0d:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_14f1b1b:
    R(9) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (R(4)+0x20ull);
    R(1) = (uint32_t)(LD8((R(2)+0x3ull)));
    STS64((R(4)+0x70ull), R(5));
    R(5) = (uint32_t)(LD8((R(2)+0x1ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x78ull), R(12));
    R(12) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    if (CC_G(&F)) {
    R(0) = R(8);
    }
    STS64((R(4)+0x80ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x40ull), R(15));
    R(13) = (uint32_t)(LD32((R(0))));
    R(0) = (R(4)+0x24ull);
    if (CC_G(&F)) {
    R(0) = R(6);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(11))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (uint32_t)(LD32((R(0))));
    R(0) = (R(4)+0x28ull);
    if (CC_L(&F)) {
    R(0) = R(11);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(10))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(0))));
    R(0) = (R(4)+0x2cull);
    if (CC_L(&F)) {
    R(0) = R(10);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(LD32((R(0))));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1bba; }
    goto L_14f1ba7;
L_14f1ba7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1bba; }
    goto L_14f1bac;
L_14f1bac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1bba; }
    goto L_14f1bb1;
L_14f1bb1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1c9b; }
    goto L_14f1bba;
L_14f1bba:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x30ull)));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x34ull)));
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x38ull)));
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x3cull)));
    ST8((R(3)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)+0x8090ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1c55; }
    goto L_14f1bee;
L_14f1bee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(6) = (R(0)*4+0x1full);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(0) = (R(0)*4+0x1full);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f1c78; }
    goto L_14f1c23;
L_14f1c23:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f1c31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f1ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(3)+0x8ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1c78; }
    goto L_14f1c3a;
L_14f1c3a:
    R(0) = LD64((R(7)+0x8090ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = LDS64((R(4)+0x28ull));
    R(1) = R(7);
    ST64((R(3)+0x8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14f1c55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f1e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14f1c55;
L_14f1c55:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14f1c57;
L_14f1c57:
    R(13) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(15) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_14f1c78:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14f1c85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f1fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1c9b; }
    goto L_14f1c90;
L_14f1c90:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f1c9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f1e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14f1c9b;
L_14f1c9b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x14f1c9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_14f1c57;
}

void F_14f1ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14f1ca0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x88ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f1d04; }
    goto L_14f1cc6;
L_14f1cc6:
    goto L_14f1cd0;
L_14f1cd0:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f1d1b; }
    goto L_14f1cdc;
L_14f1cdc:
    R(0) = (R(8)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_14f1d1b; }
    goto L_14f1cf6;
L_14f1cf6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f1d02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f1cd0; }
    goto L_14f1d04;
L_14f1d04:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1db1; }
    goto L_14f1d0d;
L_14f1d0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(7));
    goto L_14f1e71;
L_14f1d1b:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f1d85; }
    goto L_14f1d29;
L_14f1d29:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((R(8)+0x20ull));
    goto L_14f1d30;
L_14f1d30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f1d8f; }
    goto L_14f1d35;
L_14f1d35:
    R(2) = (uint32_t)(LD32((R(3)+R(10)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1d42; }
    goto L_14f1d3d;
L_14f1d3d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_14f1d79;
L_14f1d42:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f1d50; }
    goto L_14f1d47;
L_14f1d47:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_14f1d79;
L_14f1d50:
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f1d8f; }
    goto L_14f1d5a;
L_14f1d5a:
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f1d6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f1d50; }
    goto L_14f1d71;
L_14f1d71:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_14f1d79;
L_14f1d79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f1d83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f1d30; }
    goto L_14f1d85;
L_14f1d85:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_14f1d8f:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f1d96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f1d85; }
    goto L_14f1d98;
L_14f1d98:
    R(1) = (uint32_t)(LD32((R(3)+0x84ull)));
    R(6) = (uint32_t)((R(8)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    goto L_14f1dc1;
L_14f1db1:
    R(7) = (uint32_t)(LD32((R(3)+0x84ull)));
    R(6) = (uint32_t)((R(7)+R(9)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(6));
    goto L_14f1dc1;
L_14f1dc1:
    STS64((R(4)+0x50ull), R(5));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x58ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x60ull), R(13));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)(0x1ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(5) = (uint32_t)((~(uint64_t)(uint32_t)R(5)) & 0xFFFFFFFFull);
    R(14) = (R(3)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1e22; }
    goto L_14f1e04;
L_14f1e04:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1e22; }
    goto L_14f1e0f;
L_14f1e0f:
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffe0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(5) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_14f1e22;
L_14f1e22:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)(0xffull);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    R(1) = R(14);
    R(8) = (uint32_t)((R(13)*4));
    R(4) -= 8; STS64(R(4), 0x14f1e3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0x58ull));
    if (CC_E(&F)) { goto L_14f1e5d; }
    goto L_14f1e49;
L_14f1e49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(14)+R(13)*4)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+R(13)*4), r_);
    }
    goto L_14f1e5d;
L_14f1e5d:
    R(14) = LDS64((R(4)+0x28ull));
    R(13) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x20ull));
    goto L_14f1e71;
L_14f1e71:
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14f1e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14f1e90:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(12) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x90ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f1f91; }
    goto L_14f1eb5;
L_14f1eb5:
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x60ull), R(6));
    R(6) = (uint32_t)(0x1ull);
    STS64((R(4)+0x30ull), R(13));
    R(13) = (uint32_t)((R(7)+R(8)));
    STS64((R(4)+0x28ull), R(14));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(14) = (R(1)+R(0)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((~(uint64_t)(uint32_t)R(15)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1f1f; }
    goto L_14f1efe;
L_14f1efe:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f1f1f; }
    goto L_14f1f0a;
L_14f1f0a:
    R(15) = (uint32_t)((~(uint64_t)(uint32_t)R(15)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffe0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)), r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(0xffffffffull);
    goto L_14f1f1f;
L_14f1f1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14f1f50; }
    goto L_14f1f24;
L_14f1f24:
    STS64((R(4)+0x50ull), R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14f1f40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(14) = (R(14)+R(3)*4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(3), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x50ull));
    goto L_14f1f50;
L_14f1f50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x58ull));
    if (CC_E(&F)) { goto L_14f1f6b; }
    goto L_14f1f59;
L_14f1f59:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((~(uint64_t)(uint32_t)R(6)) & 0xFFFFFFFFull);
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)), r_);
    }
    goto L_14f1f6b;
L_14f1f6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(12)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x30ull));
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x60ull));
    if (CC_NE(&F)) { goto L_14f1f91; }
    goto L_14f1f89;
L_14f1f89:
    ST32((R(12)+0x84ull), (uint64_t)(uint32_t)R(7));
    goto L_14f1f91;
L_14f1f91:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14f1fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14f1fa0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(14) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(13) = R(1);
    R(8) = (uint32_t)(LD8((R(1)+0x1ull)));
    R(6) = R(2);
    R(10) = (uint32_t)(LD8((R(2)+0x3ull)));
    R(3) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD8((R(1)+0x3ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)((R(14)+R(10)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(1)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+R(0)*4);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_14f202d; }
    goto L_14f2021;
L_14f2021:
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f202bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f2021; }
    goto L_14f202d;
L_14f202d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2079; }
    goto L_14f2032;
L_14f2032:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2045; }
    goto L_14f2037;
L_14f2037:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD64((R(13)+0x8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f211c; }
    goto L_14f2045;
L_14f2045:
    R(1) = LD64((R(6)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(1)+R(8)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f2102; }
    goto L_14f2061;
L_14f2061:
    R(1) = (uint32_t)(LD32((R(8))));
    R(8) = (R(8)+0xfffffffffffffffcull);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f2072ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f2061; }
    goto L_14f2074;
L_14f2074:
    goto L_14f2102;
L_14f2079:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(1)+R(8)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f2102; }
    goto L_14f209a;
L_14f209a:
    goto L_14f20a0;
L_14f20a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f20bd; }
    goto L_14f20a7;
L_14f20a7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_14f20b0;
L_14f20b0:
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f20bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f20b0; }
    goto L_14f20bd;
L_14f20bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f20e3; }
    goto L_14f20c2;
L_14f20c2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_14f20d0;
L_14f20d0:
    R(1) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f20e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f20d0; }
    goto L_14f20e3;
L_14f20e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f20fd; }
    goto L_14f20e7;
L_14f20e7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_14f20f0;
L_14f20f0:
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f20fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f20f0; }
    goto L_14f20fd;
L_14f20fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f2100ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f20a0; }
    goto L_14f2102;
L_14f2102:
    R(1) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_14f211c; }
    goto L_14f210b;
L_14f210b:
    goto L_14f2110;
L_14f2110:
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f211aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f2110; }
    goto L_14f211c;
L_14f211c:
    R(3) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14f2140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14f2140:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(15) = (uint32_t)(LD8((R(1)+0x2ull)));
    R(13) = 0x4b0000ull;
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = R(1);
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(5) = (uint32_t)(LD32((R(13)+R(0)*4+0x1a5caa8ull)));
    R(6) = (uint32_t)((R(8)+0x7ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(13)+R(0)*4+0x1a5ca88ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD32((R(13)+R(0)*4+0x1a5cac8ull)));
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(10)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LD32((R(13)+R(1)*4+0x1a5cad8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14f2244; }
    goto L_14f21f7;
L_14f21f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2244; }
    goto L_14f21fb;
L_14f21fb:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f2224; }
    goto L_14f220a;
L_14f220a:
    goto L_14f2210;
L_14f2210:
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f2222ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f2210; }
    goto L_14f2224;
L_14f2224:
    R(1) = (uint32_t)(LD32((R(0))));
    R(10) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(0)+R(1)*4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f2242ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f21f7; }
    goto L_14f2244;
L_14f2244:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f2274; }
    goto L_14f2256;
L_14f2256:
    goto L_14f2260;
L_14f2260:
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14f2272ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14f2260; }
    goto L_14f2274;
L_14f2274:
    R(1) = (uint32_t)(LD32((R(0))));
    R(3) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(5) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x40ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14f22a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_14f22a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(6) = 0x4b0000ull;
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(2)+0x4ull)));
    x2_ = x3_;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((R(9)+0x3ull));
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4+0x1a5ca58ull)));
    R(5) = (uint32_t)((R(11)+0x3ull));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4+0x1a5ca48ull)));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(12) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x2_, x2_, 0);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LD32((R(6)+R(0)*4+0x1a5ca78ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4+0x1a5ca68ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(10), b_ = LD64((R(8)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(10)+R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f24ba; }
    goto L_14f2372;
L_14f2372:
    R(8) = (uint32_t)(LD8((R(1))));
    R(7) = LD64((R(1)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD8((R(1)+0x2ull)));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    STS64((R(4)+0x28ull), R(7));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+R(2)));
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(3)+R(1)*2));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    goto L_14f23b3;
L_14f23b3:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0xffffull);
    R(14) = (R(7)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(4))));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x8ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x10ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f248e; }
    goto L_14f23ec;
L_14f23ec:
    R(6) = (uint32_t)(LDS32((R(4)+0x18ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(3), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_14f2400;
L_14f2400:
    R(0) = (uint32_t)(LD16((R(14))));
    R(14) = (R(14)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x0_ = x2_;
    x_CMPPS(&x0_, XLD((R(9)+0x30ull), 16), 2);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x1_ = x2_;
    x_CMPPS(&x1_, XLD((R(9)+0x20ull), 16), 2);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x2_;
    x_CMPPS(&x0_, XLD((R(9)+0x10ull), 16), 2);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x0_ = x2_;
    x_CMPPS(&x0_, XLD((R(9)), 16), 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2476; }
    goto L_14f2461;
L_14f2461:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f247d; }
    goto L_14f246d;
L_14f246d:
    R(9) = (R(10)+R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_14f247d;
L_14f2476:
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_14f247d;
L_14f247d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f2480ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14f2400; }
    goto L_14f2486;
L_14f2486:
    R(6) = (uint32_t)(LDS32((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f24b6; }
    goto L_14f248e;
L_14f248e:
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f24ba; }
    goto L_14f24ac;
L_14f24ac:
    R(7) = LDS64((R(4)+0x28ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f24b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14f23b3;
L_14f24b6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14f24bc;
L_14f24ba:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14f24bc;
L_14f24bc:
    R(3) = LDS64((R(4)+0x70ull));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_14f24e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f24e0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff1b8ull);
    { uint64_t a_ = R(4), b_ = 0xf30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x6_ = x2_;
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    ST64((R(0)+0x10ull), R(7));
    R(7) = R(2);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(2) = (R(4)+0x20ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x14f2551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ec5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)+0x10ull), 4);
    x_XORPS(&x5_, x5_);
    R(14) = LD64((R(3)+0x8ull));
    x0_ = x1_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_MAXSS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x4_ = x6_;
    R(6) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x15_ = XLDS(0x1f70500ull, 16);
    XST((R(7)+0x10ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(8) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x24ull)));
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    STS32((R(4)+0x38ull), 0x0ull);
    x_SHUFPS(&x4_, x4_, 0);
    ST8((R(5)+0xe60ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(8));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = LD64((R(7)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x3_ = XLD((R(14)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_PCMPEQD(&x0_, x3_);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(x_PMOVMSKB(x0_));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = x3_;
    x_PANDN(&x0_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PCMPEQD(&x0_, x5_);
    R(0) = (uint32_t)(x_PMOVMSKB(x0_));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14f2e38; }
    goto L_14f2638;
L_14f2638:
    STS64((R(4)+0xf10ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0xe80ull), x14_, 16);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((R(6)+R(0)*4));
    ST32((R(5)+0xe50ull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(LD8((R(5)+0xe60ull)));
    goto L_14f2670;
L_14f2670:
    x6_ = XLD((R(14)+0x10ull), 16);
    R(14) = (R(14)+0x10ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x5_;
    x_PCMPEQD(&x0_, x6_);
    R(0) = (uint32_t)(x_PMOVMSKB(x0_));
    x0_ = x6_;
    x_PANDN(&x0_, x15_);
    x_PCMPEQD(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(x_PMOVMSKB(x0_));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2972; }
    goto L_14f26bd;
L_14f26bd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f27b0; }
    goto L_14f26c6;
L_14f26c6:
    XST((R(2)), x4_, 16);
    XST((R(2)+0x10ull), x4_, 16);
    XST((R(2)+0x20ull), x4_, 16);
    XST((R(2)+0x30ull), x4_, 16);
    XST((R(2)+0x40ull), x4_, 16);
    XST((R(2)+0x50ull), x4_, 16);
    XST((R(2)+0x60ull), x4_, 16);
    XST((R(2)+0x70ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2701; }
    goto L_14f26ea;
L_14f26ea:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f2708; }
    goto L_14f26f6;
L_14f26f6:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f2708;
L_14f2701:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f2708;
L_14f2708:
    XST((R(2)), x4_, 16);
    XST((R(2)+0x10ull), x4_, 16);
    XST((R(2)+0x20ull), x4_, 16);
    XST((R(2)+0x30ull), x4_, 16);
    XST((R(2)+0x40ull), x4_, 16);
    XST((R(2)+0x50ull), x4_, 16);
    XST((R(2)+0x60ull), x4_, 16);
    XST((R(2)+0x70ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2743; }
    goto L_14f272c;
L_14f272c:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f274a; }
    goto L_14f2738;
L_14f2738:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f274a;
L_14f2743:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f274a;
L_14f274a:
    XST((R(2)), x4_, 16);
    XST((R(2)+0x10ull), x4_, 16);
    XST((R(2)+0x20ull), x4_, 16);
    XST((R(2)+0x30ull), x4_, 16);
    XST((R(2)+0x40ull), x4_, 16);
    XST((R(2)+0x50ull), x4_, 16);
    XST((R(2)+0x60ull), x4_, 16);
    XST((R(2)+0x70ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2785; }
    goto L_14f276e;
L_14f276e:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f278c; }
    goto L_14f277a;
L_14f277a:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f278c;
L_14f2785:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f278c;
L_14f278c:
    XST((R(2)), x4_, 16);
    XST((R(2)+0x10ull), x4_, 16);
    XST((R(2)+0x20ull), x4_, 16);
    XST((R(2)+0x30ull), x4_, 16);
    XST((R(2)+0x40ull), x4_, 16);
    XST((R(2)+0x50ull), x4_, 16);
    XST((R(2)+0x60ull), x4_, 16);
    XST((R(2)+0x70ull), x4_, 16);
    goto L_14f2df0;
L_14f27b0:
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x10ull), 16));
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x20ull), 16));
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x30ull), 16));
    XST((R(2)+0x30ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x40ull), 16));
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x50ull), 16));
    XST((R(2)+0x50ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x60ull), 16));
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x70ull), 16));
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2822; }
    goto L_14f280b;
L_14f280b:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f2829; }
    goto L_14f2817;
L_14f2817:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f2829;
L_14f2822:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f2829;
L_14f2829:
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x10ull), 16));
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x20ull), 16));
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x30ull), 16));
    XST((R(2)+0x30ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x40ull), 16));
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x50ull), 16));
    XST((R(2)+0x50ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x60ull), 16));
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x70ull), 16));
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f289b; }
    goto L_14f2884;
L_14f2884:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f28a2; }
    goto L_14f2890;
L_14f2890:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f28a2;
L_14f289b:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f28a2;
L_14f28a2:
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x10ull), 16));
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x20ull), 16));
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x30ull), 16));
    XST((R(2)+0x30ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x40ull), 16));
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x50ull), 16));
    XST((R(2)+0x50ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x60ull), 16));
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x70ull), 16));
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2914; }
    goto L_14f28fd;
L_14f28fd:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f291b; }
    goto L_14f2909;
L_14f2909:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f291b;
L_14f2914:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f291b;
L_14f291b:
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x10ull), 16));
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x20ull), 16));
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x30ull), 16));
    XST((R(2)+0x30ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x40ull), 16));
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x50ull), 16));
    XST((R(2)+0x50ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x60ull), 16));
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = x4_;
    x_MAXPS(&x0_, XLD((R(2)+0x70ull), 16));
    goto L_14f2dec;
L_14f2972:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f29d1; }
    goto L_14f2976;
L_14f2976:
    R(0) = (uint32_t)((R(7)+0x2ull));
    goto L_14f2980;
L_14f2980:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f299c; }
    goto L_14f2985;
L_14f2985:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f29a8; }
    goto L_14f2991;
L_14f2991:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f29a3;
L_14f299c:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f29a3;
L_14f29a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f29bf; }
    goto L_14f29a8;
L_14f29a8:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f29c6; }
    goto L_14f29b4;
L_14f29b4:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f29c6;
L_14f29bf:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f29c6;
L_14f29c6:
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f29caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f2980; }
    goto L_14f29cc;
L_14f29cc:
    goto L_14f2e13;
L_14f29d1:
    x0_ = XLD((R(2)), 16);
    x7_ = XLDS(0x1efe720ull, 16);
    x_PSHUFD(&x2_, x3_, 0);
    x8_ = x7_;
    { XMM t_ = x8_; x_PSLLD(&t_, immx(0)); x8_ = t_; }
    x9_ = x7_;
    { XMM t_ = x9_; x_PSLLD(&t_, immx(4)); x9_ = t_; }
    x10_ = x7_;
    { XMM t_ = x10_; x_PSLLD(&t_, immx(8)); x10_ = t_; }
    x11_ = x7_;
    { XMM t_ = x11_; x_PSLLD(&t_, immx(12)); x11_ = t_; }
    x1_ = x8_;
    x_PAND(&x1_, x2_);
    x12_ = x7_;
    { XMM t_ = x12_; x_PSLLD(&t_, immx(16)); x12_ = t_; }
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x13_ = x7_;
    { XMM t_ = x13_; x_PSLLD(&t_, immx(20)); x13_ = t_; }
    x14_ = x7_;
    { XMM t_ = x14_; x_PSLLD(&t_, immx(24)); x14_ = t_; }
    { XMM t_ = x7_; x_PSLLD(&t_, immx(28)); x7_ = t_; }
    x_MAXPS(&x0_, x1_);
    x1_ = x9_;
    XST((R(2)), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x10_;
    XST((R(2)+0x10ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x11_;
    XST((R(2)+0x20ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x12_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x13_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x14_;
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x7_;
    XST((R(2)+0x60ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2b21; }
    goto L_14f2b0a;
L_14f2b0a:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f2b28; }
    goto L_14f2b16;
L_14f2b16:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f2b28;
L_14f2b21:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f2b28;
L_14f2b28:
    x0_ = XLD((R(2)), 16);
    x_PSHUFD(&x2_, x3_, 85);
    x1_ = x2_;
    x_PAND(&x1_, x8_);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)), x0_, 16);
    x_PAND(&x1_, x9_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x10ull), x0_, 16);
    x_PAND(&x1_, x10_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x20ull), x0_, 16);
    x_PAND(&x1_, x11_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x12_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x13_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x2_, x7_);
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x14_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_PCMPEQD(&x2_, x5_);
    x_ANDNPS(&x2_, x4_);
    x_MAXPS(&x0_, x1_);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MAXPS(&x0_, x2_);
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2c1a; }
    goto L_14f2c03;
L_14f2c03:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f2c21; }
    goto L_14f2c0f;
L_14f2c0f:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f2c21;
L_14f2c1a:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f2c21;
L_14f2c21:
    x0_ = XLD((R(2)), 16);
    x_PSHUFD(&x2_, x3_, 170);
    x1_ = x2_;
    x_PAND(&x1_, x8_);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)), x0_, 16);
    x_PAND(&x1_, x9_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x10ull), x0_, 16);
    x_PAND(&x1_, x10_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x20ull), x0_, 16);
    x_PAND(&x1_, x11_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x12_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x13_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x2_, x7_);
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x14_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_PCMPEQD(&x2_, x5_);
    x_ANDNPS(&x2_, x4_);
    x_MAXPS(&x0_, x1_);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MAXPS(&x0_, x2_);
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2d13; }
    goto L_14f2cfc;
L_14f2cfc:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f2d1a; }
    goto L_14f2d08;
L_14f2d08:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f2d1a;
L_14f2d13:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f2d1a;
L_14f2d1a:
    x0_ = XLD((R(2)), 16);
    x_PSHUFD(&x2_, x3_, 255);
    x1_ = x2_;
    x_PAND(&x1_, x8_);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x1_, x9_);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x1_, x10_);
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x1_, x11_);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x12_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x13_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x2_, x7_);
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x14_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_PCMPEQD(&x2_, x5_);
    x_MAXPS(&x0_, x1_);
    x_ANDNPS(&x2_, x4_);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MAXPS(&x0_, x2_);
    goto L_14f2dec;
L_14f2dec:
    XST((R(2)+0x70ull), x0_, 16);
    goto L_14f2df0;
L_14f2df0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2e0c; }
    goto L_14f2df5;
L_14f2df5:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f2e13; }
    goto L_14f2e01;
L_14f2e01:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f2e13;
L_14f2e0c:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f2e13;
L_14f2e13:
    x3_ = x6_;
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f2e1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f2670; }
    goto L_14f2e21;
L_14f2e21:
    R(6) = (uint32_t)(LD32((R(5)+0xe50ull)));
    x14_ = XLDS((R(4)+0xe80ull), 16);
    R(15) = LDS64((R(4)+0xf10ull));
    goto L_14f2e38;
L_14f2e38:
    x15_ = XLDS((R(4)+0xe70ull), 16);
    R(14) = LDS64((R(4)+0xf18ull));
    R(13) = LDS64((R(4)+0xf20ull));
    R(12) = LDS64((R(4)+0xf28ull));
    R(7) = LDS64((R(4)+0xf58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f33ff; }
    goto L_14f2e69;
L_14f2e69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14f3300; }
    goto L_14f2e72;
L_14f2e72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14f31a0; }
    goto L_14f2e7b;
L_14f2e7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f33ff; }
    goto L_14f2e84;
L_14f2e84:
    x0_ = XLD((R(2)), 16);
    x6_ = XLDS(0x1efe720ull, 16);
    x_PSHUFD(&x2_, x3_, 0);
    x7_ = x6_;
    { XMM t_ = x7_; x_PSLLD(&t_, immx(0)); x7_ = t_; }
    x8_ = x6_;
    { XMM t_ = x8_; x_PSLLD(&t_, immx(4)); x8_ = t_; }
    x9_ = x6_;
    { XMM t_ = x9_; x_PSLLD(&t_, immx(8)); x9_ = t_; }
    x10_ = x6_;
    { XMM t_ = x10_; x_PSLLD(&t_, immx(12)); x10_ = t_; }
    x1_ = x7_;
    x_PAND(&x1_, x2_);
    x11_ = x6_;
    { XMM t_ = x11_; x_PSLLD(&t_, immx(16)); x11_ = t_; }
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x12_ = x6_;
    { XMM t_ = x12_; x_PSLLD(&t_, immx(20)); x12_ = t_; }
    x13_ = x6_;
    { XMM t_ = x13_; x_PSLLD(&t_, immx(24)); x13_ = t_; }
    { XMM t_ = x6_; x_PSLLD(&t_, immx(28)); x6_ = t_; }
    x_MAXPS(&x0_, x1_);
    x1_ = x8_;
    XST((R(2)), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x9_;
    XST((R(2)+0x10ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x10_;
    XST((R(2)+0x20ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x11_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x12_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x13_;
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x6_;
    XST((R(2)+0x60ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f2fd1; }
    goto L_14f2fba;
L_14f2fba:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f2fd8; }
    goto L_14f2fc6;
L_14f2fc6:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f2fd8;
L_14f2fd1:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14f2fd8;
L_14f2fd8:
    x0_ = XLD((R(2)), 16);
    x_PSHUFD(&x2_, x3_, 85);
    x1_ = x2_;
    x_PAND(&x1_, x7_);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)), x0_, 16);
    x_PAND(&x1_, x8_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x10ull), x0_, 16);
    x_PAND(&x1_, x9_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x20ull), x0_, 16);
    x_PAND(&x1_, x10_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x11_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x12_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x2_, x6_);
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x13_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_PCMPEQD(&x2_, x5_);
    x_ANDNPS(&x2_, x4_);
    x_MAXPS(&x0_, x1_);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MAXPS(&x0_, x2_);
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f30c6; }
    goto L_14f30b2;
L_14f30b2:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f30ca; }
    goto L_14f30be;
L_14f30be:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f30ca;
L_14f30c6:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f30ca;
L_14f30ca:
    x_PSHUFD(&x2_, x3_, 170);
    goto L_14f30cf;
L_14f30cf:
    x0_ = XLD((R(2)), 16);
    x1_ = x2_;
    x_PAND(&x1_, x7_);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x1_, x8_);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x1_, x9_);
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x1_, x10_);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x11_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x12_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x2_;
    x_PAND(&x2_, x6_);
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x13_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_PCMPEQD(&x2_, x5_);
    x_MAXPS(&x0_, x1_);
    x_ANDNPS(&x2_, x4_);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MAXPS(&x0_, x2_);
    goto L_14f33fb;
L_14f31a0:
    x0_ = XLD((R(2)), 16);
    x6_ = XLDS(0x1efe720ull, 16);
    x_PSHUFD(&x2_, x3_, 0);
    x7_ = x6_;
    { XMM t_ = x7_; x_PSLLD(&t_, immx(0)); x7_ = t_; }
    x8_ = x6_;
    { XMM t_ = x8_; x_PSLLD(&t_, immx(4)); x8_ = t_; }
    x9_ = x6_;
    { XMM t_ = x9_; x_PSLLD(&t_, immx(8)); x9_ = t_; }
    x10_ = x6_;
    { XMM t_ = x10_; x_PSLLD(&t_, immx(12)); x10_ = t_; }
    x1_ = x7_;
    x_PAND(&x1_, x2_);
    x11_ = x6_;
    { XMM t_ = x11_; x_PSLLD(&t_, immx(16)); x11_ = t_; }
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x12_ = x6_;
    { XMM t_ = x12_; x_PSLLD(&t_, immx(20)); x12_ = t_; }
    x13_ = x6_;
    { XMM t_ = x13_; x_PSLLD(&t_, immx(24)); x13_ = t_; }
    { XMM t_ = x6_; x_PSLLD(&t_, immx(28)); x6_ = t_; }
    x_MAXPS(&x0_, x1_);
    x1_ = x8_;
    XST((R(2)), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x9_;
    XST((R(2)+0x10ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x10_;
    XST((R(2)+0x20ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x11_;
    XST((R(2)+0x30ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x12_;
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x13_;
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x6_;
    XST((R(2)+0x60ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    XST((R(2)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f32f2; }
    goto L_14f32d6;
L_14f32d6:
    { uint64_t a_ = R(10), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f32f6; }
    goto L_14f32e2;
L_14f32e2:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_PSHUFD(&x2_, x3_, 85);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f32edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f30cf;
L_14f32f2:
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f32f6;
L_14f32f6:
    x_PSHUFD(&x2_, x3_, 85);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f32fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f30cf;
L_14f3300:
    x0_ = XLD((R(2)), 16);
    x_PSHUFD(&x2_, x3_, 0);
    x3_ = XLDS(0x1efe720ull, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(0)); x1_ = t_; }
    x_PAND(&x1_, x2_);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(4)); x1_ = t_; }
    x_PAND(&x1_, x2_);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(8)); x1_ = t_; }
    x_PAND(&x1_, x2_);
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(12)); x1_ = t_; }
    x_PAND(&x1_, x2_);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(16)); x1_ = t_; }
    x_PAND(&x1_, x2_);
    XST((R(2)+0x30ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(20)); x1_ = t_; }
    XST((R(2)+0x40ull), x0_, 16);
    x_PAND(&x1_, x2_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    x1_ = x3_;
    { XMM t_ = x3_; x_PSLLD(&t_, immx(28)); x3_ = t_; }
    XST((R(2)+0x50ull), x0_, 16);
    x_PAND(&x3_, x2_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_PCMPEQD(&x3_, x5_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(24)); x1_ = t_; }
    x_ANDNPS(&x3_, x4_);
    x_PAND(&x1_, x2_);
    x_PCMPEQD(&x1_, x5_);
    x_ANDNPS(&x1_, x4_);
    x_MAXPS(&x0_, x1_);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MAXPS(&x0_, x3_);
    goto L_14f33fb;
L_14f33fb:
    XST((R(2)+0x70ull), x0_, 16);
    goto L_14f33ff;
L_14f33ff:
    R(11) = (R(4)+0xf30ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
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

void F_14f3440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f3440:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x288ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)+0x30ull), 16);
    x5_ = XLD((R(8)+0x20ull), 16);
    x2_ = XLD((R(9)+0x10ull), 16);
    x4_ = x5_;
    x0_ = XLD((R(9)+0x20ull), 16);
    x1_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLD((R(8)), 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = x7_;
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = x6_;
    x_MULPS(&x0_, x5_);
    STS64((R(4)+0x60ull), R(1));
    x_MULPS(&x2_, x6_);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x0_);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x_XORPS(&x0_, x0_);
    x_SHUFPS(&x9_, x6_, 57);
    x_XORPS(&x15_, x15_);
    R(0) = LD64((R(5)+0x1f0ull));
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x4_, x5_, 57);
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x8_, x7_, 57);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    x_ADDPS(&x8_, x1_);
    x2_ = x3_;
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x2_, x3_, 85);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ANDPS(&x3_, x0_);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    x_ADDPS(&x9_, x2_);
    x_ADDPS(&x6_, x2_);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x_ADDPS(&x5_, x3_);
    x2_ = x8_;
    x_ADDPS(&x4_, x3_);
    x0_ = x9_;
    x_MULPS(&x9_, x7_);
    x_MULPS(&x0_, x5_);
    x3_ = x4_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x4_, x7_);
    x_MULPS(&x8_, x6_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x4_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x3_, XLD(0x21ba3c0ull, 16));
    x_MULPS(&x2_, XLD(0x21ba3c0ull, 16));
    x0_ = x3_;
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x_MULPS(&x0_, XLD(0x21ba3d0ull, 16));
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD(0x21ba3d0ull, 16));
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x1_ = x0_;
    x_ANDNPS(&x1_, x3_);
    x_ANDNPS(&x0_, x2_);
    R(2) = (R(4)+0x70ull);
    x_ADDPS(&x1_, x0_);
    R(1) = (R(5)+0x20ull);
    x_MAXPS(&x1_, XLD(0x21ba400ull, 16));
    x_MULPS(&x1_, XLD(0x21ba3f0ull, 16));
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x14f35e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ec5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LD32((R(5)+0x2cull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD32((R(5)+0x28ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)(LD32((R(5)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(5)+0x20ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1f0ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f406a; }
    goto L_14f361e;
L_14f361e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f406a; }
    goto L_14f3627;
L_14f3627:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f406a; }
    goto L_14f3631;
L_14f3631:
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x28ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14f39d0; }
    goto L_14f363e;
L_14f363e:
    R(8) = LDS64((R(4)+0x60ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)(LD32((R(5)+0x1f0ull)));
    x9_ = x6_;
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x9_, XLD(0x21ba3b0ull, 16));
    x8_ = x2_;
    R(2) = (uint32_t)(LD8((R(8))));
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    x_MULPS(&x8_, XLD(0x21ba3b0ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    R(9) = (uint32_t)(LD8((R(8)+0x2ull)));
    x_PSHUFD(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x5_, x0_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x3_ = x8_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBPS(&x3_, x2_);
    x_PSHUFD(&x0_, x0_, 0);
    x_CVTDQ2PS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LDS64((R(4)+0x68ull));
    x_MULPS(&x5_, x8_);
    R(0) = (uint32_t)((R(11)+R(1)*2));
    x_MULPS(&x1_, x9_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x8ull));
    R(8) = (uint32_t)(LD8((R(2)+0x2ull)));
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_CMPPS(&x2_, x15_, 1);
    R(3) = (R(0)+R(1)*2);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(2))));
    x0_ = x2_;
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    XST((R(5)+0x40ull), x8_, 16);
    x_ADDPS(&x5_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0x30ull), x9_, 16);
    x1_ = x9_;
    x_ANDNPS(&x2_, x3_);
    x_SUBPS(&x1_, x6_);
    R(14) = R(3);
    x_CMPPS(&x6_, x15_, 1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x5_, 16);
    x7_ = x6_;
    x4_ = x5_;
    x_ANDPS(&x7_, x1_);
    x_ANDNPS(&x6_, x1_);
    R(0) = (uint32_t)((R(11)+R(13)*2));
    x1_ = x5_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_ADDPS(&x7_, x0_);
    R(0) = LD64((R(2)+0x8ull));
    x_ADDPS(&x6_, x2_);
    x0_ = x5_;
    R(7) = (R(0)+R(1)*2);
    XST((R(5)+0x50ull), x7_, 16);
    R(0) = (uint32_t)((R(9)+R(9)));
    XST((R(5)), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDPS(&x0_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDPS(&x1_, x6_);
    ST32((R(5)+0x1f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f39b7; }
    goto L_14f377e;
L_14f377e:
    x12_ = XLD(0x21ba410ull, 16);
    goto L_14f3786;
L_14f3786:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(11));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(11) = (uint32_t)(LD16((R(7))));
    R(9) = (R(14));
    XSTS((R(4)+0x50ull), x4_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f37e2; }
    goto L_14f37b4;
L_14f37b4:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x1f0ull)));
    x_ADDPS(&x5_, x9_);
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(3) = (R(3)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x1d0ull)));
    XSTS((R(4)+0x40ull), x5_, 16);
    x4_ = x5_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    R(7) = (R(7)+R(0)*2);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f37f5;
L_14f37e2:
    x_ADDPS(&x4_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    goto L_14f37f5;
L_14f37f5:
    x0_ = x7_;
    x1_ = x6_;
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x1_, x4_);
    R(2) = (uint32_t)(x_MOVMSKPS(x0_));
    ST32((R(5)+0x1e0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(x_MOVMSKPS(x1_));
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f3987; }
    goto L_14f381d;
L_14f381d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f3987; }
    goto L_14f3826;
L_14f3826:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f3835; }
    goto L_14f382b;
L_14f382b:
    R(2) = (uint32_t)(0xffffull);
    goto L_14f3989;
L_14f3835:
    x4_ = XLDS((R(4)+0x50ull), 16);
    x15_ = x2_;
    x_SHUFPS(&x15_, x2_, 0);
    x14_ = x2_;
    x_SHUFPS(&x14_, x2_, 85);
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 170);
    x0_ = x4_;
    x_MULPS(&x9_, XLD(0x21ba410ull, 16));
    x11_ = x3_;
    x_SHUFPS(&x0_, x4_, 0);
    x1_ = x3_;
    x_MULPS(&x14_, x12_);
    x6_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, XLD(0x21ba410ull, 16));
    x_SHUFPS(&x6_, x3_, 170);
    x_MULPS(&x15_, x12_);
    x_SHUFPS(&x11_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 255);
    XSTS((R(4)+0x30ull), x3_, 16);
    x_ADDPS(&x15_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_ADDPS(&x14_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 170);
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x_ADDPS(&x2_, x4_);
    x13_ = x15_;
    x_ADDPS(&x13_, x11_);
    x12_ = x14_;
    x_ANDPS(&x14_, x15_);
    x_ADDPS(&x12_, x1_);
    x7_ = x9_;
    x_ANDPS(&x14_, x9_);
    x4_ = x2_;
    XSTS((R(4)+0x50ull), x2_, 16);
    x_ANDPS(&x14_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x7_, x6_);
    x10_ = x13_;
    x8_ = x12_;
    x_ADDPS(&x10_, x11_);
    x_ADDPS(&x8_, x1_);
    x_ANDPS(&x12_, x13_);
    x3_ = x4_;
    x_ADDPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x5_ = x7_;
    x0_ = x10_;
    x2_ = x8_;
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x2_, x1_);
    x_ANDPS(&x8_, x10_);
    x_ADDPS(&x0_, x11_);
    x_ANDPS(&x12_, x7_);
    x_ANDPS(&x12_, x4_);
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = x5_;
    x_ANDPS(&x8_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x1_, x6_);
    x6_ = XLD((R(5)), 16);
    x_ANDPS(&x2_, x0_);
    x0_ = x3_;
    x_ANDPS(&x8_, x3_);
    x_ADDPS(&x0_, XLDS((R(4)+0x30ull), 16));
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    x_ANDPS(&x2_, x1_);
    x_ANDPS(&x2_, x0_);
    R(2) = (uint32_t)(x_MOVMSKPS(x2_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x14_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x7_ = XLD((R(5)+0x50ull), 16);
    x8_ = XLD((R(5)+0x40ull), 16);
    x9_ = XLD((R(5)+0x30ull), 16);
    x12_ = XLD(0x21ba410ull, 16);
    goto L_14f3989;
L_14f3987:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_14f3989;
L_14f3989:
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x1d8ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST16((R(9)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f39b7; }
    goto L_14f39a3;
L_14f39a3:
    R(1) = (uint32_t)(LD32((R(5)+0x1e0ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f39b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f3786;
L_14f39b7:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST16((R(14)), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_14f4447;
L_14f39d0:
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    x2_ = x4_;
    x_MULPS(&x2_, XLD(0x21ba3e0ull, 16));
    x3_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x_MULPS(&x3_, XLD(0x21ba3e0ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    x8_ = x6_;
    x_PSHUFD(&x0_, x0_, 0);
    x11_ = x6_;
    x_MULPS(&x11_, XLD(0x21ba3b0ull, 16));
    x10_ = x4_;
    ST32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(8));
    x_MULPS(&x10_, XLD(0x21ba3b0ull, 16));
    x_CVTDQ2PS(&x7_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x14_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_MULPS(&x7_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+0xc0ull), x2_, 16);
    x_SUBPS(&x2_, x4_);
    XST((R(5)+0xb0ull), x3_, 16);
    x_CMPPS(&x8_, x15_, 1);
    x_ADDPS(&x7_, XLD((R(5)+0xffffffffffffff80ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x13_ = t_; }
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    x12_ = x2_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x1_, x0_);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x13_, x13_);
    x_MULPS(&x1_, x3_);
    x_CVTDQ2PS(&x14_, x14_);
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x13_, x13_, 0);
    x1_ = x3_;
    x_MULPS(&x13_, x11_);
    x_SUBPS(&x1_, x6_);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x14_, x10_);
    x3_ = x4_;
    x_CMPPS(&x3_, x15_, 1);
    x_ANDPS(&x12_, x3_);
    XSTS((R(4)+0x40ull), x6_, 16);
    x0_ = x1_;
    XST((R(5)+0x80ull), x10_, 16);
    x_ANDPS(&x0_, x8_);
    XST((R(5)+0x90ull), x11_, 16);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0x10ull), x14_, 16);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x13_, 16);
    x_ANDNPS(&x0_, x2_);
    XST((R(5)+0x50ull), x7_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x9_ = x13_;
    x0_ = x8_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ANDNPS(&x0_, x1_);
    XST((R(5)+0xd0ull), x12_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_ADDPS(&x9_, x14_);
    x_ADDPS(&x1_, x0_);
    x2_ = x10_;
    x5_ = x7_;
    x_SUBPS(&x2_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x3_;
    ST32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(12));
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = x11_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_SUBPS(&x1_, x6_);
    x6_ = x8_;
    x_ANDPS(&x6_, x1_);
    x_ANDNPS(&x8_, x1_);
    x_ADDPS(&x6_, x0_);
    x0_ = x12_;
    x_ADDPS(&x0_, x7_);
    x1_ = x2_;
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(10) = (uint32_t)(x_MOVMSKPS(x0_));
    XST((R(5)+0x70ull), x8_, 16);
    R(6) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f4447; }
    goto L_14f3b7c;
L_14f3b7c:
    x12_ = XLD(0x21ba410ull, 16);
    R(14) = LDS64((R(4)+0x68ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_14f3b90;
L_14f3b90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x9_, x5_);
    R(7) = (uint32_t)((R(2)*4));
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)((R(8)*4));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x3_ = x9_;
    XST((R(5)+0x30ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f3be2; }
    goto L_14f3bba;
L_14f3bba:
    x_ADDPS(&x7_, XLD((R(5)+0xb0ull), 16));
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffb4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(5)), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    ST32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0x50ull), x7_, 16);
    x5_ = x7_;
    goto L_14f3bf0;
L_14f3be2:
    x_ADDPS(&x5_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)), x13_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_14f3bf0;
L_14f3bf0:
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    x0_ = x5_;
    XST((R(5)+0x40ull), x5_, 16);
    x1_ = x5_;
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, XLD((R(5)+0xd0ull), 16));
    R(6) = (uint32_t)(x_MOVMSKPS(x1_));
    R(10) = (uint32_t)(x_MOVMSKPS(x0_));
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0x1e0ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f4045; }
    goto L_14f3c25;
L_14f3c25:
    R(2) = (uint32_t)(LD8((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD8((R(15)+0x1ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_GE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffb8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffbcull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffbcull)));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { goto L_14f3d15; }
    goto L_14f3c64;
L_14f3c64:
    R(12) = (uint32_t)(LD8((R(15)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(15)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(14)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (R(0)+R(1)*4);
    R(1) = (uint32_t)(LD8((R(14))));
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = LD64((R(14)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f402a; }
    goto L_14f3cbe;
L_14f3cbe:
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_14f3cd0;
L_14f3cd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f3d06; }
    goto L_14f3cd9;
L_14f3cd9:
    goto L_14f3ce0;
L_14f3ce0:
    R(2) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9))), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8))), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f3cfdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f3ce0; }
    goto L_14f3cff;
L_14f3cff:
    ST32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(11));
    goto L_14f3d06;
L_14f3d06:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f3d0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f3cd0; }
    goto L_14f3d10;
L_14f3d10:
    goto L_14f400e;
L_14f3d15:
    R(8) = (uint32_t)(LD8((R(15)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_ADDPS(&x0_, x6_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, x8_);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(14)+0x2ull)));
    R(0) = (uint32_t)((R(6)+R(1)*2));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x8ull));
    R(9) = (R(0)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(14))));
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(15) = R(9);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(6)+R(10)*2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x8ull));
    R(10) = (R(0)+R(1)*2);
    R(0) = (uint32_t)((R(8)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f3feb; }
    goto L_14f3da8;
L_14f3da8:
    R(11) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_14f3db0;
L_14f3db0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(LD16((R(10))));
    R(14) = (R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(5)+0x60ull), x2_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f3dfd; }
    goto L_14f3dd1;
L_14f3dd1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffc0ull)));
    x_ADDPS(&x3_, x11_);
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(9) = (R(9)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffc8ull)));
    XST((R(5)+0x30ull), x3_, 16);
    x2_ = x3_;
    XST((R(5)+0xa0ull), x3_, 16);
    R(10) = (R(10)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_14f3e13;
L_14f3dfd:
    x_ADDPS(&x2_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(5)+0xa0ull), x2_, 16);
    goto L_14f3e13;
L_14f3e13:
    x1_ = x8_;
    x0_ = x6_;
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, x2_);
    R(2) = (uint32_t)(x_MOVMSKPS(x1_));
    R(11) = (uint32_t)(x_MOVMSKPS(x0_));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f3fa0; }
    goto L_14f3e35;
L_14f3e35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f3fa0; }
    goto L_14f3e3d;
L_14f3e3d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f3e4c; }
    goto L_14f3e42;
L_14f3e42:
    R(2) = (uint32_t)(0xffffull);
    goto L_14f3fa2;
L_14f3e4c:
    x3_ = XLD((R(5)+0x60ull), 16);
    x15_ = x4_;
    x2_ = XLDS((R(4)+0x40ull), 16);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 85);
    x11_ = x2_;
    x_SHUFPS(&x11_, x2_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x6_ = x2_;
    x_SHUFPS(&x6_, x2_, 170);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x9_ = x4_;
    x_MULPS(&x14_, x12_);
    x_SHUFPS(&x2_, x2_, 255);
    x_SHUFPS(&x15_, x4_, 0);
    x_MULPS(&x15_, x12_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x_SHUFPS(&x9_, x4_, 170);
    x_MULPS(&x9_, XLD(0x21ba410ull, 16));
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x4_, XLD(0x21ba410ull, 16));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ADDPS(&x14_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x13_ = x15_;
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x13_, x11_);
    x12_ = x14_;
    x_ANDPS(&x14_, x15_);
    x_ADDPS(&x12_, x1_);
    x7_ = x9_;
    x_ANDPS(&x14_, x9_);
    XST((R(5)+0x60ull), x4_, 16);
    x_ADDPS(&x7_, x6_);
    x_ANDPS(&x14_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x4_, x2_);
    x10_ = x13_;
    x8_ = x12_;
    x_ADDPS(&x10_, x11_);
    x_ADDPS(&x8_, x1_);
    x_ANDPS(&x12_, x13_);
    x5_ = x7_;
    x_ANDPS(&x12_, x7_);
    x_ADDPS(&x5_, x6_);
    x3_ = x4_;
    x_ADDPS(&x3_, x2_);
    x_ANDPS(&x12_, x4_);
    x0_ = x10_;
    x2_ = x8_;
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x2_, x1_);
    x_ANDPS(&x8_, x10_);
    x_ANDPS(&x8_, x5_);
    x1_ = x5_;
    x_ANDPS(&x8_, x3_);
    x_ADDPS(&x1_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    x8_ = XLD((R(5)+0x70ull), 16);
    x_ANDPS(&x2_, x0_);
    x0_ = x3_;
    x_ADDPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x3_ = XLD((R(5)+0x30ull), 16);
    x_ANDPS(&x2_, x1_);
    x_ANDPS(&x2_, x0_);
    R(2) = (uint32_t)(x_MOVMSKPS(x2_));
    x2_ = XLD((R(5)+0xa0ull), 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x14_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x10_ = XLD((R(5)+0x80ull), 16);
    x11_ = XLD((R(5)+0x90ull), 16);
    x12_ = XLD(0x21ba410ull, 16);
    goto L_14f3fa2;
L_14f3fa0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f3fa2;
L_14f3fa2:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0xffffffffffffffccull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST16((R(14)), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f3fd3; }
    goto L_14f3fb8;
L_14f3fb8:
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f3fceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f3db0;
L_14f3fd3:
    x5_ = XLD((R(5)+0x40ull), 16);
    x_XORPS(&x15_, x15_);
    x7_ = XLD((R(5)+0x50ull), 16);
    x14_ = XLD((R(5)+0x10ull), 16);
    R(11) = (uint32_t)(LD32((R(5)+0x1d8ull)));
    goto L_14f3feb;
L_14f3feb:
    R(0) = (uint32_t)(LD16((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST16((R(15)), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(11));
    goto L_14f400e;
L_14f400e:
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x68ull));
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    goto L_14f402a;
L_14f402a:
    R(8) = (uint32_t)(LD32((R(5)+0x1d0ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x1f0ull)));
    R(10) = (uint32_t)(LD32((R(5)+0x1e0ull)));
    R(6) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    goto L_14f4045;
L_14f4045:
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffe0ull)));
    R(12) = (uint32_t)(0x0ull);
    x9_ = XLD((R(5)), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    R(2) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f405full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f3b90; }
    goto L_14f4065;
L_14f4065:
    goto L_14f4447;
L_14f406a:
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = LDS64((R(4)+0x60ull));
    x1_ = x3_;
    x_MULPS(&x1_, XLD(0x21ba3b0ull, 16));
    R(11) = (uint32_t)(LD32((R(5)+0x1f0ull)));
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(2) = (uint32_t)(LD8((R(8))));
    x2_ = x9_;
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    x14_ = x9_;
    x_MULPS(&x2_, XLD(0x21ba3b0ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x4_ = XLD(0x21ba410ull, 16);
    XST((R(5)+0x70ull), x1_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    R(9) = (uint32_t)(LD8((R(8)+0x2ull)));
    x_PSHUFD(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x5_, x0_);
    R(15) = (uint32_t)((R(9)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x_MULPS(&x5_, x1_);
    R(9) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x80ull), x2_, 16);
    R(2) = LDS64((R(4)+0x68ull));
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    R(0) = (uint32_t)((R(11)+R(1)*2));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x8ull));
    R(8) = (uint32_t)(LD8((R(2)+0x2ull)));
    x_SHUFPS(&x14_, x9_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x3_;
    R(3) = (R(0)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_SHUFPS(&x2_, x3_, 85);
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x5_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(8)+R(8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x_MULPS(&x1_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    x0_ = x5_;
    XSTS((R(4)+0x50ull), x5_, 16);
    x_SHUFPS(&x0_, x5_, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    R(0) = (uint32_t)((R(11)+R(13)*2));
    x_SHUFPS(&x0_, x5_, 85);
    x_ADDPS(&x2_, x0_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    x15_ = x1_;
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x15_, x14_);
    x13_ = x2_;
    x_SHUFPS(&x1_, x9_, 85);
    x_ADDPS(&x13_, x1_);
    XST((R(5)+0x10ull), x2_, 16);
    R(2) = (R(0)+R(1)*2);
    x12_ = x15_;
    x_ADDPS(&x12_, x14_);
    x10_ = x13_;
    x_ADDPS(&x10_, x1_);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 170);
    x11_ = x3_;
    x_SHUFPS(&x11_, x3_, 170);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 170);
    x_ANDPS(&x13_, x15_);
    x_MULPS(&x11_, x4_);
    x4_ = x9_;
    x_SHUFPS(&x4_, x9_, 255);
    x2_ = x10_;
    x_ADDPS(&x2_, x1_);
    x9_ = x3_;
    x_SHUFPS(&x9_, x3_, 255);
    x_ANDPS(&x10_, x12_);
    x_MULPS(&x9_, XLD(0x21ba410ull, 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 255);
    x_ADDPS(&x9_, x0_);
    x8_ = x11_;
    x_ADDPS(&x8_, x7_);
    x0_ = x12_;
    x_ADDPS(&x0_, x14_);
    x5_ = x9_;
    x_ADDPS(&x5_, x4_);
    x6_ = x8_;
    x_ANDPS(&x2_, x0_);
    x_ADDPS(&x6_, x7_);
    x_ANDPS(&x13_, x8_);
    x3_ = x5_;
    x_ANDPS(&x13_, x5_);
    x_ADDPS(&x3_, x4_);
    x1_ = x6_;
    x_ADDPS(&x1_, x7_);
    x_ANDPS(&x10_, x6_);
    x0_ = x3_;
    x_ANDPS(&x10_, x3_);
    x_ADDPS(&x0_, x4_);
    R(0) = (uint32_t)(x_MOVMSKPS(x10_));
    x_ANDPS(&x2_, x1_);
    x_ANDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_ANDPS(&x0_, XLD((R(5)+0x90ull), 16));
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    x_ANDPS(&x0_, x11_);
    x_ANDPS(&x0_, x9_);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x13_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14f4285;
L_14f4285:
    if (CC_E(&F)) { goto L_14f4430; }
    goto L_14f428b;
L_14f428b:
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)(LD16((R(2))));
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f42d2; }
    goto L_14f42a5;
L_14f42a5:
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)((R(6)+0xffffffffffffffffull));
    x_ADDPS(&x0_, XLD((R(5)+0x80ull), 16));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (R(3)+R(0)*2);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    x2_ = x0_;
    XSTS((R(4)+0x30ull), x0_, 16);
    R(2) = (R(2)+R(0)*2);
    goto L_14f42eb;
L_14f42d2:
    x2_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_ADDPS(&x2_, XLD((R(5)+0x70ull), 16));
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x30ull), x2_, 16);
    goto L_14f42eb;
L_14f42eb:
    x5_ = XLD(0x21ba410ull, 16);
    x15_ = x3_;
    x_SHUFPS(&x15_, x3_, 0);
    x14_ = x3_;
    x_SHUFPS(&x14_, x3_, 85);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x9_ = x3_;
    x_SHUFPS(&x9_, x3_, 170);
    x11_ = x4_;
    x_MULPS(&x14_, x5_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x6_ = x4_;
    x_SHUFPS(&x11_, x4_, 0);
    x_SHUFPS(&x6_, x4_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, XLD(0x21ba410ull, 16));
    x_MULPS(&x15_, x5_);
    x_MULPS(&x9_, x5_);
    x_SHUFPS(&x4_, x4_, 255);
    x_ADDPS(&x15_, x0_);
    XST((R(5)), x4_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_ADDPS(&x9_, x0_);
    x13_ = x15_;
    x0_ = x2_;
    x_ADDPS(&x13_, x11_);
    x_SHUFPS(&x0_, x2_, 255);
    x_ADDPS(&x3_, x0_);
    x12_ = x14_;
    x_ADDPS(&x12_, x1_);
    x_ANDPS(&x14_, x15_);
    x7_ = x9_;
    x_ANDPS(&x14_, x9_);
    x_ADDPS(&x7_, x6_);
    x10_ = x13_;
    x_ADDPS(&x10_, x11_);
    x4_ = x3_;
    XST((R(5)+0x10ull), x3_, 16);
    x_ADDPS(&x4_, XLD((R(5)), 16));
    x_ANDPS(&x14_, XLD((R(5)+0x10ull), 16));
    x8_ = x12_;
    x_ADDPS(&x8_, x1_);
    x_ANDPS(&x12_, x13_);
    x5_ = x7_;
    x0_ = x10_;
    x_ADDPS(&x0_, x11_);
    x_ANDPS(&x12_, x7_);
    x_ADDPS(&x5_, x6_);
    x3_ = x4_;
    x_ADDPS(&x3_, XLD((R(5)), 16));
    x2_ = x8_;
    x_ANDPS(&x12_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ANDPS(&x8_, x10_);
    x1_ = x5_;
    x_ANDPS(&x8_, x5_);
    x_ADDPS(&x1_, x6_);
    x_ANDPS(&x8_, x3_);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    x_ANDPS(&x2_, x0_);
    x0_ = x3_;
    x_ADDPS(&x0_, XLD((R(5)), 16));
    x_ANDPS(&x2_, x1_);
    x_ANDPS(&x2_, x0_);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(x_MOVMSKPS(x14_));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST16((R(7)), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f442bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f4285;
L_14f4430:
    R(0) = (uint32_t)(LD16((R(3))));
    R(11) = (uint32_t)(LD16((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST16((R(3)), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_14f4447;
L_14f4447:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(11) = (R(4)+0x288ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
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

void F_14f44a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f44a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(1)), R(2));
    R(7) = (R(1)+0x20ull);
    R(0) = (uint32_t)(LD32((R(8))));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = R(1);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(6) = R(2);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x130ull));
    ST64((R(1)+0x18ull), R(0));
    R(0) = (uint32_t)(0x100ull);
    ST64((R(1)+0x70ull), R(14));
    ST64((R(1)+0x78ull), R(14));
    ST64((R(1)+0x80ull), R(14));
    ST64((R(1)+0x90ull), R(14));
    ST64((R(1)+0x98ull), R(14));
    ST64((R(1)+0xa0ull), R(14));
    ST64((R(1)+0xa8ull), R(14));
    ST64((R(1)+0xb0ull), R(14));
    ST64((R(1)+0xb8ull), R(14));
    ST64((R(1)+0xc0ull), R(14));
    ST64((R(1)+0xc8ull), R(14));
    ST64((R(1)+0xd0ull), R(14));
    ST64((R(1)+0xd8ull), R(14));
    ST64((R(1)+0xe0ull), R(14));
    ST64((R(1)+0xe8ull), R(14));
    ST64((R(1)+0xf0ull), R(14));
    { uint64_t a_ = R(1), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0xe0ull), R(5));
    ST64((R(7)), 0x3f800000ull);
    ST64((R(7)+0x8ull), R(14));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(14));
    ST64((R(7)+0x14ull), 0x3f800000ull);
    ST64((R(7)+0x1cull), R(14));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST64((R(7)+0x28ull), 0x3f800000ull);
    ST64((R(7)+0x30ull), R(14));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(14));
    ST32((R(7)+0x3cull), 0x3f800000ull);
    goto L_14f45a0;
L_14f45a0:
    ST32((R(1)), 0xffffffffull);
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f45aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f45a0; }
    goto L_14f45b0;
L_14f45b0:
    R(0) = LD64((R(2)));
    R(8) = (R(2)+0x50ull);
    R(11) = (R(2)+0x8ull);
    R(10) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(10)+0x44ull)));
    R(5) = (uint32_t)(LD32((R(10)+0x40ull)));
    ST64((R(3)+0x1128ull), R(11));
    ST64((R(3)+0x1140ull), R(8));
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x1148ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x1150ull), 0x18ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f45f8; }
    goto L_14f45f3;
L_14f45f3:
    R(0) = R(14);
    goto L_14f45fb;
L_14f45f8:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14f45fb;
L_14f45fb:
    ST32((R(3)+0x115cull), (uint64_t)(uint32_t)R(5));
    ST64((R(3)+0x1130ull), R(0));
    R(0) = LD64((R(6)));
    R(10) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(10)+0x48ull)));
    R(5) = (uint32_t)(LD32((R(10)+0x40ull)));
    ST64((R(3)+0x1160ull), R(11));
    ST64((R(3)+0x1178ull), R(8));
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x1180ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x1188ull), 0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f4648; }
    goto L_14f4643;
L_14f4643:
    R(0) = R(14);
    goto L_14f464b;
L_14f4648:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14f464b;
L_14f464b:
    ST32((R(3)+0x1194ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0xe0ull));
    ST64((R(3)+0x1168ull), R(0));
    R(0) = LD64((R(6)));
    R(10) = LD64((R(3)));
    R(8) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(8)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f4679; }
    goto L_14f4674;
L_14f4674:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_14f4686;
L_14f4679:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x90ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4)));
    goto L_14f4686;
L_14f4686:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (R(1)*4+0xfull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(10)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14f46ad; }
    goto L_14f46a8;
L_14f46a8:
    R(0) = R(14);
    goto L_14f46b1;
L_14f46ad:
    ST64((R(10)+0x20ull), R(2));
    goto L_14f46b1;
L_14f46b1:
    XSTS((R(4)+0x80ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    ST64((R(3)+0x60ull), R(0));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f482d; }
    goto L_14f46cb;
L_14f46cb:
    x0_ = XLD((R(9)+0xcull), 4);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14f482d; }
    goto L_14f46db;
L_14f46db:
    x_MULSS(&x0_, x0_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(3)+0x110ull), x0_, 16);
    goto L_14f46ea;
L_14f46ea:
    x0_ = XLD((R(9)+0x14ull), 4);
    goto L_14f46f0;
L_14f46f0:
    R(2) = LD64((R(3)+0x18ull));
    XST((R(3)+0x120ull), x0_, 4);
    ST32((R(3)+0x100ull), 0x3f800000ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f4ead; }
    goto L_14f470f;
L_14f470f:
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(1) = (R(7)+0x4ull);
    XSTS((R(4)+0xc0ull), x7_, 16);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0xb0ull), x8_, 16);
    R(8) = (uint32_t)(0x2ull);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    goto L_14f4760;
L_14f4760:
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f479eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f4760; }
    goto L_14f47a0;
L_14f47a0:
    R(2) = R(7);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f47abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(3)+0x18ull));
    { uint64_t a_ = LD8((R(2)+0x560ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f4aa5; }
    goto L_14f47bc;
L_14f47bc:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(0)));
    x0_ = XLD((R(1)+0x14ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    XSTS((R(4)+0x28ull), x0_, 8);
    x0_ = XLD((R(1)+0x20ull), 8);
    x9_ = XLDS((R(4)+0x2cull), 4);
    x12_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    x7_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x34ull), x0_, 8);
    x8_ = XLDS((R(4)+0x38ull), 4);
    x10_ = XLDS((R(4)+0x34ull), 4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    x6_ = XLDS((R(4)+0x3cull), 4);
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(14));
    goto L_14f4820;
L_14f4820:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f484c; }
    goto L_14f4828;
L_14f4828:
    x5_ = x6_;
    goto L_14f484f;
L_14f482d:
    x0_ = XLDS(0x1f6f970ull, 16);
    XST((R(3)+0x110ull), x0_, 16);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f483eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f46ea; }
    goto L_14f4844;
L_14f4844:
    x_XORPS(&x0_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f4847ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f46f0;
L_14f484c:
    x5_ = x7_;
    goto L_14f484f;
L_14f484f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f485a; }
    goto L_14f4854;
L_14f4854:
    x4_ = x8_;
    goto L_14f485e;
L_14f485a:
    x4_ = x9_;
    goto L_14f485e;
L_14f485e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14f4869; }
    goto L_14f4863;
L_14f4863:
    x3_ = x10_;
    goto L_14f486d;
L_14f4869:
    x3_ = x12_;
    goto L_14f486d;
L_14f486d:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x20ull), 4));
    x1_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x3cull), 4));
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_14f48d0; }
    goto L_14f48b4;
L_14f48b4:
    x0_ = XLD((R(3)+0x100ull), 4);
    x_DIVSS(&x2_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_14f48c8; }
    goto L_14f48c5;
L_14f48c5:
    x0_ = x2_;
    goto L_14f48c8;
L_14f48c8:
    XST((R(3)+0x100ull), x0_, 4);
    goto L_14f48d0;
L_14f48d0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f48d9; }
    goto L_14f48d4;
L_14f48d4:
    x5_ = x6_;
    goto L_14f48dc;
L_14f48d9:
    x5_ = x7_;
    goto L_14f48dc;
L_14f48dc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f48e6; }
    goto L_14f48e0;
L_14f48e0:
    x4_ = x8_;
    goto L_14f48ea;
L_14f48e6:
    x4_ = x9_;
    goto L_14f48ea;
L_14f48ea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f48f4; }
    goto L_14f48ee;
L_14f48ee:
    x3_ = x10_;
    goto L_14f48f8;
L_14f48f4:
    x3_ = x12_;
    goto L_14f48f8;
L_14f48f8:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x20ull), 4));
    x1_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x3cull), 4));
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_14f495b; }
    goto L_14f493f;
L_14f493f:
    x0_ = XLD((R(3)+0x100ull), 4);
    x_DIVSS(&x2_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_14f4953; }
    goto L_14f4950;
L_14f4950:
    x0_ = x2_;
    goto L_14f4953;
L_14f4953:
    XST((R(3)+0x100ull), x0_, 4);
    goto L_14f495b;
L_14f495b:
    R(8) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f496a; }
    goto L_14f4965;
L_14f4965:
    x5_ = x6_;
    goto L_14f496d;
L_14f496a:
    x5_ = x7_;
    goto L_14f496d;
L_14f496d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f4979; }
    goto L_14f4973;
L_14f4973:
    x4_ = x8_;
    goto L_14f497d;
L_14f4979:
    x4_ = x9_;
    goto L_14f497d;
L_14f497d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f4987; }
    goto L_14f4981;
L_14f4981:
    x3_ = x10_;
    goto L_14f498b;
L_14f4987:
    x3_ = x12_;
    goto L_14f498b;
L_14f498b:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x20ull), 4));
    x1_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x3cull), 4));
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_14f49ee; }
    goto L_14f49d2;
L_14f49d2:
    x0_ = XLD((R(3)+0x100ull), 4);
    x_DIVSS(&x2_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_14f49e6; }
    goto L_14f49e3;
L_14f49e3:
    x0_ = x2_;
    goto L_14f49e6;
L_14f49e6:
    XST((R(3)+0x100ull), x0_, 4);
    goto L_14f49ee;
L_14f49ee:
    R(1) = (uint32_t)((R(0)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f49fb; }
    goto L_14f49f6;
L_14f49f6:
    x5_ = x6_;
    goto L_14f49fe;
L_14f49fb:
    x5_ = x7_;
    goto L_14f49fe;
L_14f49fe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f4a09; }
    goto L_14f4a03;
L_14f4a03:
    x4_ = x8_;
    goto L_14f4a0d;
L_14f4a09:
    x4_ = x9_;
    goto L_14f4a0d;
L_14f4a0d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f4a18; }
    goto L_14f4a12;
L_14f4a12:
    x3_ = x10_;
    goto L_14f4a1c;
L_14f4a18:
    x3_ = x12_;
    goto L_14f4a1c;
L_14f4a1c:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x20ull), 4));
    x1_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x3cull), 4));
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_14f4a7f; }
    goto L_14f4a63;
L_14f4a63:
    x0_ = XLD((R(3)+0x100ull), 4);
    x_DIVSS(&x2_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_14f4a77; }
    goto L_14f4a74;
L_14f4a74:
    x0_ = x2_;
    goto L_14f4a77;
L_14f4a77:
    XST((R(3)+0x100ull), x0_, 4);
    goto L_14f4a7f;
L_14f4a7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f4a85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f4820; }
    goto L_14f4a8b;
L_14f4a8b:
    x0_ = XLD((R(3)+0x100ull), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_14f4aa5; }
    goto L_14f4a99;
L_14f4a99:
    if (CC_NE(&F)) { goto L_14f4aa5; }
    goto L_14f4a9b;
L_14f4a9b:
    ST32((R(3)+0x100ull), 0x3f7d70a4ull);
    goto L_14f4aa5;
L_14f4aa5:
    x1_ = XLD((R(3)+0x100ull), 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x15_ = XLD((R(7)), 4);
    x10_ = XLD((R(7)+0x10ull), 4);
    x2_ = x15_;
    x12_ = XLD((R(7)+0x18ull), 4);
    x9_ = x10_;
    x6_ = XLD((R(7)+0x20ull), 4);
    x13_ = XLD((R(7)+0x1cull), 4);
    x14_ = x6_;
    x7_ = XLD((R(7)+0x28ull), 4);
    x4_ = XLD((R(7)+0x38ull), 4);
    x5_ = XLD((R(7)+0x3cull), 4);
    x8_ = XLD((R(7)+0x2cull), 4);
    XSTS((R(4)+0x130ull), x0_, 4);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x14_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(7)+0x14ull), 4);
    XSTS((R(4)+0x110ull), x0_, 4);
    x_ADDSS(&x9_, XLDS((R(4)+0x110ull), 4));
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, XLD((R(7)+0xcull), 4));
    XSTS((R(4)+0x118ull), x2_, 4);
    x2_ = x10_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(7)+0x24ull), 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    x_MULSS(&x0_, x11_);
    x11_ = XLD((R(7)+0x34ull), 4);
    x_ADDSS(&x2_, x13_);
    x_ADDSS(&x14_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x120ull), x2_, 4);
    x2_ = XLD((R(7)+0x30ull), 4);
    x_ADDSS(&x14_, x0_);
    x0_ = x11_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1e61018ull, 4));
    x_MULSS(&x1_, XLDS(0x1e61018ull, 4));
    x_ADDSS(&x14_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(3)+0x100ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x118ull), 4);
    x_ADDSS(&x1_, x5_);
    x_DIVSS(&x0_, x1_);
    x_DIVSS(&x14_, x1_);
    XSTS((R(4)+0x118ull), x0_, 4);
    x0_ = XLDS((R(4)+0x120ull), 4);
    x_DIVSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x100ull), 4);
    XSTS((R(4)+0x120ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x3_ = x6_;
    x_ADDSS(&x3_, XLDS((R(4)+0x128ull), 4));
    XSTS((R(4)+0x24ull), x14_, 4);
    x14_ = x15_;
    x_ADDSS(&x14_, XLDS((R(4)+0x130ull), 4));
    x_ADDSS(&x14_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x14_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x9_, x13_);
    x_MULSS(&x15_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x3_, x8_);
    x0_ = x4_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x100ull), 4));
    x_ADDSS(&x1_, x11_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x5_);
    x_DIVSS(&x14_, x1_);
    x_DIVSS(&x3_, x1_);
    x_SUBSS(&x14_, XLDS((R(4)+0x118ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x24ull), 4));
    x_DIVSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_SUBSS(&x9_, XLDS((R(4)+0x120ull), 4));
    x_SUBSS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x4_, x15_);
    XSTS((R(4)+0x130ull), x1_, 4);
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x7_, x15_);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x130ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_ADDSS(&x1_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x10_, x0_);
    x_MULSS(&x2_, x0_);
    XSTS((R(4)+0x130ull), x1_, 4);
    x1_ = XLDS((R(4)+0x110ull), 4);
    x_SUBSS(&x1_, x10_);
    x_MULSS(&x6_, x0_);
    x10_ = XLDS((R(4)+0x128ull), 4);
    x_SUBSS(&x11_, x2_);
    x_SUBSS(&x10_, x6_);
    x_ADDSS(&x1_, x12_);
    x_ADDSS(&x11_, x4_);
    x4_ = XLDS((R(4)+0x130ull), 4);
    x_ADDSS(&x10_, x7_);
    XSTS((R(4)+0x110ull), x1_, 4);
    x1_ = XLDS(0x1f6d968ull, 4);
    x12_ = XLDS((R(4)+0x110ull), 4);
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x12_, x13_);
    x_MULSS(&x14_, x1_);
    x_ADDSS(&x10_, x8_);
    x_MULSS(&x9_, x1_);
    x_DIVSS(&x4_, x11_);
    x_DIVSS(&x12_, x11_);
    x_SUBSS(&x4_, XLDS((R(4)+0x118ull), 4));
    x_SUBSS(&x12_, XLDS((R(4)+0x120ull), 4));
    x_DIVSS(&x10_, x11_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x0_ = x14_;
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x10_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x4_, x1_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x10_, x1_);
    x_UNPCKLPS(&x0_, x9_);
    XST((R(3)+0x70ull), x0_, 8);
    x0_ = x4_;
    ST32((R(3)+0x78ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x12_);
    XST((R(3)+0x7cull), x0_, 8);
    XSTS((R(4)+0x30ull), x10_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(3)+0x70ull), 4);
    x0_ = XLD((R(3)+0x7cull), 4);
    x_ANDPS(&x1_, x3_);
    x_ANDPS(&x0_, x3_);
    x_MAXSS(&x1_, x0_);
    XST((R(3)+0xd0ull), x1_, 4);
    x1_ = XLD((R(3)+0x74ull), 4);
    x_ANDPS(&x1_, x3_);
    x0_ = XLD((R(3)+0x80ull), 4);
    x15_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x0_, x3_);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x_MAXSS(&x1_, x0_);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    XST((R(3)+0xd4ull), x1_, 4);
    x2_ = XLD((R(3)+0x84ull), 4);
    x0_ = XLD((R(3)+0x78ull), 4);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x0_, x3_);
    x_MAXSS(&x0_, x2_);
    XST((R(3)+0xd8ull), x0_, 4);
    goto L_14f4ead;
L_14f4ead:
    x11_ = XLDS((R(4)+0x80ull), 16);
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14f4ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14f4ed0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff68ull);
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(7) = R(1);
    { uint64_t a_ = LD8((R(0)+0x561ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f4f01; }
    goto L_14f4ef2;
L_14f4ef2:
    R(0) = (uint32_t)(0x7ull);
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_14f4f01:
    STS64((R(4)+0x1b8ull), R(3));
    R(8) = (R(1)+0x8ull);
    ST64((R(1)+0x68ull), R(2));
    R(2) = (R(5)+0xb0ull);
    R(1) = LD64((R(1)));
    STS64((R(4)+0x1c0ull), R(6));
    STS64((R(4)+0x188ull), R(14));
    STS64((R(4)+0x180ull), R(15));
    R(4) -= 8; STS64(R(4), 0x14f4f38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14fd8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f5825; }
    goto L_14f4f48;
L_14f4f48:
    R(14) = (uint32_t)(LDS32((R(5)+0xb4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f5825; }
    goto L_14f4f59;
L_14f4f59:
    R(1) = LD64((R(7)));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    R(4) -= 8; STS64(R(4), 0x14f4f6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14fd6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0)+0x38ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f4f84; }
    goto L_14f4f79;
L_14f4f79:
    R(15) = (uint32_t)(0x3ull);
    goto L_14f582b;
L_14f4f84:
    R(0) = (uint32_t)(LD32((R(0)+0x30ull)));
    R(8) = LD64((R(7)));
    STS64((R(4)+0x190ull), R(12));
    XSTS((R(4)+0x170ull), x6_, 16);
    ST32((R(7)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)));
    XSTS((R(4)+0x160ull), x7_, 16);
    XSTS((R(4)+0x150ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    R(1) = LD64((R(0)));
    XSTS((R(4)+0x140ull), x9_, 16);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x130ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x88ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x120ull), x11_, 16);
    XSTS((R(4)+0x110ull), x12_, 16);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(14));
    R(12) = (uint32_t)(LD32((R(1)+R(2)*4)));
    R(2) = LD64((R(7)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(2)+0x30ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f50ab; }
    goto L_14f500e;
L_14f500e:
    R(3) = (uint32_t)(0x2ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffc8ull), R(15));
    STS32((R(5)+0xffffffffffffffd0ull), 0x3f800000ull);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    goto L_14f5030;
L_14f5030:
    ST64((R(0)), R(15));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = (R(0)+0x18ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14f5042ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14f5030; }
    goto L_14f5044;
L_14f5044:
    R(0) = LD64((R(2)+0x30ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(1) = LD64((R(0)+0x590ull));
    STS64((R(5)+0xffffffffffffffc8ull), R(1));
    STS8((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint8_t)R(15));
    R(8) = (R(1)+0x4000ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f5082; }
    goto L_14f5067;
L_14f5067:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffc00ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14f5082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f5082;
L_14f5082:
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(15));
    R(1) = (R(5)+0x10ull);
    goto L_14f5090;
L_14f5090:
    R(2) = LD64((R(1)+0xffffffffffffffe8ull));
    R(1) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f50a6; }
    goto L_14f50a0;
L_14f50a0:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f50a6;
L_14f50a6:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14f50a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14f5090; }
    goto L_14f50ab;
L_14f50ab:
    x12_ = XLDS((R(4)+0x40ull), 8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x10_ = XLDS(0x1f6da9cull, 4);
    x11_ = XLDS(0x1f6d968ull, 4);
    goto L_14f50d0;
L_14f50d0:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x9_ = t_; }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_CVTDQ2PS(&x9_, x9_);
    x_ADDSS(&x9_, x10_);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x9_, x9_);
    x_SUBSS(&x9_, x8_);
    goto L_14f50f0;
L_14f50f0:
    x3_ = XLD((R(7)+0x100ull), 4);
    x6_ = x9_;
    x_MULSS(&x6_, XLD((R(7)+0x24ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x28ull), 4));
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(7)+0x34ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    x_CVTDQ2PS(&x4_, x4_);
    x_ADDSS(&x4_, x10_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x4_, x4_);
    x_SUBSS(&x4_, x8_);
    x0_ = x4_;
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x40ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x30ull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x50ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(7)+0x44ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x38ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(7)+0x54ull), 4));
    x_ADDSS(&x6_, XLD((R(7)+0x2cull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x48ull), 4));
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x3_, XLD((R(7)+0x58ull), 4));
    x_ADDSS(&x5_, XLD((R(7)+0x3cull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x2_, XLD((R(7)+0x4cull), 4));
    x_ADDSS(&x0_, XLD((R(7)+0x5cull), 4));
    x_DIVSS(&x2_, x0_);
    x_DIVSS(&x5_, x0_);
    x_SUBSS(&x2_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x5_, XLD((R(7)+0xcull), 4));
    x_DIVSS(&x6_, x0_);
    XSTS((R(5)+0xffffffffffffffacull), x2_, 4);
    x2_ = x8_;
    x_SUBSS(&x6_, XLD((R(7)+0x8ull), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    ST32((R(7)+0xfcull), (uint64_t)(uint32_t)R(15));
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x5_);
    XST((R(7)+0xe0ull), x0_, 8);
    x0_ = x8_;
    ST32((R(7)+0xe8ull), (uint64_t)(uint32_t)R(0));
    x5_ = XLD((R(7)+0xe0ull), 4);
    x4_ = XLD((R(7)+0xe4ull), 4);
    x3_ = XLD((R(7)+0xe8ull), 4);
    x_DIVSS(&x2_, x4_);
    x_DIVSS(&x0_, x3_);
    x_DIVSS(&x1_, x5_);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x5_;
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x4_;
    XST((R(7)+0xecull), x1_, 8);
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    ST32((R(7)+0xf4ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(7)+0xa0ull), x5_, 4);
    x0_ = x8_;
    XST((R(7)+0xa4ull), x4_, 4);
    x_ADDSS(&x2_, x1_);
    x_DIVSS(&x0_, x2_);
    XST((R(7)+0xf8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(7)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(7)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xecull)));
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(7)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(7)+0xb8ull), (uint64_t)(uint32_t)R(0));
    XST((R(7)+0xa8ull), x3_, 4);
    XST((R(7)+0xc0ull), x0_, 4);
    XST((R(7)+0xc4ull), x0_, 4);
    XST((R(7)+0xc8ull), x0_, 4);
    ST32((R(7)+0xacull), 0x3f800000ull);
    ST32((R(7)+0x9cull), 0x3f800000ull);
    ST32((R(7)+0xbcull), 0x3f800000ull);
    ST32((R(7)+0xccull), 0x3f800000ull);
    ST32((R(7)+0x1124ull), 0x1ull);
    XST((R(7)+0x128ull), x12_, 8);
    ST32((R(7)+0x130ull), (uint64_t)(uint32_t)R(12));
    ST32((R(7)+0x124ull), (uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)));
    R(0) = (uint32_t)(LD32((R(8)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f5329; }
    goto L_14f5324;
L_14f5324:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_14f5336;
L_14f5329:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x90ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4)));
    goto L_14f5336;
L_14f5336:
    R(1) = LD64((R(7)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14f534eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14f5356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14f5aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x68ull));
    R(2) = LD64((R(0)+0x30ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f5428; }
    goto L_14f5367;
L_14f5367:
    x5_ = XLD((R(7)+0xfcull), 4);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_14f537b; }
    goto L_14f5375;
L_14f5375:
    x0_ = x8_;
    goto L_14f53f8;
L_14f537b:
    R(0) = LD64((R(7)+0x18ull));
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(7)+0xe0ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(7)+0xe4ull), 4));
    x_ADDSS(&x4_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(7)+0xe8ull), 4));
    x_ADDSS(&x3_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(7)+0x10ull), 4));
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(0)+0x30ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x20ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)+0x24ull), 4));
    x1_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+0x34ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, XLD((R(0)+0x38ull), 4));
    x_ADDSS(&x4_, x3_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x2_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x3cull), 4));
    x_DIVSS(&x2_, x4_);
    x_MAXSS(&x0_, x2_);
    goto L_14f53f8;
L_14f53f8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(1)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x590ull));
    XST((R(0)+R(1)*4), x0_, 4);
    goto L_14f5428;
L_14f5428:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f57c6; }
    goto L_14f5438;
L_14f5438:
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f57c6; }
    goto L_14f5442;
L_14f5442:
    x5_ = XLD((R(7)+0xfcull), 4);
    x0_ = XLDS(0x1f6f970ull, 16);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(7)+0xe0ull), 4));
    x7_ = x5_;
    x_MULSS(&x7_, XLD((R(7)+0xe4ull), 4));
    x_MULSS(&x5_, XLD((R(7)+0xe8ull), 4));
    x_ADDSS(&x6_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x7_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(7)+0x10ull), 4));
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f54c4; }
    goto L_14f549e;
L_14f549e:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(7)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14f54b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_14f54c4;
L_14f54c4:
    x4_ = XLD((R(7)+0xfcull), 4);
    x0_ = XLDS(0x1f6f910ull, 16);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x7cull), 4));
    x2_ = x4_;
    R(0) = LD64((R(7)));
    x_MULSS(&x2_, XLD((R(7)+0x80ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(7)+0x84ull), 4));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x6_;
    x_ADDSS(&x0_, x1_);
    x1_ = x7_;
    x_ADDSS(&x1_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(7)+0x74ull), 4));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x54ull), x1_, 4);
    x_ADDSS(&x0_, x3_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(7)+0x78ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x70ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, x1_);
    x1_ = x7_;
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x60ull), x1_, 4);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0x64ull), x0_, 4);
    R(0) = LD64((R(0)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f558f; }
    goto L_14f5568;
L_14f5568:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x5cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14f557dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_14f558f;
L_14f558f:
    x4_ = XLD((R(7)+0xfcull), 4);
    x0_ = XLDS(0x1f6f910ull, 16);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x7cull), 4));
    x2_ = x4_;
    R(0) = LD64((R(7)));
    x_MULSS(&x2_, XLD((R(7)+0x80ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(7)+0x84ull), 4));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x6_;
    x_SUBSS(&x0_, x1_);
    x1_ = x7_;
    x_SUBSS(&x1_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(7)+0x74ull), 4));
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x6cull), x1_, 4);
    x_SUBSS(&x0_, x3_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(7)+0x78ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x70ull), 4));
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x1_);
    x1_ = x7_;
    x_SUBSS(&x1_, x2_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x78ull), x1_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x7cull), x0_, 4);
    R(0) = LD64((R(0)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f565a; }
    goto L_14f5633;
L_14f5633:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x68ull);
    R(2) = (R(4)+0x74ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14f5648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_14f565a;
L_14f565a:
    x4_ = XLD((R(7)+0xfcull), 4);
    x0_ = XLDS(0x1f6f910ull, 16);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x7cull), 4));
    x2_ = x4_;
    R(0) = LD64((R(7)));
    x_MULSS(&x2_, XLD((R(7)+0x80ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(7)+0x84ull), 4));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x6_;
    x_SUBSS(&x0_, x1_);
    x1_ = x7_;
    x_SUBSS(&x1_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(7)+0x74ull), 4));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = x5_;
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x_SUBSS(&x0_, x3_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(7)+0x78ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x70ull), 4));
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, x1_);
    x1_ = x7_;
    x_ADDSS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    x0_ = x5_;
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    x_ADDSS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    R(0) = LD64((R(0)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f571d; }
    goto L_14f56f8;
L_14f56f8:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffff8cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14f570bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_14f571d;
L_14f571d:
    x4_ = XLD((R(7)+0xfcull), 4);
    x0_ = XLDS(0x1f6f910ull, 16);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x7cull), 4));
    x2_ = x4_;
    R(0) = LD64((R(7)));
    x_MULSS(&x2_, XLD((R(7)+0x80ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(7)+0x84ull), 4));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x6_;
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x0_, x1_);
    x1_ = x7_;
    x_ADDSS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x70ull), 4));
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x74ull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x78ull), 4));
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x5_, x4_);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    R(0) = LD64((R(0)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f57c6; }
    goto L_14f57b2;
L_14f57b2:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xffffffffffffff98ull);
    R(2) = (R(4)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14f57c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14f57c6;
L_14f57c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14f57cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14f50f0; }
    goto L_14f57d1;
L_14f57d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14f57d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14f50d0; }
    goto L_14f57de;
L_14f57de:
    x12_ = XLDS((R(4)+0x110ull), 16);
    x11_ = XLDS((R(4)+0x120ull), 16);
    x10_ = XLDS((R(4)+0x130ull), 16);
    x9_ = XLDS((R(4)+0x140ull), 16);
    x8_ = XLDS((R(4)+0x150ull), 16);
    x7_ = XLDS((R(4)+0x160ull), 16);
    x6_ = XLDS((R(4)+0x170ull), 16);
    R(12) = LDS64((R(4)+0x190ull));
    goto L_14f582b;
L_14f5825:
    R(15) = (uint32_t)(0x5ull);
    goto L_14f582b;
L_14f582b:
    R(14) = LDS64((R(4)+0x188ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x180ull));
    R(6) = LDS64((R(4)+0x1c0ull));
    R(3) = LDS64((R(4)+0x1b8ull));
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_14f5860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_14f5860:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x98ull));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(0) = R(2);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x4_ = XLD((R(10)), 4);
    x8_ = XLD((R(10)+0x4ull), 4);
    XSTS((R(4)+0x20ull), x9_, 16);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    XSTS((R(4)+0x10ull), x10_, 16);
    XSTS((R(4)), x11_, 16);
    if (CC_BE(&F)) {
    R(0) = R(8);
    }
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    x9_ = XLD((R(0)), 4);
    if (CC_BE(&F)) { goto L_14f58b7; }
    goto L_14f58b0;
L_14f58b0:
    x2_ = XLD((R(2)+0x4ull), 4);
    goto L_14f58bd;
L_14f58b7:
    x2_ = XLD((R(8)+0x4ull), 4);
    goto L_14f58bd;
L_14f58bd:
    x3_ = XLD((R(10)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_14f58cf; }
    goto L_14f58c8;
L_14f58c8:
    x1_ = XLD((R(2)+0x8ull), 4);
    goto L_14f58d5;
L_14f58cf:
    x1_ = XLD((R(8)+0x8ull), 4);
    goto L_14f58d5;
L_14f58d5:
    R(0) = LD64((R(1)+0x18ull));
    x5_ = XLD((R(0)+0x4a0ull), 4);
    x6_ = XLD((R(0)+0x4a4ull), 4);
    x_SUBSS(&x9_, x5_);
    x7_ = XLD((R(0)+0x4a8ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x3_, x1_);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x8_, XLD((R(1)+0xf8ull), 4));
    x_MAXSS(&x8_, x0_);
    x0_ = XLD((R(2)), 4);
    x3_ = x8_;
    x4_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0xd0ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xd4ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0xd8ull), 4));
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x1_, x4_);
    XST((R(2)), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XST((R(2)+0x4ull), x1_, 4);
    x_SUBSS(&x0_, x8_);
    XST((R(2)+0x8ull), x0_, 4);
    x_ADDSS(&x3_, XLD((R(8)), 4));
    x_ADDSS(&x4_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x8_, XLD((R(8)+0x8ull), 4));
    XST((R(8)), x3_, 4);
    x_SUBSS(&x3_, x5_);
    XST((R(8)+0x4ull), x4_, 4);
    x_SUBSS(&x4_, x6_);
    XST((R(8)+0x8ull), x8_, 4);
    x_SUBSS(&x8_, x7_);
    x2_ = XLD((R(1)+0xecull), 4);
    x0_ = XLD((R(1)+0xf4ull), 4);
    x1_ = XLD((R(1)+0xf0ull), 4);
    x9_ = XLD((R(2)), 4);
    x11_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x9_, x5_);
    x10_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x11_, x7_);
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x10_, x6_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x1_);
    x0_ = x9_;
    x_MULSS(&x4_, x1_);
    x_MINSS(&x0_, x3_);
    x1_ = XLD((R(9)), 4);
    x_MAXSS(&x9_, x3_);
    x2_ = x10_;
    x5_ = x11_;
    x_MINSS(&x2_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x_MINSS(&x5_, x8_);
    x_MAXSS(&x10_, x4_);
    x_MAXSS(&x11_, x8_);
    if (CC_AE(&F)) { goto L_14f5a26; }
    goto L_14f5a23;
L_14f5a23:
    x1_ = x0_;
    goto L_14f5a26;
L_14f5a26:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14f5a38; }
    goto L_14f5a34;
L_14f5a34:
    x0_ = x9_;
    goto L_14f5a38;
L_14f5a38:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_14f5a40; }
    goto L_14f5a3d;
L_14f5a3d:
    x1_ = x2_;
    goto L_14f5a40;
L_14f5a40:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14f5a4a; }
    goto L_14f5a46;
L_14f5a46:
    x0_ = x10_;
    goto L_14f5a4a;
L_14f5a4a:
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_14f5a52; }
    goto L_14f5a4f;
L_14f5a4f:
    x1_ = x5_;
    goto L_14f5a52;
L_14f5a52:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14f5a5c; }
    goto L_14f5a58;
L_14f5a58:
    x0_ = x11_;
    goto L_14f5a5c;
L_14f5a5c:
    R(0) = LDS64((R(4)+0x90ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XST((R(0)), x0_, 4);
    XST((R(9)), x1_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_14f5aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f5aa0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffba8ull);
    { uint64_t a_ = R(4), b_ = 0x550ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x60ull));
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(1)));
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(6) = R(1);
    R(1) = (R(5)+0x140ull);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x14f5ad9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ea6b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(6)+0x1124ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(6)+0x8ull), 4);
    x1_ = XLD((R(6)+0xcull), 4);
    x2_ = XLD((R(6)+0x10ull), 4);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0x90ull), x0_, 4);
    XST((R(5)+0x94ull), x1_, 4);
    XST((R(5)+0x98ull), x2_, 4);
    ST32((R(5)+0x9cull), 0x3f800000ull);
    if (CC_E(&F)) { goto L_14f6b56; }
    goto L_14f5b20;
L_14f5b20:
    STS64((R(4)+0x538ull), R(7));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x530ull), R(12));
    STS64((R(4)+0x528ull), R(13));
    STS64((R(4)+0x520ull), R(14));
    STS64((R(4)+0x518ull), R(15));
    XSTS((R(4)+0x500ull), x6_, 16);
    XSTS((R(4)+0x4f0ull), x7_, 16);
    XSTS((R(4)+0x4d0ull), x9_, 16);
    XSTS((R(4)+0x4c0ull), x10_, 16);
    XSTS((R(4)+0x4b0ull), x11_, 16);
    XSTS((R(4)+0x4a0ull), x12_, 16);
    XSTS((R(4)+0x490ull), x13_, 16);
    XSTS((R(4)+0x480ull), x14_, 16);
    XSTS((R(4)+0x470ull), x15_, 16);
    goto L_14f5ba0;
L_14f5ba0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x1124ull)));
    R(2) = (R(5)+0xffffffffffffffb4ull);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(6)+0x1124ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(5)+0x140ull);
    x0_ = XLD((R(6)+R(0)*8+0x114ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x14f5bd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ea840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffffb4ull);
    R(1) = (R(5)+0x140ull);
    R(4) -= 8; STS64(R(4), 0x14f5be2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14eab00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6acd; }
    goto L_14f5bea;
L_14f5bea:
    R(8) = LD64((R(6)+0x68ull));
    { uint64_t a_ = LD64((R(8)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f5c79; }
    goto L_14f5bf9;
L_14f5bf9:
    R(1) = LD64((R(5)+0x338ull));
    { uint64_t a_ = LD32((R(1)+0x34ull)), b_ = 0xffff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f5c11; }
    goto L_14f5c09;
L_14f5c09:
    R(10) = (uint32_t)(0xffffffffull);
    goto L_14f5c33;
L_14f5c11:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    R(2) = (R(0)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(2)*4), 16);
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0x20ull)));
    R(10) = (uint32_t)(LD32((R(1)+R(2)*4+0x10ull)));
    XST((R(5)+0x30ull), x0_, 16);
    ST32((R(5)+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_14f5c33;
L_14f5c33:
    R(8) = LD64((R(8)+0x28ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD32((R(8)+R(9)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+R(9)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f5c79; }
    goto L_14f5c5b;
L_14f5c5b:
    R(0) = LD64((R(6)+0x68ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f5c76; }
    goto L_14f5c6c;
L_14f5c6c:
    R(1) = R(0);
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(10));
    goto L_14f5c76;
L_14f5c76:
    { uint64_t a_ = LD32((R(2)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0xcull), r_);
    }
    goto L_14f5c79;
L_14f5c79:
    R(0) = LD64((R(6)+0x68ull));
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f5c8f; }
    goto L_14f5c84;
L_14f5c84:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f656c; }
    goto L_14f5c8f;
L_14f5c8f:
    R(12) = (uint32_t)(LD32((R(5)+0x2e8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f656c; }
    goto L_14f5c9f;
L_14f5c9f:
    R(11) = (uint32_t)(LD32((R(5)+0x2d8ull)));
    R(15) = LD64((R(5)+0x2d0ull));
    R(3) = (uint32_t)(LD32((R(5)+0x2f0ull)));
    R(7) = (uint32_t)(LD32((R(5)+0x2ecull)));
    R(14) = (uint32_t)(LD32((R(5)+0x2dcull)));
    ST32((R(5)+0x460ull), (uint64_t)(uint32_t)R(11));
    goto L_14f5cc7;
L_14f5cc7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f5e61; }
    goto L_14f5ccf;
L_14f5ccf:
    R(13) = (uint32_t)(LD32((R(5)+0x2e0ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(5)+0x2f4ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f5d4d; }
    goto L_14f5cec;
L_14f5cec:
    R(10) = (uint32_t)(LD32((R(5)+0x2e4ull)));
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(3) = (uint32_t)(LD32((R(15)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x20ull);
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(0x1full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(15)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_14f5e4c;
L_14f5d4d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f5d91; }
    goto L_14f5d53;
L_14f5d53:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(1) = (uint32_t)(0x20ull);
    R(7) = (uint32_t)(LD32((R(15)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)(0x1full);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(15)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_14f5dbc;
L_14f5d91:
    R(2) = (uint32_t)(LD32((R(15)+R(9)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)((R(0)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(15)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_14f5dbc;
L_14f5dbc:
    R(10) = (uint32_t)(LD32((R(5)+0x2e4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f5e1b; }
    goto L_14f5ddd;
L_14f5ddd:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(1) = (uint32_t)(0x20ull);
    R(3) = (uint32_t)(LD32((R(15)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)(0x1full);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(15)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_14f5e46;
L_14f5e1b:
    R(2) = (uint32_t)(LD32((R(15)+R(9)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)((R(0)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(15)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_14f5e46;
L_14f5e46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_14f5e4c;
L_14f5e4c:
    ST32((R(5)+0x2d8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x460ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x2dcull), (uint64_t)(uint32_t)R(14));
    goto L_14f5e61;
L_14f5e61:
    R(0) = LD64((R(5)+0x310ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f5e8f; }
    goto L_14f5e7e;
L_14f5e7e:
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(1) = LD64((R(5)+0x320ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(12) = (uint32_t)(LD32((R(1)+R(12)*4)));
    goto L_14f5e8f;
L_14f5e8f:
    R(0) = LD64((R(6)+0x68ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = LD64((R(0)+0x18ull));
    ST32((R(5)+0x470ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(1)+R(13)*4)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f6545; }
    goto L_14f5ebb;
L_14f5ebb:
    R(0) = (uint32_t)(LD32((R(6)+0x1150ull)));
    x_XORPS(&x0_, x0_);
    R(2) = LD64((R(6)+0x1168ull));
    x14_ = XLDS(0x1f6ff70ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    STS64((R(4)+0x60ull), 0x0ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x468ull), 0x0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x1130ull));
    x0_ = XLD((R(1)+R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 8);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x60ull), x1_, 8);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x40ull), x14_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f5f40; }
    goto L_14f5f1f;
L_14f5f1f:
    R(0) = (uint32_t)(LD32((R(6)+0x1188ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x14_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(5)+0x40ull), x14_, 16);
    goto L_14f5f40;
L_14f5f40:
    R(0) = LD64((R(6)+0x18ull));
    x0_ = XLDS((R(4)+0x5cull), 4);
    ST32((R(5)+0x6cull), 0x3f800000ull);
    x7_ = XLD((R(5)+0x60ull), 16);
    memcpy(&x7_, &x0_, 4);
    ST32((R(5)+0x7cull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x15_ = XLD((R(5)+0x70ull), 16);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x0_, 4);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    memcpy(&x15_, &x0_, 4);
    x_SHUFPS(&x7_, x7_, 201);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x4_ = x7_;
    x_SHUFPS(&x15_, x15_, 225);
    memcpy(&x15_, &x0_, 4);
    XSTS((R(4)+0x70ull), x7_, 16);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x15_, x15_, 198);
    memcpy(&x15_, &x0_, 4);
    XST((R(5)+0x60ull), x7_, 16);
    x_SHUFPS(&x15_, x15_, 201);
    x_SUBPS(&x4_, x15_);
    XST((R(5)+0x70ull), x15_, 16);
    x5_ = x15_;
    x0_ = x15_;
    x_SHUFPS(&x5_, x15_, 170);
    x1_ = x15_;
    x_MULPS(&x5_, XLD((R(0)+0x60ull), 16));
    x_SHUFPS(&x1_, x15_, 0);
    x3_ = x4_;
    x_MULPS(&x1_, XLD((R(0)+0x40ull), 16));
    x6_ = x4_;
    x_ADDPS(&x5_, XLD((R(0)+0x70ull), 16));
    x_SHUFPS(&x6_, x4_, 170);
    x_MULPS(&x6_, XLD((R(0)+0x60ull), 16));
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, XLD((R(0)+0x50ull), 16));
    x_SHUFPS(&x0_, x15_, 85);
    x12_ = x6_;
    x_MULPS(&x0_, XLD((R(0)+0x50ull), 16));
    x13_ = x6_;
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(0)+0x40ull), 16));
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x12_, x6_, 0);
    x_SHUFPS(&x13_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x4_, x5_);
    x1_ = x5_;
    x_ADDPS(&x1_, x3_);
    x11_ = x5_;
    x2_ = x4_;
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x1_);
    x_ADDPS(&x2_, x3_);
    x_UNPCKHPS(&x4_, x1_);
    x_XORPS(&x3_, x3_);
    x_UNPCKLPS(&x11_, x2_);
    x_UNPCKHPS(&x5_, x2_);
    x9_ = x11_;
    x_UNPCKLPS(&x9_, x0_);
    x_XORPS(&x2_, x2_);
    x_UNPCKHPS(&x5_, x4_);
    x_ADDPS(&x12_, x9_);
    x_UNPCKHPS(&x11_, x0_);
    x_ADDPS(&x6_, x5_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_ADDPS(&x13_, x11_);
    x_CMPPS(&x2_, x5_, 0);
    x1_ = x2_;
    XST((R(5)+0xa0ull), x9_, 16);
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x1_, x0_);
    x_RCPPS(&x8_, x1_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x1_, x6_, 0);
    x_ANDPS(&x0_, x1_);
    x2_ = x1_;
    x_ANDNPS(&x2_, x6_);
    x_ORPS(&x2_, x0_);
    x0_ = x5_;
    x_RCPPS(&x10_, x2_);
    x2_ = x8_;
    x_MULPS(&x8_, x11_);
    x_MULPS(&x2_, x9_);
    x9_ = x10_;
    x_MINPS(&x0_, x6_);
    x_MULPS(&x9_, x12_);
    x_CMPPS(&x0_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xf0ull), x9_, 16);
    XST((R(5)+0xe0ull), x8_, 16);
    x_MULPS(&x10_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f62b7; }
    goto L_14f60f7;
L_14f60f7:
    x0_ = XLD((R(5)+0xa0ull), 16);
    x1_ = XLDS(0x1f70010ull, 16);
    x3_ = x1_;
    x_XORPS(&x1_, x6_);
    x4_ = x1_;
    x_XORPS(&x3_, x5_);
    x_CMPPS(&x4_, x12_, 1);
    x_CMPPS(&x1_, x13_, 1);
    x_CMPPS(&x12_, x6_, 1);
    XST((R(5)+0xd0ull), x12_, 16);
    x8_ = x1_;
    x9_ = x3_;
    x_CMPPS(&x9_, x0_, 1);
    x_CMPPS(&x0_, x5_, 1);
    XST((R(5)+0xa0ull), x0_, 16);
    x_CMPPS(&x3_, x11_, 1);
    x_CMPPS(&x11_, x5_, 1);
    x_CMPPS(&x13_, x6_, 1);
    x12_ = x3_;
    XST((R(5)+0xc0ull), x13_, 16);
    x_ANDPS(&x8_, XLD((R(5)+0xc0ull), 16));
    x_ANDPS(&x12_, x11_);
    x7_ = x12_;
    XST((R(5)+0xb0ull), x11_, 16);
    x_ANDPS(&x7_, XLD((R(5)+0xe0ull), 16));
    x2_ = x12_;
    x_ANDNPS(&x2_, XLDS(0x1f6f970ull, 16));
    x5_ = x8_;
    x11_ = x4_;
    x_ANDPS(&x5_, x10_);
    x10_ = XLDS(0x1f70220ull, 16);
    x_ORPS(&x2_, x7_);
    x_ANDPS(&x11_, XLD((R(5)+0xd0ull), 16));
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x3_, x10_);
    x_ANDNPS(&x12_, x10_);
    x_ORPS(&x2_, x3_);
    x13_ = x9_;
    x_ANDPS(&x13_, x0_);
    x_ORPS(&x12_, x7_);
    x0_ = x8_;
    x3_ = x11_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDNPS(&x8_, x10_);
    x_ANDPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x_ORPS(&x0_, x5_);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x8_, x5_);
    x_ANDNPS(&x1_, x10_);
    x6_ = x13_;
    x_ANDPS(&x6_, XLD((R(5)+0x100ull), 16));
    x_ORPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x1_ = x11_;
    x0_ = x13_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDNPS(&x11_, x10_);
    x_ANDNPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_ORPS(&x0_, x6_);
    x_ANDPS(&x0_, x9_);
    x_ORPS(&x1_, x3_);
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x0_, x9_);
    x_ANDNPS(&x4_, x10_);
    x_ORPS(&x1_, x4_);
    x_MINPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x4_ = x0_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x4_, x2_);
    x_MINPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x_ANDPS(&x8_, x0_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x8_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_ANDPS(&x12_, x0_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x12_, x0_);
    x_MAXPS(&x12_, x8_);
    x0_ = XLD((R(5)+0xd0ull), 16);
    x_ANDNPS(&x13_, x10_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_ORPS(&x13_, x6_);
    x_ORPS(&x11_, x3_);
    x_ANDPS(&x11_, x0_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x11_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_ANDPS(&x13_, x0_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x13_, x0_);
    x_MAXPS(&x13_, x11_);
    x1_ = x13_;
    x_UNPCKHPS(&x13_, x12_);
    x_UNPCKLPS(&x1_, x12_);
    x_MAXPS(&x1_, x13_);
    goto L_14f62e8;
L_14f62b7:
    x0_ = x2_;
    x1_ = x8_;
    x_MINPS(&x1_, x10_);
    x_MINPS(&x0_, x9_);
    x_MAXPS(&x2_, x9_);
    x_MAXPS(&x8_, x10_);
    x4_ = x0_;
    x_UNPCKHPS(&x0_, x1_);
    x_UNPCKLPS(&x4_, x1_);
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x8_);
    x_UNPCKHPS(&x2_, x8_);
    x_MAXPS(&x1_, x2_);
    x_MINPS(&x4_, x0_);
    goto L_14f62e8;
L_14f62e8:
    x0_ = x4_;
    x0_.q[0] = x4_.q[1];
    x_MINPS(&x4_, x0_);
    x0_ = x1_;
    x0_.q[0] = x1_.q[1];
    x_MAXPS(&x1_, x0_);
    x4_.q[1] = x1_.q[0];
    x_MINPS(&x4_, XLDS(0x1f6f970ull, 16));
    x_MAXPS(&x4_, XLDS(0x1f70220ull, 16));
    x0_ = x4_;
    x0_.q[0] = x4_.q[1];
    x_SUBPS(&x0_, x4_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 85);
    x_MULPS(&x6_, x0_);
    x_MULSS(&x6_, XLDS(0x1f6da20ull, 4));
    rt_ucomi(&F, x6_.f[0], (XLD((R(6)+0x120ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f6545; }
    goto L_14f6333;
L_14f6333:
    x0_ = XLDS((R(4)+0x5cull), 4);
    R(0) = (R(6)+0xe0ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    R(9) = (R(5)+0x468ull);
    x0_ = XLDS((R(4)+0x60ull), 4);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x0_ = XLDS((R(4)+0x64ull), 4);
    R(1) = R(6);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x478ull);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14f63a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f5860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6545; }
    goto L_14f63ac;
L_14f63ac:
    x0_ = XLD((R(5)+0x30ull), 16);
    x2_ = x14_;
    x8_ = XLD((R(5)+0x90ull), 16);
    x4_ = x0_;
    XST((R(5)+0x80ull), x0_, 16);
    x_MAXPS(&x0_, x8_);
    x_SHUFPS(&x14_, x14_, 255);
    x_MINPS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x_SUBPS(&x2_, x8_);
    x_ANDPS(&x2_, XLDS(0x1f6e9e0ull, 16));
    x_MULPS(&x2_, x2_);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, XLD((R(6)+0x110ull), 16));
    x_CMPPS(&x14_, x3_, 2);
    x_CMPPS(&x3_, x4_, 1);
    x_ORPS(&x14_, x3_);
    R(0) = (uint32_t)(x_MOVMSKPS(x14_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f6545; }
    goto L_14f6426;
L_14f6426:
    R(1) = LD64((R(6)+0x18ull));
    R(8) = (R(4)+0x70ull);
    R(2) = (R(5)+0xb0ull);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(5)+0xb0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x14f6448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e9a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f653e; }
    goto L_14f6450;
L_14f6450:
    R(0) = LD64((R(6)+0x68ull));
    R(8) = (uint32_t)(LD32((R(5)+0x470ull)));
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(1)+R(13)*4)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(13)*4), r_);
    }
    R(0) = LD64((R(6)+0x68ull));
    R(2) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6486; }
    goto L_14f6470;
L_14f6470:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6483; }
    goto L_14f6479;
L_14f6479:
    R(1) = R(0);
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(12));
    goto L_14f6483;
L_14f6483:
    { uint64_t a_ = LD32((R(2)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0xcull), r_);
    }
    goto L_14f6486;
L_14f6486:
    R(0) = LD64((R(6)+0x68ull));
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6497; }
    goto L_14f6493;
L_14f6493:
    { uint64_t a_ = LD32((R(1)+R(13)*4)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(13)*4), r_);
    }
    goto L_14f6497;
L_14f6497:
    R(2) = LD64((R(6)+0x68ull));
    { uint64_t a_ = LD64((R(2)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f651b; }
    goto L_14f64a2;
L_14f64a2:
    R(1) = LD64((R(6)+0x1168ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(5)+0x30ull);
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x5cull);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5)+0x40ull);
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    x_MAXPS(&x0_, x8_);
    x2_ = XLD((R(0)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x54ull)));
    x_MINPS(&x2_, x0_);
    x_SUBPS(&x2_, x8_);
    x_ANDPS(&x2_, XLDS(0x1f6e9e0ull, 16));
    x_MULPS(&x2_, x2_);
    x3_ = x2_;
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6518; }
    goto L_14f650c;
L_14f650c:
    R(1) = R(0);
    R(0) = LD64((R(2)+0x48ull));
    XST((R(0)+R(1)*4), x3_, 4);
    goto L_14f6518;
L_14f6518:
    { uint64_t a_ = LD32((R(2)+0x54ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x54ull), r_);
    }
    goto L_14f651b;
L_14f651b:
    R(2) = LD64((R(6)+0x68ull));
    { uint64_t a_ = LD64((R(2)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f653e; }
    goto L_14f6526;
L_14f6526:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f653b; }
    goto L_14f652f;
L_14f652f:
    R(1) = R(0);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+R(1)*4), x6_, 4);
    goto L_14f653b;
L_14f653b:
    { uint64_t a_ = LD32((R(2)+0x64ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x64ull), r_);
    }
    goto L_14f653e;
L_14f653e:
    R(11) = (uint32_t)(LD32((R(5)+0x460ull)));
    goto L_14f6545;
L_14f6545:
    R(12) = (uint32_t)(LD32((R(5)+0x2e8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f654full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f5cc7; }
    goto L_14f6555;
L_14f6555:
    x8_ = XLDS(0x1f6db88ull, 4);
    ST32((R(5)+0x2f0ull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x2ecull), (uint64_t)(uint32_t)R(7));
    goto L_14f656c;
L_14f656c:
    R(8) = LD64((R(5)+0x338ull));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    ST64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(8)+0x38ull)));
    R(2) = (R(0)+R(0)*8);
    ST64((R(5)+0xffffffffffffff90ull), 0x0ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(5)+0xffffffffffffff98ull), 0x0ull);
    x0_ = XLD((R(1)+R(2)*4), 16);
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0x20ull)));
    x1_ = XLD((R(1)+R(2)*4+0x10ull), 16);
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(1) = (R(5)+0x128ull);
    XST((R(5)+0x110ull), x0_, 16);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)), 8);
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    XSTS((R(4)+0x70ull), x0_, 8);
    x0_ = XLD((R(8)+0xcull), 8);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(4)+0x7cull), x0_, 8);
    XST((R(5)+0x120ull), x1_, 16);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14f6600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e9560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    R(0) = (R(6)+0xe0ull);
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(9) = (R(5)+0x468ull);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    R(1) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x460ull);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    ST32((R(5)+0x468ull), 0x0ull);
    ST32((R(5)+0x460ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14f667full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f5860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x460ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0xfcull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_14f6698; }
    goto L_14f6690;
L_14f6690:
    XST((R(6)+0xfcull), x0_, 4);
    goto L_14f6698;
L_14f6698:
    R(14) = (uint32_t)(LD32((R(5)+0x2a8ull)));
    R(12) = (uint32_t)(LD32((R(5)+0x2c0ull)));
    R(0) = (uint32_t)((R(14)+R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6acd; }
    goto L_14f66b2;
L_14f66b2:
    x6_ = XLD((R(5)+0x360ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x7_ = XLD(0x21ba420ull, 16);
    R(13) = (uint32_t)(LD8((R(5)+0x2c8ull)));
    R(7) = LD64((R(5)+0x2a0ull));
    goto L_14f66d6;
L_14f66d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f673a; }
    goto L_14f66db;
L_14f66db:
    R(0) = (uint32_t)(LD32((R(5)+0x2b8ull)));
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x2c8ull), (uint64_t)(uint8_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f66f4; }
    goto L_14f66ef;
L_14f66ef:
    R(7) = R(3);
    goto L_14f6703;
L_14f66f4:
    R(7) = R(0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0x2b0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { goto L_14f6706; }
    goto L_14f6703;
L_14f6703:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_14f6706;
L_14f6706:
    STS64((R(4)+0x70ull), R(3));
    STS64((R(4)+0x78ull), 0x0ull);
    x0_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(3));
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 8);
    XST((R(5)+0x2c0ull), x1_, 8);
    R(12) = (uint32_t)(LD32((R(5)+0x2c0ull)));
    XST((R(5)+0x2b0ull), x0_, 16);
    goto L_14f673a;
L_14f673a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(15) = R(7);
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(5)+0x2a8ull), (uint64_t)(uint32_t)R(14));
    ST64((R(5)+0x2a0ull), R(7));
    R(3) = (uint32_t)(LD32((R(15))));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_14f6796; }
    goto L_14f6765;
L_14f6765:
    R(2) = (uint32_t)(LD16((R(15)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)(LD32((R(5)+R(0)*4+0x350ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6796; }
    goto L_14f6781;
L_14f6781:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f6abc; }
    goto L_14f6796;
L_14f6796:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1aull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f6abc; }
    goto L_14f67a3;
L_14f67a3:
    x1_ = x9_;
    XST((R(5)+0x460ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f69be; }
    goto L_14f67b8;
L_14f67b8:
    R(8) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(LD32((R(15)+0xcull)));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    R(1) = (uint32_t)((R(9)+0x1ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD16((R(15)+0x4ull)));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    STS64((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x30ull), 0x0ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x8_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(0xaaaaaaabull);
    x_PSHUFD(&x0_, x0_, 0);
    x_CVTDQ2PS(&x1_, x0_);
    STS32((R(4)+0x38ull), 0x0ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x_MULPS(&x1_, x7_);
    x0_ = x8_;
    x_CVTDQ2PS(&x5_, x3_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, XLD((R(5)+R(9)*4+0x160ull), 4));
    x_MULPS(&x5_, x7_);
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(5)+R(9)*4+0x154ull), 4));
    x4_ = XLD((R(5)+R(0)*4+0x160ull), 4);
    x3_ = XLD((R(5)+R(0)*4+0x154ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    x_SUBSS(&x1_, x5_);
    XST((R(4)+R(9)*4+0x40ull), x0_, 4);
    XST((R(4)+R(9)*4+0x30ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x2_, x3_);
    XST((R(4)+R(0)*4+0x40ull), x1_, 4);
    x1_ = x5_;
    x_ADDSS(&x2_, x4_);
    x_SHUFPS(&x1_, x5_, 170);
    x_ADDSS(&x2_, x6_);
    XST((R(4)+R(0)*4+0x30ull), x2_, 4);
    R(0) = (uint32_t)(0x55555556ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    x2_ = x8_;
    x_SUBSS(&x2_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x4_ = XLD((R(5)+R(0)*4+0x160ull), 4);
    x3_ = XLD((R(5)+R(0)*4+0x154ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_SUBSS(&x2_, x6_);
    XST((R(4)+R(0)*4+0x40ull), x2_, 4);
    x_SHUFPS(&x5_, x5_, 255);
    R(9) = (R(5)+0x460ull);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x4_, x5_);
    R(8) = (R(5));
    R(1) = R(6);
    R(2) = (R(5)+0x10ull);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x0_, x6_);
    XST((R(4)+R(0)*4+0x30ull), x0_, 4);
    R(0) = (R(6)+0xe0ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    XST((R(5)), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(5)+0x4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x468ull);
    XST((R(5)+0x8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(5)+0x10ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    XST((R(5)+0x14ull), x0_, 4);
    XST((R(5)+0x18ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14f69aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f5860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6abc; }
    goto L_14f69b6;
L_14f69b6:
    x1_ = XLD((R(5)+0x460ull), 4);
    goto L_14f69be;
L_14f69be:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f69fb; }
    goto L_14f69c7;
L_14f69c7:
    R(0) = LD64((R(5)+0x340ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f69d8; }
    goto L_14f69d3;
L_14f69d3:
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    goto L_14f69dd;
L_14f69d8:
    R(1) = (uint32_t)(0x3full);
    goto L_14f69dd;
L_14f69dd:
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_14f6abc; }
    goto L_14f69ec;
L_14f69ec:
    ST32((R(6)+0xfcull), 0x3f800000ull);
    goto L_14f6abc;
L_14f69fb:
    R(1) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+0x20ull), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f6a2c; }
    goto L_14f6a10;
L_14f6a10:
    R(0) = LD64((R(5)+0x310ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6a2c; }
    goto L_14f6a1c;
L_14f6a1c:
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    R(2) = LD64((R(5)+0x320ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(LD32((R(2)+R(3)*4)));
    goto L_14f6a2c;
L_14f6a2c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6a44; }
    goto L_14f6a31;
L_14f6a31:
    R(8) = R(15);
    R(2) = (R(5)+0x308ull);
    R(4) -= 8; STS64(R(4), 0x14f6a40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fdd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6abc; }
    goto L_14f6a44;
L_14f6a44:
    R(1) = (uint32_t)(LD16((R(15)+0x6ull)));
    R(0) = (uint32_t)(LD32((R(5)+0x218ull)));
    R(2) = LD64((R(5)+0x1f8ull));
    R(8) = LD64((R(5)+0x2f8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x24ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (uint32_t)(LD32((R(0)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_14f6abc; }
    goto L_14f6a82;
L_14f6a82:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x1124ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6abc; }
    goto L_14f6a90;
L_14f6a90:
    x0_ = XLD((R(5)+0x20ull), 8);
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x1124ull), (uint64_t)(uint32_t)R(0));
    XST((R(6)+R(1)*8+0x128ull), x0_, 8);
    ST32((R(6)+R(1)*8+0x130ull), (uint64_t)(uint32_t)R(2));
    XST((R(6)+R(1)*8+0x124ull), x1_, 4);
    goto L_14f6abc;
L_14f6abc:
    R(0) = (uint32_t)((R(14)+R(12)));
    R(3) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f6ac7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f66d6; }
    goto L_14f6acd;
L_14f6acd:
    { uint64_t a_ = LD32((R(6)+0x1124ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f6ad9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f5ba0; }
    goto L_14f6adf;
L_14f6adf:
    x15_ = XLDS((R(4)+0x470ull), 16);
    x14_ = XLDS((R(4)+0x480ull), 16);
    x13_ = XLDS((R(4)+0x490ull), 16);
    x12_ = XLDS((R(4)+0x4a0ull), 16);
    x11_ = XLDS((R(4)+0x4b0ull), 16);
    x10_ = XLDS((R(4)+0x4c0ull), 16);
    x9_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4f0ull), 16);
    x6_ = XLDS((R(4)+0x500ull), 16);
    R(15) = LDS64((R(4)+0x518ull));
    R(14) = LDS64((R(4)+0x520ull));
    R(13) = LDS64((R(4)+0x528ull));
    R(12) = LDS64((R(4)+0x530ull));
    R(7) = LDS64((R(4)+0x538ull));
    goto L_14f6b56;
L_14f6b56:
    R(1) = LD64((R(5)+0x278ull));
    x8_ = XLDS((R(4)+0x4e0ull), 16);
    R(6) = LDS64((R(4)+0x540ull));
    R(3) = LDS64((R(4)+0x548ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6b84; }
    goto L_14f6b7b;
L_14f6b7b:
    R(0) = (uint32_t)(LD32((R(5)+0x280ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f6b84;
L_14f6b84:
    R(1) = LD64((R(5)+0x240ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6b99; }
    goto L_14f6b90;
L_14f6b90:
    R(0) = (uint32_t)(LD32((R(5)+0x248ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f6b99;
L_14f6b99:
    R(1) = LD64((R(5)+0x208ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f6bae; }
    goto L_14f6ba5;
L_14f6ba5:
    R(0) = (uint32_t)(LD32((R(5)+0x210ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f6bae;
L_14f6bae:
    { uint64_t a_ = R(4), b_ = 0x550ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14f6bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_14f6bc0:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(10) = R(8);
    x3_ = XLDS(0x1f6db88ull, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS(0x1f6df98ull, 4);
    x_ADDSS(&x0_, x3_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(0x1ull);
    R(11) = (uint32_t)(0x80ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(2)+0x4ull), 4);
    R(2) = (uint32_t)(0x80ull);
    x_ADDSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(10)), 4);
    x_ADDSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    x_MULSS(&x0_, XLDS(0x1f6e1a0ull, 4));
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(10)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(11) = (uint32_t)R(11); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(11));
    x_MULSS(&x0_, XLDS(0x1f6e1a0ull, 4));
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6e0d; }
    goto L_14f6c87;
L_14f6c87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6e0d; }
    goto L_14f6c90;
L_14f6c90:
    x1_ = XLD((R(10)+0x8ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_14f6e0d; }
    goto L_14f6ca2;
L_14f6ca2:
    x_MULSS(&x1_, XLDS(0x1f6e260ull, 4));
    R(10) = (uint32_t)(0xffffull);
    R(1) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    STS64((R(4)+0x18ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x10ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x8ull), R(14));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    STS64((R(4)), R(15));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(6) = (R(15)+0x18ull);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (R(1)+R(6)*2);
    goto L_14f6d13;
L_14f6d13:
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6d9c; }
    goto L_14f6d1c;
L_14f6d1c:
    R(3) = R(15);
    R(11) = (R(5)+0x1aull);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(11) = (R(1)+R(11)*2);
    goto L_14f6d40;
L_14f6d40:
    { uint64_t a_ = LD16((R(11)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(11)+0xfffffffffffffffcull)));
    }
    ST16((R(11)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = LD16((R(11)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(11)+0xfffffffffffffffeull)));
    }
    ST16((R(11)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = LD16((R(11))), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(11))));
    }
    ST16((R(11)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = LD16((R(11)+0x2ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(11)+0x2ull)));
    }
    ST16((R(11)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(11) = (R(11)+0x8ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14f6d95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14f6d40; }
    goto L_14f6d97;
L_14f6d97:
    R(11) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_14f6d9c;
L_14f6d9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6dc9; }
    goto L_14f6da1;
L_14f6da1:
    R(2) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_14f6db0;
L_14f6db0:
    { uint64_t a_ = LD16((R(2))), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(10));
    if (CC_AE(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(LD16((R(2))));
    }
    ST16((R(2)), (uint64_t)(uint16_t)R(1));
    R(2) = (R(2)+0x2ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14f6dc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14f6db0; }
    goto L_14f6dc9;
L_14f6dc9:
    R(1) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(7), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14f6dddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14f6d13; }
    goto L_14f6de3;
L_14f6de3:
    R(15) = LDS64((R(4)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(14) = LDS64((R(4)+0x8ull));
    R(13) = LDS64((R(4)+0x10ull));
    R(12) = LDS64((R(4)+0x18ull));
    R(7) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_14f6e0d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_14f6e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_14f6e20:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(13) = LDS64((R(4)+0x50ull));
    R(15) = R(1);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f6e50;
L_14f6e50:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((R(12)+0x4ull));
    R(3) = (uint32_t)((R(5)+0x4ull));
    goto L_14f6e60;
L_14f6e60:
    x_XORPS(&x1_, x1_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6fc3; }
    goto L_14f6e6f;
L_14f6e6f:
    goto L_14f6e70;
L_14f6e70:
    R(2) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6fb8; }
    goto L_14f6e7b;
L_14f6e7b:
    R(11) = LD64((R(13)+0x590ull));
    R(0) = (uint32_t)((R(3)+R(5)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14f6f75; }
    goto L_14f6e8e;
L_14f6e8e:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)((R(3)+0xfffffffffffffffdull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14f6eb0;
L_14f6eb0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(10)+R(0)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_14f6ed4; }
    goto L_14f6ed2;
L_14f6ed2:
    if (CC_E(&F)) { goto L_14f6edb; }
    goto L_14f6ed4;
L_14f6ed4:
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_14f6edb;
L_14f6edb:
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+R(0)*4));
    R(0) = (uint32_t)((R(1)+R(0)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_14f6f01; }
    goto L_14f6eff;
L_14f6eff:
    if (CC_E(&F)) { goto L_14f6f08; }
    goto L_14f6f01;
L_14f6f01:
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_14f6f08;
L_14f6f08:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(10)+R(0)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_14f6f2e; }
    goto L_14f6f2c;
L_14f6f2c:
    if (CC_E(&F)) { goto L_14f6f35; }
    goto L_14f6f2e;
L_14f6f2e:
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_14f6f35;
L_14f6f35:
    R(1) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+R(0)*4));
    R(0) = (uint32_t)((R(1)+R(0)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_14f6f5b; }
    goto L_14f6f59;
L_14f6f59:
    if (CC_E(&F)) { goto L_14f6f62; }
    goto L_14f6f5b;
L_14f6f5b:
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_14f6f62;
L_14f6f62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f6f6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14f6eb0; }
    goto L_14f6f71;
L_14f6f71:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f6fb8; }
    goto L_14f6f75;
L_14f6f75:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_14f6f87;
L_14f6f87:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(9)+R(0)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_14f6fab; }
    goto L_14f6fa9;
L_14f6fa9:
    if (CC_E(&F)) { goto L_14f6fb2; }
    goto L_14f6fab;
L_14f6fab:
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_14f6fb2;
L_14f6fb2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f6fb6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14f6f87; }
    goto L_14f6fb8;
L_14f6fb8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f6fbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14f6e70; }
    goto L_14f6fc3;
L_14f6fc3:
    XST((R(15)), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x44ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f6fd5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14f6e60; }
    goto L_14f6fdb;
L_14f6fdb:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f6fe2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14f6e50; }
    goto L_14f6fe8;
L_14f6fe8:
    R(0) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_14f7010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f7010:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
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
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffac8ull);
    { uint64_t a_ = R(4), b_ = 0x5f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(1) = (R(5)+0x50ull);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LD64((R(5)+0x568ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14f709dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f6e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LD64((R(5)+0x560ull));
    R(2) = (R(3)+0x4ull);
    R(8) = R(12);
    R(9) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_14f70c0;
L_14f70c0:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f7106ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f70c0; }
    goto L_14f7108;
L_14f7108:
    R(0) = (R(3)+0x40ull);
    R(2) = R(12);
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f7120;
L_14f7120:
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f715eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f7120; }
    goto L_14f7160;
L_14f7160:
    x6_ = XLDS(0x1f6e1d0ull, 4);
    x_XORPS(&x3_, x3_);
    x0_ = XLD((R(3)+0x44ull), 4);
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    XST((R(3)+0x50ull), x0_, 4);
    x1_ = XLD((R(3)+0x48ull), 4);
    x0_ = XLD((R(3)+0x4cull), 4);
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x60ull)));
    XST((R(3)+0x60ull), x1_, 4);
    x1_ = XLD((R(3)+0x58ull), 4);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    XST((R(3)+0x70ull), x0_, 4);
    x0_ = XLD((R(3)+0x5cull), 4);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    XST((R(3)+0x64ull), x1_, 4);
    x1_ = XLD((R(3)+0x6cull), 4);
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    XST((R(3)+0x74ull), x0_, 4);
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x78ull)));
    XST((R(3)+0x78ull), x1_, 4);
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(7)+0x38ull), 4);
    x14_ = XLD((R(7)+0x30ull), 4);
    x12_ = XLD((R(7)+0x34ull), 4);
    x0_ = x14_;
    x2_ = XLD((R(7)+0x8ull), 4);
    x8_ = XLD((R(7)), 4);
    x7_ = XLD((R(7)+0x4ull), 4);
    x5_ = XLD((R(7)+0x10ull), 4);
    x4_ = XLD((R(7)+0x14ull), 4);
    x15_ = XLD((R(7)+0x18ull), 4);
    x13_ = XLD((R(7)+0x1cull), 4);
    x11_ = XLD((R(7)+0x24ull), 4);
    x9_ = XLD((R(7)+0x28ull), 4);
    x_MULSS(&x9_, XLDS(0x1e61018ull, 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x_MULSS(&x2_, x3_);
    XST((R(5)+0x550ull), x1_, 4);
    x_MULSS(&x12_, x6_);
    XST((R(5)+0x548ull), x2_, 4);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x0_, x12_);
    x_MULSS(&x15_, x3_);
    x3_ = XLD((R(7)+0x20ull), 4);
    x_MULSS(&x4_, x6_);
    x10_ = x3_;
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x10_, x6_);
    x1_ = XLDS(0x1f6dc78ull, 8);
    x_ADDSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_DIVSD(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLD((R(7)+0xcull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_MULSD(&x0_, x1_);
    x_CVTPD2PS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    XST((R(5)+0xffffffffffffff9cull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x0_, x15_);
    x_ADDSS(&x0_, x13_);
    x_CVTPS2PD(&x0_, x0_);
    x_MULSD(&x0_, x1_);
    x_CVTPD2PS(&x0_, x0_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x6_ = XLD((R(7)+0x2cull), 4);
    x_ADDSS(&x8_, x7_);
    x7_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x14_, x12_);
    x0_ = x10_;
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x8_, XLD((R(5)+0x548ull), 4));
    x_ADDSS(&x14_, XLD((R(5)+0x550ull), 4));
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x5_, x15_);
    x_ADDSS(&x8_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x14_, XLD((R(7)+0x3cull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x5_, x13_);
    x_ADDSS(&x11_, x10_);
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSS(&x11_, x9_);
    x_MULSD(&x0_, x1_);
    x1_ = XLDS(0x1f6dc78ull, 8);
    x_ADDSS(&x11_, x6_);
    x_CVTPD2PS(&x0_, x0_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x12_ = XLDS((R(4)+0x6cull), 4);
    x_CVTPS2PD(&x0_, x14_);
    x14_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_DIVSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x8_);
    x_MULSD(&x0_, x1_);
    x_CVTPD2PS(&x8_, x0_);
    x_CVTPS2PD(&x0_, x5_);
    x_SUBSS(&x8_, x14_);
    x_MULSD(&x0_, x1_);
    x_CVTPD2PS(&x4_, x0_);
    x_CVTPS2PD(&x0_, x3_);
    x_SUBSS(&x4_, XLDS((R(4)+0x68ull), 4));
    x_MULSD(&x0_, x1_);
    x1_ = XLDS(0x1f6dc78ull, 8);
    x9_ = x4_;
    x_CVTPD2PS(&x2_, x0_);
    x0_ = XLD((R(7)+0x34ull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x6cull), 4));
    x_ADDSS(&x0_, XLD((R(5)+0x550ull), 4));
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    x10_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x3cull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_DIVSD(&x1_, x0_);
    x0_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x0_, XLD((R(5)+0x548ull), 4));
    x_ADDSS(&x0_, XLD((R(7)+0xcull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_MULSD(&x0_, x1_);
    x_CVTPD2PS(&x2_, x0_);
    x0_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x70ull), 4));
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    x_ADDSS(&x0_, x15_);
    x_ADDSS(&x0_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x13_, x14_);
    x_CVTPS2PD(&x0_, x0_);
    x_MULSD(&x0_, x1_);
    x_CVTPD2PS(&x15_, x0_);
    x_CVTPS2PD(&x0_, x11_);
    x_SUBSS(&x15_, x7_);
    x_MULSD(&x0_, x1_);
    x1_ = XLDS(0x1f6d9b8ull, 4);
    x_MULSS(&x8_, x1_);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x10_, x1_);
    x_SUBSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffccull), x8_, 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x10_, 4);
    x5_ = XLDS(0x1f6da9cull, 4);
    R(1) = (R(5)+0x50ull);
    x11_ = XLDS(0x1f6d9e8ull, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x13_, x1_);
    STS64((R(4)+0x38ull), R(9));
    x_MULSS(&x15_, x1_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(9));
    x_MULSS(&x0_, x1_);
    STS64((R(4)+0x58ull), R(9));
    XST((R(5)+0xffffffffffffff8cull), x13_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x15_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    goto L_14f74d0;
L_14f74d0:
    XST((R(5)+0xffffffffffffff94ull), x7_, 4);
    x2_ = x7_;
    x_ADDSS(&x7_, x15_);
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    x1_ = x14_;
    x6_ = x12_;
    x_ADDSS(&x12_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x14_, x13_);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff90ull), x6_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    x_XORPS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffff9cull), x14_, 4);
    x_ADDSS(&x7_, x5_);
    XSTS((R(4)+0x6cull), x12_, 4);
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x7_, x3_);
    XSTS((R(4)+0x70ull), x7_, 4);
    goto L_14f7540;
L_14f7540:
    x14_ = XLD((R(5)+0x570ull), 4);
    x_MINSS(&x14_, XLD((R(1)), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_CVTDQ2PS(&x4_, x4_);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x4_, x3_);
    XST((R(5)+0x550ull), x4_, 4);
    if (CC_P(&F)) { goto L_14f7576; }
    goto L_14f7570;
L_14f7570:
    if (CC_E(&F)) { goto L_14f8037; }
    goto L_14f7576;
L_14f7576:
    x_SUBSS(&x4_, XLDS(0x1f6d9b8ull, 4));
    x5_ = XLD((R(7)+0x14ull), 4);
    x3_ = x1_;
    x0_ = x1_;
    XST((R(5)+0x18ull), x1_, 4);
    x_ADDSS(&x0_, x13_);
    XST((R(5)+0x1cull), x2_, 4);
    x_ADDSS(&x3_, x8_);
    XST((R(5)+0x20ull), x6_, 4);
    x12_ = x7_;
    x1_ = x6_;
    x_SUBSS(&x12_, XLDS(0x1f6d9b8ull, 4));
    x_ADDSS(&x1_, x10_);
    x7_ = x14_;
    x_MULSS(&x7_, XLD((R(7)+0x18ull), 4));
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    XST((R(5)+0x24ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x15_);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    XST((R(5)+0x44ull), x1_, 4);
    x_ADDSS(&x2_, x9_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 4);
    XST((R(5)+0x3cull), x3_, 4);
    XSTS((R(4)+0x30ull), x12_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+0x28ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x6_ = XLD((R(7)+0x1cull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    XST((R(5)+0x40ull), x2_, 4);
    XSTS((R(4)+0x34ull), x7_, 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    XST((R(5)+0x2cull), x0_, 4);
    x0_ = x3_;
    x_ADDSS(&x0_, x13_);
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(7)+0x8ull), 4));
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XST((R(5)+0x30ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x15_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 4);
    x15_ = XLD((R(7)+0x10ull), 4);
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(7)+0x38ull), 4));
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    XST((R(5)+0x34ull), x0_, 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x1_ = x4_;
    XSTS((R(4)+0x7cull), x2_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x30ull), 4));
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    XST((R(5)+0x38ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x2_);
    x2_ = XLDS(0x1f6dc78ull, 8);
    x_ADDSS(&x1_, XLD((R(7)+0x3cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_DIVSD(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(7)+0xcull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSD(&x0_, x2_);
    x_MULSS(&x1_, x15_);
    x_CVTPD2PS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x7_);
    x13_ = XLD((R(7)+0x24ull), 4);
    x_ADDSS(&x1_, x6_);
    x11_ = XLD((R(7)+0x20ull), 4);
    x_MULSS(&x14_, XLD((R(7)+0x28ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    XST((R(5)+0x548ull), x14_, 4);
    x14_ = XLD((R(7)+0x2cull), 4);
    x_MULSD(&x0_, x2_);
    x_MULSS(&x1_, x11_);
    x_CVTPD2PS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x13_);
    XST((R(5)+0xffffffffffffffc8ull), x3_, 4);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x3_, XLDS(0x1f6d9b8ull, 4));
    x_ADDSS(&x1_, XLD((R(5)+0x548ull), 4));
    x_ADDSS(&x1_, x14_);
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x30ull), 4));
    x_MULSD(&x0_, x2_);
    x2_ = XLDS(0x1f6dc78ull, 8);
    x_CVTPD2PS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x3cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_DIVSD(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0xcull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSD(&x0_, x2_);
    x_MULSS(&x1_, x15_);
    x_CVTPD2PS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    x_CVTPS2PD(&x0_, x1_);
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, XLD((R(5)+0x548ull), 4));
    x_ADDSS(&x4_, x14_);
    x_CVTPS2PD(&x0_, x4_);
    x4_ = XLD((R(5)+0x550ull), 4);
    x_ADDSS(&x4_, XLDS(0x1f6d9b8ull, 4));
    x_MULSD(&x0_, x2_);
    x2_ = XLDS(0x1f6dc78ull, 8);
    x1_ = x4_;
    XST((R(5)+0x550ull), x4_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x30ull), 4));
    x_CVTPD2PS(&x8_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x3cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_DIVSD(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0xcull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_SUBSS(&x12_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_MULSD(&x0_, x2_);
    x1_ = x4_;
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x10_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x_CVTPD2PS(&x7_, x0_);
    x_SUBSS(&x9_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_SUBSS(&x8_, XLD((R(5)+0xffffffffffffffdcull), 4));
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x0_ = x3_;
    XST((R(5)+0xfffffffffffffff0ull), x12_, 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff4ull), x10_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x9_, 4);
    XST((R(5)+0xfffffffffffffffcull), x8_, 4);
    XST((R(5)), x7_, 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x1_, x6_);
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSD(&x0_, x2_);
    x_MULSS(&x1_, x11_);
    x_CVTPD2PS(&x6_, x0_);
    x_ADDSS(&x1_, x3_);
    x3_ = XLDS(0x1f6dc78ull, 8);
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x1_, XLD((R(5)+0x548ull), 4));
    XST((R(5)+0x4ull), x6_, 4);
    x_ADDSS(&x1_, x14_);
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x30ull), 4));
    x_MULSD(&x0_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_CVTPD2PS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x3cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_DIVSD(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0xcull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = XLD((R(5)+0x550ull), 4);
    x_MULSD(&x0_, x3_);
    x_MULSS(&x1_, x15_);
    x15_ = x2_;
    x_MULSS(&x15_, x13_);
    x_CVTPD2PS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x1cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_MULSD(&x0_, x3_);
    x_CVTPD2PS(&x2_, x0_);
    x0_ = XLD((R(5)+0x550ull), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x15_);
    x_ADDSS(&x0_, XLD((R(5)+0x548ull), 4));
    x_ADDSS(&x0_, x14_);
    x_CVTPS2PD(&x0_, x0_);
    x_MULSD(&x0_, x3_);
    x_CVTPD2PS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff98ull), 4));
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff94ull), 4));
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    x_SUBSS(&x5_, XLD((R(5)+0xffffffffffffffbcull), 4));
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffa8ull), 4));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x8ull), x5_, 4);
    XST((R(5)+0xcull), x4_, 4);
    XST((R(5)+0x10ull), x2_, 4);
    XST((R(5)+0x14ull), x1_, 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_14f7a14;
L_14f7a14:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS(0x1f6e28cull, 4);
    x7_ = x0_;
    XSTS((R(4)+0x38ull), x0_, 4);
    x8_ = x0_;
    XSTS((R(4)+0x3cull), x0_, 4);
    x9_ = x0_;
    XSTS((R(4)+0x40ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(5)+0x550ull), x1_, 4);
    x3_ = x0_;
    XSTS((R(4)+0x58ull), x1_, 4);
    x_ADDSS(&x0_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x3_, XLDS(0x1f6da20ull, 4));
    XST((R(5)+0x548ull), x1_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x_MULSS(&x0_, XLDS(0x1f6da20ull, 4));
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 4);
    goto L_14f7aa0;
L_14f7aa0:
    x5_ = XLD((R(12)+0x4ull), 4);
    R(2) = (R(4)+0x38ull);
    x4_ = XLD((R(12)+0x14ull), 4);
    R(0) = (R(4)+0x48ull);
    x12_ = XLD((R(5)+R(1)+0xffffffffffffffe8ull), 4);
    x11_ = XLD((R(5)+R(1)+0xffffffffffffffecull), 4);
    x2_ = x12_;
    x10_ = XLD((R(5)+R(1)+0xfffffffffffffff0ull), 4);
    x0_ = x11_;
    x14_ = XLD((R(5)+R(1)+0x18ull), 4);
    x1_ = x10_;
    x15_ = XLD((R(5)+R(1)+0x1cull), 4);
    x13_ = XLD((R(5)+R(1)+0x20ull), 4);
    x6_ = x15_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(12)), 4);
    x3_ = x14_;
    x_ADDSS(&x3_, x2_);
    x2_ = x13_;
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x6_, XLD((R(12)+0x24ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(12)+0x10ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(12)+0x20ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(12)+0x18ull), 4);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, XLD((R(12)+0x28ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(12)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x6_, x2_);
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    x_ADDSS(&x4_, XLD((R(12)+0x1cull), 4));
    x_ADDSS(&x6_, XLD((R(12)+0x2cull), 4));
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    XSTS((R(4)+0x48ull), x5_, 4);
    R(2) = (R(4)+0x3cull);
    rt_ucomi(&F, x8_.f[0], (x4_).f[0]);
    XSTS((R(4)+0x4cull), x4_, 4);
    XSTS((R(4)+0x50ull), x6_, 4);
    x7_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x4cull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    R(2) = (R(4)+0x40ull);
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x50ull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    R(2) = (R(4)+0x58ull);
    rt_ucomi(&F, x5_.f[0], (XLD((R(5)+0x550ull), 4)).f[0]);
    x9_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    XSTS((R(4)+0x38ull), x7_, 4);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    XSTS((R(4)+0x3cull), x8_, 4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(5)+0x548ull), 4)).f[0]);
    R(2) = (R(4)+0x5cull);
    XSTS((R(4)+0x40ull), x9_, 4);
    x5_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x4cull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    R(2) = (R(4)+0x60ull);
    rt_ucomi(&F, x6_.f[0], (XLDS((R(4)+0x34ull), 4)).f[0]);
    x4_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x50ull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    x6_ = XLD((R(0)), 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    XSTS((R(4)+0x5cull), x4_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    R(2) = (R(4)+0x38ull);
    x3_ = XLD((R(12)+0x4ull), 4);
    R(0) = (R(4)+0x48ull);
    x1_ = XLD((R(12)+0x8ull), 4);
    x2_ = XLD((R(12)+0x14ull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x14_, x12_);
    x0_ = XLD((R(12)), 4);
    x_ADDSS(&x15_, x11_);
    x_ADDSS(&x13_, x10_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x15_, XLD((R(12)+0x24ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(12)+0x10ull), 4);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x14_, XLD((R(12)+0x20ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(12)+0x18ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x13_, XLD((R(12)+0x28ull), 4));
    x_ADDSS(&x15_, x14_);
    x_ADDSS(&x3_, XLD((R(12)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x15_, x13_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    x_ADDSS(&x2_, XLD((R(12)+0x1cull), 4));
    x_ADDSS(&x15_, XLD((R(12)+0x2cull), 4));
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    XSTS((R(4)+0x48ull), x3_, 4);
    R(2) = (R(4)+0x3cull);
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x4cull), x2_, 4);
    XSTS((R(4)+0x50ull), x15_, 4);
    x7_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x4cull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    R(2) = (R(4)+0x40ull);
    rt_ucomi(&F, x9_.f[0], (x15_).f[0]);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x50ull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    R(2) = (R(4)+0x58ull);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    x9_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    XSTS((R(4)+0x38ull), x7_, 4);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    R(2) = (R(4)+0x5cull);
    XSTS((R(4)+0x3cull), x8_, 4);
    x0_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x4cull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    XSTS((R(4)+0x40ull), x9_, 4);
    rt_ucomi(&F, x15_.f[0], (x6_).f[0]);
    R(2) = (R(4)+0x60ull);
    XST((R(5)+0x550ull), x0_, 4);
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x50ull);
    if (CC_B(&F)) {
    R(0) = R(2);
    }
    XST((R(5)+0x548ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(0)), 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f7dceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f7aa0; }
    goto L_14f7dd4;
L_14f7dd4:
    x3_ = XLDS(0x1f6db88ull, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLDS(0x1f6df98ull, 4);
    x_ADDSS(&x0_, x3_);
    x5_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, x3_);
    R(9) = (uint32_t)(0x80ull);
    x_ADDSS(&x1_, x3_);
    R(2) = (uint32_t)(0x80ull);
    R(1) = (uint32_t)(0x1ull);
    x_MULSS(&x0_, XLDS(0x1f6e1a0ull, 4));
    x_MULSS(&x7_, x5_);
    x_MULSS(&x1_, XLDS(0x1f6e1a0ull, 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x7_, x4_);
    x_MULSS(&x8_, x5_);
    R(0) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    x_MULSS(&x8_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_MULSS(&x1_, x4_);
    if (CC_NS(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(10) = (uint32_t)R(10); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(CVTT32((double)(x8_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_LE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(9) = (uint32_t)R(9); }
    R(1) = (uint32_t)(0x1ull);
    ST32((R(5)+0x548ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f7fd9; }
    goto L_14f7e82;
L_14f7e82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f7fd9; }
    goto L_14f7e8b;
L_14f7e8b:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14f7fd9; }
    goto L_14f7e94;
L_14f7e94:
    x_MULSS(&x2_, XLDS(0x1f6e260ull, 4));
    R(11) = (uint32_t)(0xffffull);
    R(1) = (uint32_t)(0x1ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (R(15)+0x78ull);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xffffffffffffffa8ull), R(10));
    R(6) = (R(3)+R(6)*2);
    goto L_14f7ef0;
L_14f7ef0:
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f7f89; }
    goto L_14f7ef9;
L_14f7ef9:
    R(10) = (R(14)+0x7aull);
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(10) = (R(3)+R(10)*2);
    R(3) = R(15);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_14f7f20;
L_14f7f20:
    { uint64_t a_ = LD16((R(10)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(10)+0xfffffffffffffffcull)));
    }
    ST16((R(10)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = LD16((R(10)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(10)+0xfffffffffffffffeull)));
    }
    ST16((R(10)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = LD16((R(10))), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(10))));
    }
    ST16((R(10)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = LD16((R(10)+0x2ull)), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(LD16((R(10)+0x2ull)));
    }
    ST16((R(10)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(10) = (R(10)+0x8ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f7f75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f7f20; }
    goto L_14f7f77;
L_14f7f77:
    R(9) = (uint32_t)(LD32((R(5)+0x548ull)));
    R(10) = LD64((R(5)+0xffffffffffffffa8ull));
    R(3) = LD64((R(5)+0x540ull));
    goto L_14f7f89;
L_14f7f89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f7fb9; }
    goto L_14f7f8e;
L_14f7f8e:
    R(2) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_14f7fa0;
L_14f7fa0:
    { uint64_t a_ = LD16((R(2))), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(11));
    if (CC_AE(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(LD16((R(2))));
    }
    ST16((R(2)), (uint64_t)(uint16_t)R(1));
    R(2) = (R(2)+0x2ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f7fb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f7fa0; }
    goto L_14f7fb9;
L_14f7fb9:
    { uint64_t a_ = R(7), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(10));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f7fccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f7ef0; }
    goto L_14f7fd2;
L_14f7fd2:
    R(12) = LD64((R(5)+0x560ull));
    goto L_14f7fd9;
L_14f7fd9:
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f7fe6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f7a14; }
    goto L_14f7fec;
L_14f7fec:
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x7_ = XLDS((R(4)+0x70ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x9_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x10_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x11_ = XLDS(0x1f6d9e8ull, 4);
    x13_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(1) = LD64((R(5)+0xffffffffffffffe0ull));
    R(7) = LD64((R(5)+0x558ull));
    goto L_14f8037;
L_14f8037:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x6_, x10_);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    x_ADDSS(&x2_, x9_);
    x_ADDSS(&x1_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x6_, 4);
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f8066ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f7540; }
    goto L_14f806c;
L_14f806c:
    R(2) = (uint32_t)(LDS32((R(4)+0x78ull)));
    x14_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x7_ = XLDS((R(4)+0x68ull), 4);
    x12_ = XLDS((R(4)+0x6cull), 4);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f808cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f74d0; }
    goto L_14f8092;
L_14f8092:
    R(11) = (R(4)+0x5f8ull);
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
